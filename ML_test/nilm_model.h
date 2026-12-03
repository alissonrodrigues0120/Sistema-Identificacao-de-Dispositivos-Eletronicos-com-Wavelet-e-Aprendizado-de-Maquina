#pragma once
#include <stdint.h>

#define NILM_NUM_FEATURES 18
#define NILM_NUM_CLASSES  4

static const char* const NILM_CLASS_NAMES[NILM_NUM_CLASSES] = {
  "air fryer",
  "geladeira",
  "sanduicheira",
  "ventilador",
};

static inline float nilm_c0_t0(const float* f) {
  if (f[11] <= 0.003045589f) {
    if (f[5] <= 0.057968f) {
      return 0.000000f;
    } else {
      return 1.000000f;
    }
  } else {
    if (f[0] <= 0.6735f) {
      return 0.000000f;
    } else {
      return 1.000000f;
    }
  }
}

static inline float nilm_c0_t1(const float* f) {
  if (f[2] <= 1.309833f) {
    if (f[4] <= 0.1715f) {
      return 0.000000f;
    } else {
      return 0.200000f;
    }
  } else {
    return 1.000000f;
  }
}

static inline float nilm_c0_t2(const float* f) {
  if (f[16] <= 0.09470324f) {
    if (f[8] <= 1.696617f) {
      return 0.000000f;
    } else {
      if (f[0] <= 1.33f) {
        if (f[11] <= 0.001451273f) {
          return 0.000000f;
        } else {
          return 0.333333f;
        }
      } else {
        return 1.000000f;
      }
    }
  } else {
    if (f[14] <= 0.5454445f) {
      if (f[2] <= 1.341f) {
        return 0.000000f;
      } else {
        return 1.000000f;
      }
    } else {
      return 1.000000f;
    }
  }
}

static inline float nilm_c0_t3(const float* f) {
  if (f[2] <= 1.324167f) {
    if (f[4] <= 0.188f) {
      return 0.000000f;
    } else {
      return 0.285714f;
    }
  } else {
    return 1.000000f;
  }
}

static inline float nilm_c0_t4(const float* f) {
  if (f[2] <= 1.309833f) {
    if (f[17] <= 0.031448f) {
      return 0.000000f;
    } else {
      if (f[16] <= 0.09794425f) {
        return 0.400000f;
      } else {
        return 0.000000f;
      }
    }
  } else {
    return 1.000000f;
  }
}

static inline float nilm_c0_t5(const float* f) {
  if (f[0] <= 1.338f) {
    if (f[4] <= 0.271f) {
      if (f[5] <= 0.0572125f) {
        return 0.000000f;
      } else {
        return 0.333333f;
      }
    } else {
      return 1.000000f;
    }
  } else {
    return 1.000000f;
  }
}

static inline float nilm_c0_t6(const float* f) {
  if (f[16] <= 0.09761881f) {
    if (f[5] <= 0.065687f) {
      return 0.000000f;
    } else {
      return 1.000000f;
    }
  } else {
    if (f[6] <= 0.365547f) {
      if (f[5] <= 0.0574075f) {
        return 0.000000f;
      } else {
        if (f[11] <= 0.00437333f) {
          return 0.666667f;
        } else {
          return 1.000000f;
        }
      }
    } else {
      return 1.000000f;
    }
  }
}

static inline float nilm_c0_t7(const float* f) {
  if (f[0] <= 1.338f) {
    if (f[0] <= 0.7645f) {
      return 0.000000f;
    } else {
      if (f[11] <= 0.001994055f) {
        return 0.000000f;
      } else {
        return 1.000000f;
      }
    }
  } else {
    return 1.000000f;
  }
}

static inline float nilm_c0_t8(const float* f) {
  if (f[5] <= 0.057968f) {
    return 0.000000f;
  } else {
    return 1.000000f;
  }
}

static inline float nilm_c0_t9(const float* f) {
  if (f[17] <= 0.01310568f) {
    if (f[5] <= 0.0573015f) {
      return 0.000000f;
    } else {
      return 1.000000f;
    }
  } else {
    if (f[2] <= 1.309833f) {
      return 0.000000f;
    } else {
      return 1.000000f;
    }
  }
}

static inline float nilm_c0_t10(const float* f) {
  if (f[8] <= 1.696617f) {
    return 0.000000f;
  } else {
    if (f[16] <= 0.1194853f) {
      if (f[0] <= 1.3855f) {
        if (f[11] <= 0.001451273f) {
          return 0.000000f;
        } else {
          return 0.250000f;
        }
      } else {
        return 1.000000f;
      }
    } else {
      if (f[6] <= 0.367241f) {
        if (f[11] <= 0.002636555f) {
          return 0.000000f;
        } else {
          return 1.000000f;
        }
      } else {
        return 1.000000f;
      }
    }
  }
}

static inline float nilm_c0_t11(const float* f) {
  if (f[2] <= 1.309833f) {
    return 0.000000f;
  } else {
    return 1.000000f;
  }
}

static inline float nilm_c0_t12(const float* f) {
  if (f[5] <= 0.061957f) {
    return 0.000000f;
  } else {
    return 1.000000f;
  }
}

static inline float nilm_c0_t13(const float* f) {
  if (f[2] <= 1.309833f) {
    if (f[4] <= 0.205f) {
      return 0.000000f;
    } else {
      return 0.250000f;
    }
  } else {
    return 1.000000f;
  }
}

static inline float nilm_c0_t14(const float* f) {
  if (f[5] <= 0.0684585f) {
    return 0.000000f;
  } else {
    return 1.000000f;
  }
}

static inline float nilm_c0_t15(const float* f) {
  if (f[6] <= 0.2918035f) {
    if (f[0] <= 1.3305f) {
      return 0.000000f;
    } else {
      return 1.000000f;
    }
  } else {
    if (f[5] <= 0.063824f) {
      return 0.000000f;
    } else {
      return 1.000000f;
    }
  }
}

static inline float nilm_c0_t16(const float* f) {
  if (f[2] <= 1.309833f) {
    return 0.000000f;
  } else {
    return 1.000000f;
  }
}

static inline float nilm_c0_t17(const float* f) {
  if (f[5] <= 0.057968f) {
    return 0.000000f;
  } else {
    return 1.000000f;
  }
}

static inline float nilm_c0_t18(const float* f) {
  if (f[2] <= 1.3095f) {
    return 0.000000f;
  } else {
    return 1.000000f;
  }
}

static inline float nilm_c0_t19(const float* f) {
  if (f[8] <= 1.690733f) {
    if (f[6] <= 0.0171185f) {
      return 0.000000f;
    } else {
      return 0.250000f;
    }
  } else {
    if (f[11] <= 0.001586513f) {
      if (f[9] <= 38.61283f) {
        return 0.000000f;
      } else {
        return 1.000000f;
      }
    } else {
      return 1.000000f;
    }
  }
}

static inline float nilm_c0_t20(const float* f) {
  if (f[2] <= 1.324167f) {
    return 0.000000f;
  } else {
    return 1.000000f;
  }
}

static inline float nilm_c0_t21(const float* f) {
  if (f[7] <= 0.2920015f) {
    if (f[5] <= 0.113857f) {
      return 0.000000f;
    } else {
      return 1.000000f;
    }
  } else {
    if (f[2] <= 1.324167f) {
      return 0.000000f;
    } else {
      return 1.000000f;
    }
  }
}

static inline float nilm_c0_t22(const float* f) {
  if (f[5] <= 0.0578455f) {
    return 0.000000f;
  } else {
    return 1.000000f;
  }
}

static inline float nilm_c0_t23(const float* f) {
  if (f[6] <= 0.296102f) {
    if (f[2] <= 1.364333f) {
      return 0.000000f;
    } else {
      return 1.000000f;
    }
  } else {
    if (f[5] <= 0.063824f) {
      return 0.000000f;
    } else {
      return 1.000000f;
    }
  }
}

static inline float nilm_c0_t24(const float* f) {
  if (f[5] <= 0.069245f) {
    return 0.000000f;
  } else {
    return 1.000000f;
  }
}

static float nilm_prob_class_0(const float f[NILM_NUM_FEATURES]) {
  float sum = 0.0f;
  sum += nilm_c0_t0(f);
  sum += nilm_c0_t1(f);
  sum += nilm_c0_t2(f);
  sum += nilm_c0_t3(f);
  sum += nilm_c0_t4(f);
  sum += nilm_c0_t5(f);
  sum += nilm_c0_t6(f);
  sum += nilm_c0_t7(f);
  sum += nilm_c0_t8(f);
  sum += nilm_c0_t9(f);
  sum += nilm_c0_t10(f);
  sum += nilm_c0_t11(f);
  sum += nilm_c0_t12(f);
  sum += nilm_c0_t13(f);
  sum += nilm_c0_t14(f);
  sum += nilm_c0_t15(f);
  sum += nilm_c0_t16(f);
  sum += nilm_c0_t17(f);
  sum += nilm_c0_t18(f);
  sum += nilm_c0_t19(f);
  sum += nilm_c0_t20(f);
  sum += nilm_c0_t21(f);
  sum += nilm_c0_t22(f);
  sum += nilm_c0_t23(f);
  sum += nilm_c0_t24(f);
  return sum / 25.0f;
}

static inline float nilm_c1_t0(const float* f) {
  if (f[11] <= 0.003463216f) {
    if (f[5] <= 0.0093545f) {
      if (f[0] <= 0.1465f) {
        return 0.000000f;
      } else {
        if (f[2] <= 0.132f) {
          return 0.000000f;
        } else {
          return 1.000000f;
        }
      }
    } else {
      if (f[14] <= 0.7807191f) {
        if (f[0] <= 1.2745f) {
          if (f[0] <= 1.2725f) {
            return 0.000000f;
          } else {
            if (f[3] <= 0.006664143f) {
              return 0.000000f;
            } else {
              return 0.750000f;
            }
          }
        } else {
          if (f[12] <= 0.009030773f) {
            if (f[11] <= 0.0007877321f) {
              if (f[12] <= 0.003601599f) {
                if (f[14] <= 0.2083066f) {
                  return 1.000000f;
                } else {
                  return 0.166667f;
                }
              } else {
                if (f[6] <= 0.261907f) {
                  if (f[7] <= 1.01917f) {
                    return 0.000000f;
                  } else {
                    if (f[0] <= 1.2825f) {
                      return 0.666667f;
                    } else {
                      return 0.000000f;
                    }
                  }
                } else {
                  if (f[11] <= 0.0007066842f) {
                    return 0.666667f;
                  } else {
                    return 1.000000f;
                  }
                }
              }
            } else {
              if (f[5] <= 0.2216025f) {
                if (f[9] <= 57.14553f) {
                  if (f[5] <= 0.044994f) {
                    if (f[12] <= 0.007790328f) {
                      return 0.508475f;
                    } else {
                      return 1.000000f;
                    }
                  } else {
                    if (f[3] <= 0.0181775f) {
                      return 0.921053f;
                    } else {
                      return 0.500000f;
                    }
                  }
                } else {
                  return 0.000000f;
                }
              } else {
                return 0.000000f;
              }
            }
          } else {
            if (f[7] <= 0.7730855f) {
              if (f[8] <= 11.68741f) {
                return 0.600000f;
              } else {
                return 1.000000f;
              }
            } else {
              if (f[16] <= 0.003521457f) {
                if (f[2] <= 1.689333f) {
                  if (f[0] <= 1.6165f) {
                    if (f[15] <= 0.649151f) {
                      return 0.000000f;
                    } else {
                      return 0.680000f;
                    }
                  } else {
                    if (f[15] <= 0.3165106f) {
                      return 0.750000f;
                    } else {
                      return 0.979592f;
                    }
                  }
                } else {
                  return 0.000000f;
                }
              } else {
                if (f[2] <= 1.6325f) {
                  if (f[6] <= 0.503072f) {
                    return 0.333333f;
                  } else {
                    if (f[15] <= 0.85076f) {
                      return 0.014981f;
                    } else {
                      return 0.230769f;
                    }
                  }
                } else {
                  if (f[2] <= 1.716f) {
                    return 1.000000f;
                  } else {
                    return 0.000000f;
                  }
                }
              }
            }
          }
        }
      } else {
        if (f[13] <= 0.009882212f) {
          return 1.000000f;
        } else {
          if (f[13] <= 0.06075778f) {
            return 0.333333f;
          } else {
            return 1.000000f;
          }
        }
      }
    }
  } else {
    if (f[11] <= 0.009164427f) {
      if (f[7] <= 0.8401555f) {
        if (f[9] <= 45.3543f) {
          if (f[5] <= 0.20788f) {
            return 1.000000f;
          } else {
            if (f[3] <= 0.006520163f) {
              if (f[11] <= 0.00670156f) {
                return 0.250000f;
              } else {
                return 1.000000f;
              }
            } else {
              return 1.000000f;
            }
          }
        } else {
          return 0.333333f;
        }
      } else {
        if (f[6] <= 0.4975025f) {
          if (f[10] <= 0.162147f) {
            if (f[0] <= 1.7095f) {
              if (f[8] <= 19.62983f) {
                return 1.000000f;
              } else {
                if (f[9] <= 7.356287f) {
                  return 1.000000f;
                } else {
                  return 0.000000f;
                }
              }
            } else {
              return 0.000000f;
            }
          } else {
            if (f[0] <= 1.5225f) {
              return 0.600000f;
            } else {
              if (f[12] <= 0.005763483f) {
                if (f[4] <= 0.0195f) {
                  return 0.000000f;
                } else {
                  return 0.400000f;
                }
              } else {
                if (f[14] <= 0.6981693f) {
                  if (f[12] <= 0.009744167f) {
                    return 0.000000f;
                  } else {
                    if (f[15] <= 0.3392365f) {
                      return 0.000000f;
                    } else {
                      return 0.200000f;
                    }
                  }
                } else {
                  return 0.333333f;
                }
              }
            }
          }
        } else {
          if (f[16] <= 0.004429141f) {
            if (f[12] <= 0.02260266f) {
              if (f[0] <= 1.6995f) {
                if (f[4] <= 0.0045f) {
                  if (f[13] <= 0.1182841f) {
                    if (f[3] <= 0.009281146f) {
                      return 0.035714f;
                    } else {
                      return 0.500000f;
                    }
                  } else {
                    return 1.000000f;
                  }
                } else {
                  if (f[2] <= 1.630167f) {
                    if (f[5] <= 0.1975405f) {
                      return 0.185185f;
                    } else {
                      return 0.623656f;
                    }
                  } else {
                    return 1.000000f;
                  }
                }
              } else {
                return 0.000000f;
              }
            } else {
              if (f[17] <= 0.03458614f) {
                return 0.250000f;
              } else {
                return 1.000000f;
              }
            }
          } else {
            if (f[0] <= 1.6475f) {
              if (f[4] <= 0.102f) {
                if (f[17] <= 0.03443291f) {
                  if (f[5] <= 0.161875f) {
                    if (f[0] <= 1.62f) {
                      return 0.020833f;
                    } else {
                      return 0.333333f;
                    }
                  } else {
                    if (f[14] <= 0.8403545f) {
                      return 0.008000f;
                    } else {
                      return 0.200000f;
                    }
                  }
                } else {
                  if (f[15] <= 0.2219614f) {
                    if (f[8] <= 24.02063f) {
                      return 1.000000f;
                    } else {
                      return 0.400000f;
                    }
                  } else {
                    return 0.000000f;
                  }
                }
              } else {
                return 0.400000f;
              }
            } else {
              return 0.750000f;
            }
          }
        }
      }
    } else {
      return 0.000000f;
    }
  }
}

static inline float nilm_c1_t1(const float* f) {
  if (f[2] <= 1.227083f) {
    if (f[0] <= 0.1455f) {
      if (f[8] <= 0.031172f) {
        return 0.000000f;
      } else {
        return 0.333333f;
      }
    } else {
      if (f[3] <= 0.05598495f) {
        return 1.000000f;
      } else {
        return 0.285714f;
      }
    }
  } else {
    if (f[7] <= 6.253267f) {
      if (f[16] <= 0.00395831f) {
        if (f[0] <= 1.703f) {
          if (f[15] <= 0.1991376f) {
            if (f[9] <= 7.296506f) {
              if (f[3] <= 0.009439839f) {
                if (f[11] <= 0.004452781f) {
                  if (f[3] <= 0.00518545f) {
                    return 1.000000f;
                  } else {
                    return 0.200000f;
                  }
                } else {
                  if (f[5] <= 0.2149925f) {
                    return 1.000000f;
                  } else {
                    if (f[6] <= 0.5222515f) {
                      return 1.000000f;
                    } else {
                      return 0.714286f;
                    }
                  }
                }
              } else {
                return 1.000000f;
              }
            } else {
              return 0.250000f;
            }
          } else {
            if (f[9] <= 38.8851f) {
              if (f[14] <= 0.218228f) {
                if (f[12] <= 0.007961143f) {
                  return 0.333333f;
                } else {
                  return 0.000000f;
                }
              } else {
                if (f[3] <= 0.006641488f) {
                  if (f[0] <= 1.6235f) {
                    if (f[10] <= 0.011925f) {
                      return 0.000000f;
                    } else {
                      return 0.293333f;
                    }
                  } else {
                    if (f[7] <= 2.274191f) {
                      return 0.666667f;
                    } else {
                      return 1.000000f;
                    }
                  }
                } else {
                  if (f[12] <= 0.01616429f) {
                    if (f[13] <= 0.08961244f) {
                      return 0.329545f;
                    } else {
                      return 0.916667f;
                    }
                  } else {
                    if (f[12] <= 0.02200233f) {
                      return 0.977778f;
                    } else {
                      return 0.500000f;
                    }
                  }
                }
              }
            } else {
              if (f[3] <= 0.005840278f) {
                if (f[2] <= 1.623333f) {
                  if (f[2] <= 1.612667f) {
                    return 0.800000f;
                  } else {
                    return 0.000000f;
                  }
                } else {
                  return 1.000000f;
                }
              } else {
                if (f[7] <= 5.842022f) {
                  if (f[15] <= 0.8709111f) {
                    if (f[11] <= 0.001700962f) {
                      return 0.800000f;
                    } else {
                      return 0.984252f;
                    }
                  } else {
                    return 0.750000f;
                  }
                } else {
                  return 0.333333f;
                }
              }
            }
          }
        } else {
          return 0.000000f;
        }
      } else {
        if (f[2] <= 1.509833f) {
          if (f[16] <= 0.5616985f) {
            if (f[7] <= 2.101872f) {
              if (f[0] <= 1.2795f) {
                if (f[9] <= 31.05935f) {
                  if (f[13] <= 0.01903557f) {
                    return 0.000000f;
                  } else {
                    if (f[2] <= 1.279167f) {
                      return 0.015625f;
                    } else {
                      return 0.750000f;
                    }
                  }
                } else {
                  if (f[12] <= 0.005712531f) {
                    return 0.000000f;
                  } else {
                    return 0.818182f;
                  }
                }
              } else {
                if (f[7] <= 1.632502f) {
                  if (f[11] <= 0.0005242036f) {
                    return 0.000000f;
                  } else {
                    if (f[2] <= 1.281f) {
                      return 0.000000f;
                    } else {
                      return 0.907407f;
                    }
                  }
                } else {
                  if (f[6] <= 0.2556315f) {
                    if (f[8] <= 4.446948f) {
                      return 1.000000f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    if (f[12] <= 0.0100925f) {
                      return 1.000000f;
                    } else {
                      return 0.333333f;
                    }
                  }
                }
              }
            } else {
              if (f[15] <= 0.2452481f) {
                return 0.666667f;
              } else {
                if (f[10] <= 0.85434f) {
                  if (f[3] <= 0.003299326f) {
                    return 0.666667f;
                  } else {
                    return 0.000000f;
                  }
                } else {
                  return 0.000000f;
                }
              }
            }
          } else {
            return 1.000000f;
          }
        } else {
          if (f[9] <= 51.29627f) {
            if (f[3] <= 0.0293993f) {
              if (f[0] <= 1.6325f) {
                if (f[7] <= 0.817749f) {
                  return 0.500000f;
                } else {
                  if (f[3] <= 0.02103384f) {
                    if (f[7] <= 5.788453f) {
                      return 0.009174f;
                    } else {
                      return 0.039216f;
                    }
                  } else {
                    return 0.222222f;
                  }
                }
              } else {
                if (f[5] <= 0.173489f) {
                  return 0.000000f;
                } else {
                  return 0.571429f;
                }
              }
            } else {
              if (f[13] <= 0.03364493f) {
                return 1.000000f;
              } else {
                if (f[5] <= 0.1911375f) {
                  return 0.333333f;
                } else {
                  return 0.000000f;
                }
              }
            }
          } else {
            if (f[3] <= 0.01875053f) {
              if (f[8] <= 2.88686f) {
                return 0.200000f;
              } else {
                return 0.000000f;
              }
            } else {
              return 0.857143f;
            }
          }
        }
      }
    } else {
      return 1.000000f;
    }
  }
}

static inline float nilm_c1_t2(const float* f) {
  if (f[17] <= 0.01260435f) {
    if (f[8] <= 1.742956f) {
      if (f[7] <= 0.004894f) {
        return 0.000000f;
      } else {
        if (f[5] <= 0.0041885f) {
          if (f[16] <= 0.4208051f) {
            return 1.000000f;
          } else {
            if (f[2] <= 0.1835f) {
              return 0.800000f;
            } else {
              return 1.000000f;
            }
          }
        } else {
          return 0.750000f;
        }
      }
    } else {
      if (f[17] <= 0.01127455f) {
        if (f[6] <= 0.311013f) {
          if (f[0] <= 1.2745f) {
            if (f[6] <= 0.243409f) {
              if (f[14] <= 0.07256626f) {
                if (f[12] <= 0.003368742f) {
                  return 0.000000f;
                } else {
                  return 0.333333f;
                }
              } else {
                return 0.000000f;
              }
            } else {
              if (f[12] <= 0.006571664f) {
                return 0.500000f;
              } else {
                return 0.000000f;
              }
            }
          } else {
            if (f[13] <= 0.01189409f) {
              if (f[13] <= 0.003579652f) {
                return 0.000000f;
              } else {
                if (f[2] <= 1.281f) {
                  return 0.000000f;
                } else {
                  return 0.500000f;
                }
              }
            } else {
              if (f[7] <= 2.275218f) {
                if (f[5] <= 0.0225655f) {
                  return 0.000000f;
                } else {
                  if (f[2] <= 1.282667f) {
                    if (f[16] <= 0.1401006f) {
                      return 0.100000f;
                    } else {
                      return 0.428571f;
                    }
                  } else {
                    if (f[14] <= 0.2408613f) {
                      return 0.857143f;
                    } else {
                      return 1.000000f;
                    }
                  }
                }
              } else {
                return 0.000000f;
              }
            }
          }
        } else {
          if (f[2] <= 1.703667f) {
            return 1.000000f;
          } else {
            return 0.000000f;
          }
        }
      } else {
        if (f[8] <= 9.299325f) {
          if (f[4] <= 0.013f) {
            if (f[7] <= 1.416114f) {
              return 0.500000f;
            } else {
              return 0.000000f;
            }
          } else {
            return 0.833333f;
          }
        } else {
          if (f[7] <= 1.573647f) {
            return 0.125000f;
          } else {
            return 0.000000f;
          }
        }
      }
    }
  } else {
    if (f[6] <= 0.089881f) {
      if (f[10] <= 0.0010205f) {
        return 0.000000f;
      } else {
        if (f[7] <= 0.0066525f) {
          return 0.666667f;
        } else {
          return 1.000000f;
        }
      }
    } else {
      if (f[0] <= 1.6275f) {
        if (f[17] <= 0.03665431f) {
          if (f[16] <= 0.003377742f) {
            if (f[4] <= 0.0265f) {
              if (f[2] <= 1.581167f) {
                if (f[10] <= 0.0778545f) {
                  return 0.000000f;
                } else {
                  if (f[0] <= 1.576f) {
                    return 0.000000f;
                  } else {
                    return 0.333333f;
                  }
                }
              } else {
                if (f[11] <= 0.002069409f) {
                  return 0.000000f;
                } else {
                  if (f[6] <= 0.776966f) {
                    if (f[13] <= 0.1252667f) {
                      return 0.470199f;
                    } else {
                      return 1.000000f;
                    }
                  } else {
                    if (f[11] <= 0.002500422f) {
                      return 0.250000f;
                    } else {
                      return 0.933333f;
                    }
                  }
                }
              }
            } else {
              if (f[4] <= 0.031f) {
                if (f[6] <= 0.580018f) {
                  return 1.000000f;
                } else {
                  if (f[10] <= 0.0198425f) {
                    return 0.400000f;
                  } else {
                    if (f[10] <= 0.061151f) {
                      return 1.000000f;
                    } else {
                      return 0.333333f;
                    }
                  }
                }
              } else {
                return 1.000000f;
              }
            }
          } else {
            if (f[5] <= 0.079653f) {
              if (f[16] <= 0.5595578f) {
                if (f[2] <= 1.284167f) {
                  if (f[6] <= 0.2758345f) {
                    return 0.000000f;
                  } else {
                    return 0.200000f;
                  }
                } else {
                  if (f[5] <= 0.0370545f) {
                    return 0.375000f;
                  } else {
                    if (f[7] <= 2.216382f) {
                      return 1.000000f;
                    } else {
                      return 0.600000f;
                    }
                  }
                }
              } else {
                return 1.000000f;
              }
            } else {
              if (f[0] <= 1.4935f) {
                return 1.000000f;
              } else {
                if (f[3] <= 0.02194689f) {
                  if (f[7] <= 0.823981f) {
                    return 0.833333f;
                  } else {
                    if (f[12] <= 0.0241144f) {
                      return 0.013977f;
                    } else {
                      return 0.214286f;
                    }
                  }
                } else {
                  if (f[5] <= 0.20016f) {
                    return 0.666667f;
                  } else {
                    if (f[8] <= 21.24263f) {
                      return 0.333333f;
                    } else {
                      return 0.000000f;
                    }
                  }
                }
              }
            }
          }
        } else {
          if (f[13] <= 0.1667698f) {
            if (f[16] <= 0.002331723f) {
              return 1.000000f;
            } else {
              return 0.000000f;
            }
          } else {
            if (f[11] <= 0.004517343f) {
              return 0.666667f;
            } else {
              return 1.000000f;
            }
          }
        }
      } else {
        if (f[2] <= 1.719333f) {
          if (f[5] <= 0.159119f) {
            if (f[10] <= 0.2327415f) {
              return 1.000000f;
            } else {
              return 0.600000f;
            }
          } else {
            if (f[12] <= 0.01140154f) {
              if (f[14] <= 0.1137882f) {
                if (f[5] <= 0.272982f) {
                  if (f[0] <= 1.6405f) {
                    return 0.000000f;
                  } else {
                    return 0.250000f;
                  }
                } else {
                  return 1.000000f;
                }
              } else {
                if (f[10] <= 0.396546f) {
                  return 1.000000f;
                } else {
                  return 0.666667f;
                }
              }
            } else {
              if (f[2] <= 1.629333f) {
                if (f[6] <= 0.782771f) {
                  return 0.000000f;
                } else {
                  return 0.500000f;
                }
              } else {
                if (f[5] <= 0.24817f) {
                  if (f[2] <= 1.651167f) {
                    return 1.000000f;
                  } else {
                    return 0.500000f;
                  }
                } else {
                  return 1.000000f;
                }
              }
            }
          }
        } else {
          return 0.000000f;
        }
      }
    }
  }
}

static inline float nilm_c1_t3(const float* f) {
  if (f[2] <= 1.224333f) {
    if (f[2] <= 0.1355f) {
      return 0.000000f;
    } else {
      return 1.000000f;
    }
  } else {
    if (f[16] <= 0.003649672f) {
      if (f[13] <= 0.1249483f) {
        if (f[13] <= 0.02233644f) {
          if (f[15] <= 0.8265475f) {
            if (f[2] <= 1.7145f) {
              if (f[3] <= 0.006540202f) {
                if (f[3] <= 0.00572518f) {
                  if (f[4] <= 0.003f) {
                    if (f[17] <= 0.01645771f) {
                      return 0.666667f;
                    } else {
                      return 1.000000f;
                    }
                  } else {
                    return 1.000000f;
                  }
                } else {
                  return 0.600000f;
                }
              } else {
                return 1.000000f;
              }
            } else {
              return 0.000000f;
            }
          } else {
            if (f[13] <= 0.01660686f) {
              return 0.000000f;
            } else {
              return 0.750000f;
            }
          }
        } else {
          if (f[0] <= 1.7f) {
            if (f[9] <= 41.44862f) {
              if (f[2] <= 1.623333f) {
                if (f[5] <= 0.19133f) {
                  if (f[17] <= 0.01755024f) {
                    if (f[7] <= 4.035439f) {
                      return 0.333333f;
                    } else {
                      return 1.000000f;
                    }
                  } else {
                    if (f[15] <= 0.1933632f) {
                      return 0.750000f;
                    } else {
                      return 0.052632f;
                    }
                  }
                } else {
                  if (f[0] <= 1.5975f) {
                    if (f[15] <= 0.149047f) {
                      return 1.000000f;
                    } else {
                      return 0.224490f;
                    }
                  } else {
                    if (f[17] <= 0.02251706f) {
                      return 0.461538f;
                    } else {
                      return 0.869565f;
                    }
                  }
                }
              } else {
                if (f[14] <= 0.2063645f) {
                  return 0.750000f;
                } else {
                  if (f[0] <= 1.6135f) {
                    return 0.857143f;
                  } else {
                    return 1.000000f;
                  }
                }
              }
            } else {
              if (f[0] <= 1.6245f) {
                if (f[7] <= 4.910307f) {
                  if (f[16] <= 0.002011043f) {
                    return 1.000000f;
                  } else {
                    return 0.666667f;
                  }
                } else {
                  if (f[2] <= 1.602333f) {
                    return 0.800000f;
                  } else {
                    return 0.000000f;
                  }
                }
              } else {
                return 1.000000f;
              }
            }
          } else {
            return 0.000000f;
          }
        }
      } else {
        if (f[6] <= 1.009425f) {
          return 1.000000f;
        } else {
          return 0.666667f;
        }
      }
    } else {
      if (f[2] <= 1.5175f) {
        if (f[12] <= 0.007500979f) {
          if (f[14] <= 0.1756322f) {
            if (f[0] <= 1.2745f) {
              if (f[16] <= 0.07078991f) {
                if (f[17] <= 0.005451614f) {
                  return 0.000000f;
                } else {
                  if (f[0] <= 1.268f) {
                    return 0.000000f;
                  } else {
                    return 0.857143f;
                  }
                }
              } else {
                return 0.000000f;
              }
            } else {
              if (f[17] <= 0.005219833f) {
                return 0.000000f;
              } else {
                if (f[6] <= 0.2383735f) {
                  if (f[11] <= 0.001083582f) {
                    if (f[3] <= 0.007950549f) {
                      return 0.000000f;
                    } else {
                      return 0.500000f;
                    }
                  } else {
                    return 1.000000f;
                  }
                } else {
                  if (f[3] <= 0.003711722f) {
                    return 0.750000f;
                  } else {
                    return 1.000000f;
                  }
                }
              }
            }
          } else {
            if (f[11] <= 0.001011057f) {
              if (f[5] <= 0.024868f) {
                return 0.000000f;
              } else {
                if (f[3] <= 0.005552587f) {
                  if (f[7] <= 0.5378585f) {
                    if (f[17] <= 0.01039089f) {
                      return 0.000000f;
                    } else {
                      return 0.250000f;
                    }
                  } else {
                    if (f[0] <= 1.2765f) {
                      return 0.000000f;
                    } else {
                      return 0.785714f;
                    }
                  }
                } else {
                  if (f[12] <= 0.004324294f) {
                    if (f[6] <= 0.145088f) {
                      return 0.500000f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    return 0.000000f;
                  }
                }
              }
            } else {
              if (f[0] <= 1.278f) {
                return 0.000000f;
              } else {
                if (f[2] <= 1.2815f) {
                  return 0.333333f;
                } else {
                  if (f[10] <= 4.964536f) {
                    return 0.500000f;
                  } else {
                    if (f[13] <= 0.06311768f) {
                      return 1.000000f;
                    } else {
                      return 0.750000f;
                    }
                  }
                }
              }
            }
          }
        } else {
          if (f[0] <= 1.271f) {
            return 0.000000f;
          } else {
            if (f[7] <= 1.945032f) {
              if (f[15] <= 0.1518829f) {
                return 0.800000f;
              } else {
                return 1.000000f;
              }
            } else {
              if (f[4] <= 0.0055f) {
                return 0.000000f;
              } else {
                return 0.666667f;
              }
            }
          }
        }
      } else {
        if (f[13] <= 0.01694541f) {
          if (f[17] <= 0.01837469f) {
            if (f[4] <= 0.0235f) {
              return 0.000000f;
            } else {
              return 0.500000f;
            }
          } else {
            if (f[4] <= 0.0185f) {
              return 1.000000f;
            } else {
              return 0.600000f;
            }
          }
        } else {
          if (f[0] <= 1.52f) {
            return 0.800000f;
          } else {
            if (f[7] <= 6.176492f) {
              if (f[8] <= 33.43575f) {
                if (f[0] <= 1.639f) {
                  if (f[0] <= 1.5965f) {
                    if (f[2] <= 1.586167f) {
                      return 0.000000f;
                    } else {
                      return 0.013158f;
                    }
                  } else {
                    if (f[0] <= 1.5975f) {
                      return 0.157895f;
                    } else {
                      return 0.021739f;
                    }
                  }
                } else {
                  if (f[13] <= 0.07218909f) {
                    return 0.000000f;
                  } else {
                    return 0.750000f;
                  }
                }
              } else {
                return 0.400000f;
              }
            } else {
              return 0.750000f;
            }
          }
        }
      }
    }
  }
}

static inline float nilm_c1_t4(const float* f) {
  if (f[2] <= 1.239333f) {
    if (f[0] <= 0.078f) {
      return 0.000000f;
    } else {
      if (f[14] <= 0.06699443f) {
        return 0.333333f;
      } else {
        if (f[12] <= 0.001343846f) {
          if (f[0] <= 0.2115f) {
            return 0.750000f;
          } else {
            return 1.000000f;
          }
        } else {
          return 1.000000f;
        }
      }
    }
  } else {
    if (f[16] <= 0.003865811f) {
      if (f[0] <= 1.714f) {
        if (f[0] <= 1.6275f) {
          if (f[15] <= 0.2156823f) {
            if (f[10] <= 0.111545f) {
              if (f[7] <= 1.233934f) {
                if (f[5] <= 0.177086f) {
                  return 0.666667f;
                } else {
                  if (f[11] <= 0.005960171f) {
                    return 1.000000f;
                  } else {
                    return 0.875000f;
                  }
                }
              } else {
                return 1.000000f;
              }
            } else {
              if (f[17] <= 0.02710813f) {
                return 0.000000f;
              } else {
                return 0.333333f;
              }
            }
          } else {
            if (f[6] <= 0.778666f) {
              if (f[8] <= 23.4429f) {
                if (f[12] <= 0.01295378f) {
                  if (f[14] <= 0.0629354f) {
                    return 0.000000f;
                  } else {
                    if (f[3] <= 0.00549714f) {
                      return 0.605263f;
                    } else {
                      return 0.883495f;
                    }
                  }
                } else {
                  if (f[11] <= 0.004452684f) {
                    if (f[3] <= 0.01406729f) {
                      return 0.020833f;
                    } else {
                      return 0.333333f;
                    }
                  } else {
                    if (f[15] <= 0.482497f) {
                      return 1.000000f;
                    } else {
                      return 0.117647f;
                    }
                  }
                }
              } else {
                return 0.000000f;
              }
            } else {
              if (f[5] <= 0.1240715f) {
                if (f[3] <= 0.01271162f) {
                  return 0.000000f;
                } else {
                  return 0.400000f;
                }
              } else {
                if (f[8] <= 27.96136f) {
                  if (f[0] <= 1.576f) {
                    return 0.000000f;
                  } else {
                    if (f[2] <= 1.589833f) {
                      return 0.777778f;
                    } else {
                      return 0.971831f;
                    }
                  }
                } else {
                  return 0.000000f;
                }
              }
            }
          }
        } else {
          if (f[6] <= 0.9347555f) {
            if (f[11] <= 0.00447323f) {
              return 1.000000f;
            } else {
              if (f[2] <= 1.629667f) {
                if (f[6] <= 0.4732455f) {
                  return 1.000000f;
                } else {
                  return 0.000000f;
                }
              } else {
                return 1.000000f;
              }
            }
          } else {
            return 0.250000f;
          }
        }
      } else {
        return 0.000000f;
      }
    } else {
      if (f[12] <= 0.009309778f) {
        if (f[11] <= 0.003080256f) {
          if (f[6] <= 0.24064f) {
            if (f[0] <= 1.2795f) {
              if (f[10] <= 20.61669f) {
                if (f[4] <= 0.0005f) {
                  return 0.142857f;
                } else {
                  if (f[0] <= 1.2775f) {
                    return 0.000000f;
                  } else {
                    return 0.125000f;
                  }
                }
              } else {
                if (f[15] <= 0.3129274f) {
                  return 0.000000f;
                } else {
                  return 0.500000f;
                }
              }
            } else {
              if (f[3] <= 0.006514851f) {
                if (f[8] <= 7.761306f) {
                  if (f[14] <= 0.08060159f) {
                    return 0.875000f;
                  } else {
                    if (f[11] <= 0.0006994953f) {
                      return 0.000000f;
                    } else {
                      return 0.600000f;
                    }
                  }
                } else {
                  if (f[9] <= 2.9134f) {
                    return 0.500000f;
                  } else {
                    if (f[11] <= 0.00109928f) {
                      return 0.875000f;
                    } else {
                      return 1.000000f;
                    }
                  }
                }
              } else {
                if (f[16] <= 0.1611044f) {
                  return 1.000000f;
                } else {
                  if (f[6] <= 0.1615465f) {
                    return 0.285714f;
                  } else {
                    return 0.000000f;
                  }
                }
              }
            }
          } else {
            if (f[2] <= 1.279f) {
              return 0.000000f;
            } else {
              if (f[13] <= 0.0686226f) {
                if (f[3] <= 0.005811079f) {
                  if (f[8] <= 14.4716f) {
                    if (f[17] <= 0.007664602f) {
                      return 0.833333f;
                    } else {
                      return 1.000000f;
                    }
                  } else {
                    return 0.666667f;
                  }
                } else {
                  if (f[6] <= 0.261856f) {
                    return 0.333333f;
                  } else {
                    if (f[15] <= 0.5382667f) {
                      return 1.000000f;
                    } else {
                      return 0.500000f;
                    }
                  }
                }
              } else {
                return 0.000000f;
              }
            }
          }
        } else {
          if (f[6] <= 0.2760815f) {
            return 0.285714f;
          } else {
            if (f[14] <= 0.04185697f) {
              if (f[3] <= 0.0111783f) {
                return 0.000000f;
              } else {
                return 0.800000f;
              }
            } else {
              return 0.000000f;
            }
          }
        }
      } else {
        if (f[6] <= 0.463517f) {
          if (f[14] <= 0.4617738f) {
            return 1.000000f;
          } else {
            if (f[12] <= 0.01267799f) {
              return 0.000000f;
            } else {
              return 0.500000f;
            }
          }
        } else {
          if (f[13] <= 0.170219f) {
            if (f[2] <= 1.4975f) {
              if (f[9] <= 20.7802f) {
                return 0.250000f;
              } else {
                return 0.857143f;
              }
            } else {
              if (f[6] <= 0.6864615f) {
                if (f[7] <= 1.312986f) {
                  if (f[15] <= 0.08976872f) {
                    return 0.285714f;
                  } else {
                    return 0.000000f;
                  }
                } else {
                  if (f[3] <= 0.02049767f) {
                    return 0.000000f;
                  } else {
                    if (f[3] <= 0.02458166f) {
                      return 0.666667f;
                    } else {
                      return 0.000000f;
                    }
                  }
                }
              } else {
                if (f[2] <= 1.633f) {
                  if (f[7] <= 1.038744f) {
                    if (f[3] <= 0.005212689f) {
                      return 0.800000f;
                    } else {
                      return 0.083333f;
                    }
                  } else {
                    if (f[13] <= 0.1330509f) {
                      return 0.029740f;
                    } else {
                      return 0.142857f;
                    }
                  }
                } else {
                  if (f[17] <= 0.02948865f) {
                    return 0.857143f;
                  } else {
                    return 0.333333f;
                  }
                }
              }
            }
          } else {
            return 0.666667f;
          }
        }
      }
    }
  }
}

static inline float nilm_c1_t5(const float* f) {
  if (f[0] <= 0.7645f) {
    if (f[10] <= 0.000806f) {
      if (f[7] <= 0.014714f) {
        return 0.000000f;
      } else {
        return 1.000000f;
      }
    } else {
      if (f[7] <= 0.006077f) {
        return 0.000000f;
      } else {
        return 1.000000f;
      }
    }
  } else {
    if (f[0] <= 1.5985f) {
      if (f[12] <= 0.02660801f) {
        if (f[10] <= 0.104452f) {
          if (f[2] <= 1.584833f) {
            if (f[7] <= 5.246644f) {
              if (f[2] <= 1.5775f) {
                if (f[5] <= 0.030625f) {
                  return 0.200000f;
                } else {
                  return 0.000000f;
                }
              } else {
                if (f[16] <= 0.00126697f) {
                  if (f[16] <= 0.0004263089f) {
                    return 0.333333f;
                  } else {
                    return 0.000000f;
                  }
                } else {
                  return 0.571429f;
                }
              }
            } else {
              return 1.000000f;
            }
          } else {
            if (f[6] <= 0.7642105f) {
              if (f[17] <= 0.01492458f) {
                return 1.000000f;
              } else {
                if (f[3] <= 0.009283857f) {
                  if (f[12] <= 0.01669761f) {
                    if (f[0] <= 1.594f) {
                      return 0.095238f;
                    } else {
                      return 1.000000f;
                    }
                  } else {
                    return 0.714286f;
                  }
                } else {
                  if (f[6] <= 0.377786f) {
                    return 0.333333f;
                  } else {
                    if (f[11] <= 0.004091088f) {
                      return 0.500000f;
                    } else {
                      return 1.000000f;
                    }
                  }
                }
              }
            } else {
              return 1.000000f;
            }
          }
        } else {
          if (f[2] <= 1.534833f) {
            if (f[0] <= 1.2795f) {
              if (f[15] <= 0.8438072f) {
                if (f[0] <= 1.2755f) {
                  if (f[12] <= 0.008362451f) {
                    if (f[2] <= 1.275833f) {
                      return 0.000000f;
                    } else {
                      return 0.090909f;
                    }
                  } else {
                    return 0.333333f;
                  }
                } else {
                  if (f[2] <= 1.281667f) {
                    if (f[12] <= 0.004512223f) {
                      return 0.500000f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    return 1.000000f;
                  }
                }
              } else {
                if (f[15] <= 0.8460149f) {
                  return 0.600000f;
                } else {
                  return 0.000000f;
                }
              }
            } else {
              if (f[2] <= 1.282667f) {
                if (f[4] <= 0.0075f) {
                  if (f[6] <= 0.2399335f) {
                    if (f[10] <= 6.578625f) {
                      return 0.666667f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    return 1.000000f;
                  }
                } else {
                  if (f[4] <= 0.0115f) {
                    return 0.142857f;
                  } else {
                    return 0.000000f;
                  }
                }
              } else {
                if (f[7] <= 2.297651f) {
                  if (f[2] <= 1.288833f) {
                    if (f[11] <= 0.0007494917f) {
                      return 0.583333f;
                    } else {
                      return 0.969697f;
                    }
                  } else {
                    if (f[0] <= 1.513f) {
                      return 0.730769f;
                    } else {
                      return 0.000000f;
                    }
                  }
                } else {
                  return 0.000000f;
                }
              }
            }
          } else {
            if (f[15] <= 0.01204201f) {
              return 0.600000f;
            } else {
              if (f[2] <= 1.615667f) {
                if (f[17] <= 0.03438463f) {
                  if (f[10] <= 0.1331325f) {
                    if (f[5] <= 0.1936945f) {
                      return 0.000000f;
                    } else {
                      return 0.666667f;
                    }
                  } else {
                    if (f[15] <= 0.7791688f) {
                      return 0.000000f;
                    } else {
                      return 0.030928f;
                    }
                  }
                } else {
                  if (f[6] <= 0.811508f) {
                    return 0.600000f;
                  } else {
                    return 0.000000f;
                  }
                }
              } else {
                return 0.200000f;
              }
            }
          }
        }
      } else {
        if (f[3] <= 0.006149174f) {
          return 0.750000f;
        } else {
          return 1.000000f;
        }
      }
    } else {
      if (f[13] <= 0.00982815f) {
        if (f[15] <= 0.7983067f) {
          return 1.000000f;
        } else {
          return 0.600000f;
        }
      } else {
        if (f[16] <= 0.004428587f) {
          if (f[9] <= 58.48548f) {
            if (f[6] <= 1.11016f) {
              if (f[17] <= 0.0271608f) {
                if (f[2] <= 1.7305f) {
                  if (f[2] <= 1.626167f) {
                    if (f[5] <= 0.155929f) {
                      return 0.117647f;
                    } else {
                      return 0.653333f;
                    }
                  } else {
                    if (f[17] <= 0.02649738f) {
                      return 0.993865f;
                    } else {
                      return 0.666667f;
                    }
                  }
                } else {
                  return 0.000000f;
                }
              } else {
                if (f[2] <= 1.630333f) {
                  if (f[15] <= 0.1204072f) {
                    return 0.500000f;
                  } else {
                    return 1.000000f;
                  }
                } else {
                  return 1.000000f;
                }
              }
            } else {
              return 0.000000f;
            }
          } else {
            return 0.000000f;
          }
        } else {
          if (f[7] <= 0.72652f) {
            return 1.000000f;
          } else {
            if (f[5] <= 0.181069f) {
              if (f[0] <= 1.6235f) {
                if (f[13] <= 0.05709598f) {
                  return 0.000000f;
                } else {
                  if (f[13] <= 0.07370554f) {
                    return 0.666667f;
                  } else {
                    if (f[2] <= 1.585667f) {
                      return 0.750000f;
                    } else {
                      return 0.022727f;
                    }
                  }
                }
              } else {
                if (f[11] <= 0.002795333f) {
                  return 0.000000f;
                } else {
                  if (f[5] <= 0.1538505f) {
                    return 0.333333f;
                  } else {
                    return 1.000000f;
                  }
                }
              }
            } else {
              if (f[10] <= 0.649253f) {
                if (f[14] <= 0.3304076f) {
                  if (f[12] <= 0.01091962f) {
                    return 0.000000f;
                  } else {
                    return 0.500000f;
                  }
                } else {
                  return 0.000000f;
                }
              } else {
                return 0.000000f;
              }
            }
          }
        }
      }
    }
  }
}

static inline float nilm_c1_t6(const float* f) {
  if (f[10] <= 0.467226f) {
    if (f[7] <= 0.004985f) {
      return 0.000000f;
    } else {
      if (f[6] <= 0.073214f) {
        return 1.000000f;
      } else {
        if (f[17] <= 0.03438067f) {
          if (f[2] <= 1.728f) {
            if (f[2] <= 1.623833f) {
              if (f[10] <= 0.125534f) {
                if (f[12] <= 0.00987707f) {
                  if (f[2] <= 1.581667f) {
                    if (f[9] <= 26.17969f) {
                      return 0.000000f;
                    } else {
                      return 0.750000f;
                    }
                  } else {
                    if (f[11] <= 0.005403355f) {
                      return 1.000000f;
                    } else {
                      return 0.428571f;
                    }
                  }
                } else {
                  if (f[13] <= 0.02302642f) {
                    if (f[3] <= 0.006348212f) {
                      return 0.714286f;
                    } else {
                      return 1.000000f;
                    }
                  } else {
                    if (f[13] <= 0.1206154f) {
                      return 0.372881f;
                    } else {
                      return 1.000000f;
                    }
                  }
                }
              } else {
                if (f[3] <= 0.001115355f) {
                  return 0.800000f;
                } else {
                  if (f[3] <= 0.01190256f) {
                    if (f[6] <= 0.4348255f) {
                      return 0.189189f;
                    } else {
                      return 0.021978f;
                    }
                  } else {
                    if (f[3] <= 0.01279752f) {
                      return 1.000000f;
                    } else {
                      return 0.160000f;
                    }
                  }
                }
              }
            } else {
              if (f[2] <= 1.6305f) {
                if (f[16] <= 0.004528723f) {
                  if (f[14] <= 0.1954222f) {
                    if (f[2] <= 1.626667f) {
                      return 1.000000f;
                    } else {
                      return 0.333333f;
                    }
                  } else {
                    if (f[5] <= 0.2300185f) {
                      return 1.000000f;
                    } else {
                      return 0.800000f;
                    }
                  }
                } else {
                  return 0.000000f;
                }
              } else {
                if (f[10] <= 0.0225705f) {
                  if (f[10] <= 0.020919f) {
                    return 1.000000f;
                  } else {
                    return 0.833333f;
                  }
                } else {
                  return 1.000000f;
                }
              }
            }
          } else {
            return 0.000000f;
          }
        } else {
          return 1.000000f;
        }
      }
    }
  } else {
    if (f[0] <= 1.004f) {
      if (f[6] <= 0.0008565f) {
        return 0.750000f;
      } else {
        return 1.000000f;
      }
    } else {
      if (f[2] <= 1.5175f) {
        if (f[6] <= 0.27703f) {
          if (f[11] <= 0.0009265687f) {
            if (f[2] <= 1.2815f) {
              if (f[15] <= 0.5010316f) {
                return 0.000000f;
              } else {
                if (f[2] <= 1.276667f) {
                  return 0.000000f;
                } else {
                  return 0.250000f;
                }
              }
            } else {
              if (f[17] <= 0.008743217f) {
                if (f[0] <= 1.2855f) {
                  return 0.857143f;
                } else {
                  if (f[6] <= 0.143849f) {
                    return 0.666667f;
                  } else {
                    return 0.000000f;
                  }
                }
              } else {
                if (f[0] <= 1.2875f) {
                  return 1.000000f;
                } else {
                  return 0.333333f;
                }
              }
            }
          } else {
            if (f[4] <= 0.0035f) {
              if (f[0] <= 1.2725f) {
                return 0.000000f;
              } else {
                if (f[11] <= 0.001295883f) {
                  if (f[17] <= 0.01201384f) {
                    return 1.000000f;
                  } else {
                    return 0.600000f;
                  }
                } else {
                  return 1.000000f;
                }
              }
            } else {
              if (f[17] <= 0.01891117f) {
                if (f[0] <= 1.28f) {
                  if (f[4] <= 0.0045f) {
                    return 0.285714f;
                  } else {
                    return 0.000000f;
                  }
                } else {
                  if (f[8] <= 9.751106f) {
                    if (f[13] <= 0.04343245f) {
                      return 1.000000f;
                    } else {
                      return 0.666667f;
                    }
                  } else {
                    if (f[2] <= 1.281833f) {
                      return 0.000000f;
                    } else {
                      return 0.888889f;
                    }
                  }
                }
              } else {
                return 1.000000f;
              }
            }
          }
        } else {
          if (f[15] <= 0.3520272f) {
            if (f[13] <= 0.04539569f) {
              return 1.000000f;
            } else {
              return 0.142857f;
            }
          } else {
            if (f[0] <= 1.2805f) {
              return 0.800000f;
            } else {
              return 1.000000f;
            }
          }
        }
      } else {
        if (f[3] <= 0.02283909f) {
          if (f[9] <= 0.3488055f) {
            return 0.200000f;
          } else {
            if (f[0] <= 1.6325f) {
              if (f[7] <= 0.817749f) {
                return 0.750000f;
              } else {
                if (f[16] <= 0.01497902f) {
                  if (f[5] <= 0.167044f) {
                    if (f[13] <= 0.06498327f) {
                      return 0.285714f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    return 0.000000f;
                  }
                } else {
                  if (f[4] <= 0.0095f) {
                    return 0.000000f;
                  } else {
                    if (f[15] <= 0.02203183f) {
                      return 0.111111f;
                    } else {
                      return 0.010256f;
                    }
                  }
                }
              }
            } else {
              if (f[10] <= 0.6570375f) {
                return 0.000000f;
              } else {
                return 0.600000f;
              }
            }
          }
        } else {
          if (f[12] <= 0.01383966f) {
            if (f[4] <= 0.161f) {
              return 0.600000f;
            } else {
              return 0.200000f;
            }
          } else {
            return 0.750000f;
          }
        }
      }
    }
  }
}

static inline float nilm_c1_t7(const float* f) {
  if (f[0] <= 0.7645f) {
    if (f[0] <= 0.1455f) {
      if (f[10] <= 0.067395f) {
        return 0.000000f;
      } else {
        return 0.333333f;
      }
    } else {
      if (f[2] <= 0.1693333f) {
        return 0.600000f;
      } else {
        return 1.000000f;
      }
    }
  } else {
    if (f[0] <= 1.6315f) {
      if (f[16] <= 0.003626985f) {
        if (f[3] <= 0.005840278f) {
          if (f[9] <= 7.237204f) {
            if (f[14] <= 0.8430298f) {
              return 1.000000f;
            } else {
              return 0.750000f;
            }
          } else {
            if (f[14] <= 0.4080412f) {
              if (f[6] <= 0.5122045f) {
                if (f[0] <= 1.275f) {
                  return 0.000000f;
                } else {
                  if (f[0] <= 1.606f) {
                    if (f[12] <= 0.005753221f) {
                      return 0.750000f;
                    } else {
                      return 1.000000f;
                    }
                  } else {
                    return 0.600000f;
                  }
                }
              } else {
                if (f[9] <= 32.84234f) {
                  if (f[15] <= 0.5457572f) {
                    return 0.250000f;
                  } else {
                    return 0.000000f;
                  }
                } else {
                  if (f[15] <= 0.7502514f) {
                    if (f[11] <= 0.003871047f) {
                      return 0.400000f;
                    } else {
                      return 1.000000f;
                    }
                  } else {
                    if (f[0] <= 1.613f) {
                      return 0.666667f;
                    } else {
                      return 0.083333f;
                    }
                  }
                }
              }
            } else {
              if (f[7] <= 2.027872f) {
                return 0.000000f;
              } else {
                if (f[15] <= 0.4474432f) {
                  return 0.500000f;
                } else {
                  return 0.000000f;
                }
              }
            }
          }
        } else {
          if (f[5] <= 0.1392685f) {
            if (f[2] <= 1.628667f) {
              if (f[17] <= 0.01828222f) {
                return 0.600000f;
              } else {
                return 0.000000f;
              }
            } else {
              return 1.000000f;
            }
          } else {
            if (f[5] <= 0.209415f) {
              if (f[2] <= 1.609167f) {
                if (f[0] <= 1.5635f) {
                  return 0.333333f;
                } else {
                  if (f[16] <= 0.003039732f) {
                    if (f[6] <= 0.7252385f) {
                      return 0.898305f;
                    } else {
                      return 1.000000f;
                    }
                  } else {
                    return 0.571429f;
                  }
                }
              } else {
                if (f[3] <= 0.01428442f) {
                  if (f[2] <= 1.619167f) {
                    if (f[12] <= 0.01172135f) {
                      return 0.666667f;
                    } else {
                      return 0.058824f;
                    }
                  } else {
                    if (f[9] <= 5.370335f) {
                      return 0.666667f;
                    } else {
                      return 1.000000f;
                    }
                  }
                } else {
                  return 1.000000f;
                }
              }
            } else {
              if (f[16] <= 0.0009305132f) {
                if (f[7] <= 5.55292f) {
                  if (f[0] <= 1.588f) {
                    return 0.250000f;
                  } else {
                    if (f[11] <= 0.004655522f) {
                      return 0.666667f;
                    } else {
                      return 0.941176f;
                    }
                  }
                } else {
                  return 1.000000f;
                }
              } else {
                if (f[2] <= 1.590833f) {
                  if (f[2] <= 1.579333f) {
                    return 0.500000f;
                  } else {
                    if (f[15] <= 0.6224933f) {
                      return 0.000000f;
                    } else {
                      return 0.333333f;
                    }
                  }
                } else {
                  if (f[2] <= 1.6095f) {
                    return 1.000000f;
                  } else {
                    if (f[4] <= 0.0145f) {
                      return 1.000000f;
                    } else {
                      return 0.150000f;
                    }
                  }
                }
              }
            }
          }
        }
      } else {
        if (f[0] <= 1.5005f) {
          if (f[17] <= 0.01932774f) {
            if (f[12] <= 0.008879963f) {
              if (f[6] <= 0.299248f) {
                if (f[2] <= 1.282167f) {
                  if (f[9] <= 24.50002f) {
                    if (f[6] <= 0.155752f) {
                      return 0.088889f;
                    } else {
                      return 0.006803f;
                    }
                  } else {
                    if (f[0] <= 1.2745f) {
                      return 0.074074f;
                    } else {
                      return 0.500000f;
                    }
                  }
                } else {
                  if (f[8] <= 7.329543f) {
                    if (f[1] <= 0.5f) {
                      return 0.000000f;
                    } else {
                      return 0.650000f;
                    }
                  } else {
                    if (f[0] <= 1.292f) {
                      return 0.940000f;
                    } else {
                      return 0.142857f;
                    }
                  }
                }
              } else {
                return 1.000000f;
              }
            } else {
              return 1.000000f;
            }
          } else {
            if (f[5] <= 0.062621f) {
              return 1.000000f;
            } else {
              return 0.666667f;
            }
          }
        } else {
          if (f[14] <= 0.8403545f) {
            if (f[16] <= 0.004412075f) {
              if (f[11] <= 0.004024674f) {
                return 0.000000f;
              } else {
                return 0.750000f;
              }
            } else {
              if (f[7] <= 0.8305205f) {
                return 0.333333f;
              } else {
                if (f[10] <= 4.903332f) {
                  if (f[5] <= 0.200766f) {
                    if (f[10] <= 2.382427f) {
                      return 0.051118f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    if (f[9] <= 54.50955f) {
                      return 0.007595f;
                    } else {
                      return 0.250000f;
                    }
                  }
                } else {
                  if (f[11] <= 0.003643464f) {
                    if (f[0] <= 1.5715f) {
                      return 0.800000f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    return 0.000000f;
                  }
                }
              }
            }
          } else {
            if (f[3] <= 0.004646955f) {
              return 0.000000f;
            } else {
              return 0.727273f;
            }
          }
        }
      }
    } else {
      if (f[7] <= 4.963897f) {
        if (f[10] <= 0.0452445f) {
          if (f[16] <= 0.0006252601f) {
            if (f[2] <= 1.703833f) {
              if (f[0] <= 1.651f) {
                return 0.600000f;
              } else {
                return 1.000000f;
              }
            } else {
              return 0.000000f;
            }
          } else {
            if (f[15] <= 0.01194886f) {
              return 0.200000f;
            } else {
              if (f[3] <= 0.01496663f) {
                return 1.000000f;
              } else {
                return 0.000000f;
              }
            }
          }
        } else {
          if (f[11] <= 0.002125945f) {
            if (f[8] <= 23.16625f) {
              if (f[5] <= 0.1195665f) {
                return 1.000000f;
              } else {
                return 0.666667f;
              }
            } else {
              return 0.333333f;
            }
          } else {
            if (f[13] <= 0.01652829f) {
              if (f[16] <= 0.001569178f) {
                return 0.250000f;
              } else {
                if (f[12] <= 0.01071548f) {
                  return 0.750000f;
                } else {
                  return 1.000000f;
                }
              }
            } else {
              if (f[0] <= 1.744f) {
                if (f[10] <= 0.3640885f) {
                  if (f[4] <= 0.0355f) {
                    return 1.000000f;
                  } else {
                    return 0.666667f;
                  }
                } else {
                  if (f[13] <= 0.06321326f) {
                    return 0.000000f;
                  } else {
                    if (f[3] <= 0.05327245f) {
                      return 0.500000f;
                    } else {
                      return 0.500000f;
                    }
                  }
                }
              } else {
                return 0.000000f;
              }
            }
          }
        }
      } else {
        if (f[10] <= 0.2887375f) {
          if (f[12] <= 0.008799733f) {
            return 0.833333f;
          } else {
            return 1.000000f;
          }
        } else {
          return 0.571429f;
        }
      }
    }
  }
}

static inline float nilm_c1_t8(const float* f) {
  if (f[2] <= 1.224333f) {
    if (f[6] <= 0.0009535f) {
      if (f[8] <= 0.2171905f) {
        return 0.000000f;
      } else {
        return 1.000000f;
      }
    } else {
      if (f[2] <= 0.1676667f) {
        return 0.571429f;
      } else {
        return 1.000000f;
      }
    }
  } else {
    if (f[16] <= 0.003673395f) {
      if (f[2] <= 1.722167f) {
        if (f[15] <= 0.175938f) {
          if (f[9] <= 4.460841f) {
            if (f[13] <= 0.1096385f) {
              return 1.000000f;
            } else {
              if (f[8] <= 27.58199f) {
                return 1.000000f;
              } else {
                return 0.750000f;
              }
            }
          } else {
            if (f[8] <= 33.46219f) {
              if (f[11] <= 0.004811865f) {
                return 0.666667f;
              } else {
                return 1.000000f;
              }
            } else {
              return 0.500000f;
            }
          }
        } else {
          if (f[0] <= 1.5875f) {
            if (f[6] <= 0.796007f) {
              if (f[3] <= 0.009421043f) {
                if (f[9] <= 30.0576f) {
                  if (f[10] <= 0.016741f) {
                    if (f[14] <= 0.2613411f) {
                      return 0.500000f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    return 0.000000f;
                  }
                } else {
                  if (f[16] <= 0.001493738f) {
                    return 1.000000f;
                  } else {
                    return 0.200000f;
                  }
                }
              } else {
                if (f[8] <= 22.68716f) {
                  if (f[11] <= 0.004388689f) {
                    if (f[13] <= 0.06792024f) {
                      return 1.000000f;
                    } else {
                      return 0.166667f;
                    }
                  } else {
                    if (f[8] <= 17.00441f) {
                      return 0.500000f;
                    } else {
                      return 1.000000f;
                    }
                  }
                } else {
                  return 0.000000f;
                }
              }
            } else {
              if (f[16] <= 0.002099106f) {
                return 1.000000f;
              } else {
                if (f[14] <= 0.4237552f) {
                  return 0.000000f;
                } else {
                  return 0.200000f;
                }
              }
            }
          } else {
            if (f[12] <= 0.01060536f) {
              if (f[10] <= 0.19915f) {
                if (f[8] <= 19.62983f) {
                  if (f[8] <= 5.740117f) {
                    if (f[12] <= 0.009044324f) {
                      return 0.500000f;
                    } else {
                      return 1.000000f;
                    }
                  } else {
                    return 1.000000f;
                  }
                } else {
                  return 0.000000f;
                }
              } else {
                return 0.400000f;
              }
            } else {
              if (f[0] <= 1.6275f) {
                if (f[12] <= 0.01590022f) {
                  if (f[13] <= 0.01290542f) {
                    return 1.000000f;
                  } else {
                    if (f[14] <= 0.06171762f) {
                      return 0.818182f;
                    } else {
                      return 0.224719f;
                    }
                  }
                } else {
                  if (f[14] <= 0.6265433f) {
                    if (f[8] <= 23.57565f) {
                      return 1.000000f;
                    } else {
                      return 0.875000f;
                    }
                  } else {
                    if (f[15] <= 0.2117364f) {
                      return 1.000000f;
                    } else {
                      return 0.000000f;
                    }
                  }
                }
              } else {
                if (f[9] <= 51.47769f) {
                  if (f[5] <= 0.1977375f) {
                    return 1.000000f;
                  } else {
                    if (f[13] <= 0.01831675f) {
                      return 1.000000f;
                    } else {
                      return 0.833333f;
                    }
                  }
                } else {
                  if (f[10] <= 0.1013925f) {
                    return 0.571429f;
                  } else {
                    return 1.000000f;
                  }
                }
              }
            }
          }
        }
      } else {
        return 0.000000f;
      }
    } else {
      if (f[7] <= 0.878857f) {
        if (f[0] <= 1.2825f) {
          if (f[2] <= 1.2795f) {
            return 0.000000f;
          } else {
            if (f[6] <= 0.2498325f) {
              return 0.333333f;
            } else {
              return 1.000000f;
            }
          }
        } else {
          if (f[11] <= 0.001017318f) {
            if (f[8] <= 8.582298f) {
              return 1.000000f;
            } else {
              if (f[6] <= 0.2488015f) {
                if (f[11] <= 0.0007727566f) {
                  return 0.200000f;
                } else {
                  return 0.000000f;
                }
              } else {
                return 0.666667f;
              }
            }
          } else {
            if (f[0] <= 1.6115f) {
              if (f[4] <= 0.016f) {
                return 1.000000f;
              } else {
                return 0.600000f;
              }
            } else {
              if (f[5] <= 0.2135235f) {
                return 1.000000f;
              } else {
                return 0.000000f;
              }
            }
          }
        }
      } else {
        if (f[2] <= 1.534667f) {
          if (f[2] <= 1.282667f) {
            if (f[4] <= 0.0005f) {
              return 0.500000f;
            } else {
              if (f[6] <= 0.2892565f) {
                if (f[12] <= 0.004512223f) {
                  if (f[11] <= 0.0009593127f) {
                    if (f[3] <= 0.007769339f) {
                      return 0.000000f;
                    } else {
                      return 0.090909f;
                    }
                  } else {
                    return 0.333333f;
                  }
                } else {
                  return 0.000000f;
                }
              } else {
                return 0.666667f;
              }
            }
          } else {
            if (f[5] <= 0.190575f) {
              if (f[16] <= 0.5349006f) {
                if (f[1] <= 0.5f) {
                  return 0.400000f;
                } else {
                  if (f[13] <= 0.06804165f) {
                    if (f[16] <= 0.0181027f) {
                      return 0.666667f;
                    } else {
                      return 1.000000f;
                    }
                  } else {
                    return 0.166667f;
                  }
                }
              } else {
                return 0.285714f;
              }
            } else {
              return 0.000000f;
            }
          }
        } else {
          if (f[7] <= 6.190975f) {
            if (f[12] <= 0.005763483f) {
              if (f[2] <= 1.581f) {
                return 0.000000f;
              } else {
                return 0.714286f;
              }
            } else {
              if (f[0] <= 1.639f) {
                if (f[0] <= 1.5215f) {
                  return 0.333333f;
                } else {
                  if (f[3] <= 0.02074179f) {
                    if (f[16] <= 0.004713383f) {
                      return 0.111111f;
                    } else {
                      return 0.010883f;
                    }
                  } else {
                    if (f[13] <= 0.03990179f) {
                      return 0.750000f;
                    } else {
                      return 0.153846f;
                    }
                  }
                }
              } else {
                if (f[7] <= 4.106443f) {
                  if (f[10] <= 0.7746605f) {
                    return 0.333333f;
                  } else {
                    return 0.000000f;
                  }
                } else {
                  return 0.777778f;
                }
              }
            }
          } else {
            return 0.750000f;
          }
        }
      }
    }
  }
}

static inline float nilm_c1_t9(const float* f) {
  if (f[17] <= 0.01260231f) {
    if (f[5] <= 0.009752f) {
      if (f[2] <= 0.1368333f) {
        return 0.000000f;
      } else {
        return 1.000000f;
      }
    } else {
      if (f[9] <= 46.9966f) {
        if (f[3] <= 0.003349589f) {
          if (f[17] <= 0.01101628f) {
            if (f[6] <= 0.257013f) {
              if (f[8] <= 11.07147f) {
                if (f[11] <= 0.0006543514f) {
                  return 0.000000f;
                } else {
                  if (f[6] <= 0.1975465f) {
                    if (f[11] <= 0.000958873f) {
                      return 1.000000f;
                    } else {
                      return 0.666667f;
                    }
                  } else {
                    return 0.375000f;
                  }
                }
              } else {
                if (f[2] <= 1.2815f) {
                  return 0.000000f;
                } else {
                  return 0.666667f;
                }
              }
            } else {
              return 1.000000f;
            }
          } else {
            if (f[0] <= 1.2835f) {
              return 0.750000f;
            } else {
              return 1.000000f;
            }
          }
        } else {
          if (f[6] <= 0.24064f) {
            if (f[6] <= 0.167575f) {
              if (f[5] <= 0.044885f) {
                if (f[5] <= 0.024868f) {
                  return 0.000000f;
                } else {
                  if (f[16] <= 0.1317477f) {
                    return 0.000000f;
                  } else {
                    if (f[9] <= 16.2821f) {
                      return 0.181818f;
                    } else {
                      return 0.692308f;
                    }
                  }
                }
              } else {
                return 0.900000f;
              }
            } else {
              if (f[10] <= 0.063192f) {
                return 0.500000f;
              } else {
                if (f[8] <= 12.43128f) {
                  if (f[10] <= 20.15423f) {
                    return 0.000000f;
                  } else {
                    return 0.200000f;
                  }
                } else {
                  if (f[5] <= 0.0414085f) {
                    return 0.000000f;
                  } else {
                    return 0.666667f;
                  }
                }
              }
            }
          } else {
            if (f[7] <= 1.604777f) {
              if (f[0] <= 1.2725f) {
                return 0.250000f;
              } else {
                if (f[3] <= 0.00829432f) {
                  if (f[8] <= 7.211524f) {
                    return 0.800000f;
                  } else {
                    return 1.000000f;
                  }
                } else {
                  return 0.400000f;
                }
              }
            } else {
              if (f[0] <= 1.54f) {
                return 0.400000f;
              } else {
                return 0.000000f;
              }
            }
          }
        }
      } else {
        if (f[2] <= 1.6945f) {
          if (f[13] <= 0.01377526f) {
            return 0.666667f;
          } else {
            return 1.000000f;
          }
        } else {
          return 0.000000f;
        }
      }
    }
  } else {
    if (f[10] <= 0.465349f) {
      if (f[7] <= 0.0050205f) {
        return 0.000000f;
      } else {
        if (f[1] <= 0.5f) {
          return 1.000000f;
        } else {
          if (f[6] <= 0.448099f) {
            if (f[0] <= 1.5885f) {
              if (f[13] <= 0.1322521f) {
                if (f[11] <= 0.005120573f) {
                  return 0.600000f;
                } else {
                  return 0.000000f;
                }
              } else {
                return 1.000000f;
              }
            } else {
              if (f[12] <= 0.006736865f) {
                return 0.166667f;
              } else {
                if (f[0] <= 1.6545f) {
                  if (f[8] <= 8.692125f) {
                    return 0.666667f;
                  } else {
                    return 1.000000f;
                  }
                } else {
                  return 0.500000f;
                }
              }
            }
          } else {
            if (f[2] <= 1.719f) {
              if (f[16] <= 0.003475785f) {
                if (f[13] <= 0.01761356f) {
                  return 1.000000f;
                } else {
                  if (f[9] <= 7.449574f) {
                    if (f[12] <= 0.02004183f) {
                      return 0.843750f;
                    } else {
                      return 1.000000f;
                    }
                  } else {
                    if (f[2] <= 1.628333f) {
                      return 0.397129f;
                    } else {
                      return 0.953488f;
                    }
                  }
                }
              } else {
                if (f[0] <= 1.6325f) {
                  if (f[15] <= 0.6738371f) {
                    if (f[7] <= 5.74766f) {
                      return 0.069444f;
                    } else {
                      return 1.000000f;
                    }
                  } else {
                    return 0.000000f;
                  }
                } else {
                  return 1.000000f;
                }
              }
            } else {
              return 0.000000f;
            }
          }
        }
      }
    } else {
      if (f[5] <= 0.0162745f) {
        return 1.000000f;
      } else {
        if (f[4] <= 0.054f) {
          if (f[5] <= 0.0663535f) {
            if (f[15] <= 0.4214276f) {
              if (f[17] <= 0.01754983f) {
                if (f[0] <= 1.278f) {
                  return 0.000000f;
                } else {
                  if (f[6] <= 0.241435f) {
                    if (f[5] <= 0.046054f) {
                      return 0.000000f;
                    } else {
                      return 1.000000f;
                    }
                  } else {
                    return 1.000000f;
                  }
                }
              } else {
                if (f[11] <= 0.0008410551f) {
                  return 0.333333f;
                } else {
                  return 1.000000f;
                }
              }
            } else {
              return 1.000000f;
            }
          } else {
            if (f[0] <= 1.4995f) {
              return 1.000000f;
            } else {
              if (f[7] <= 0.6605485f) {
                return 1.000000f;
              } else {
                if (f[8] <= 33.22894f) {
                  if (f[4] <= 0.0405f) {
                    if (f[6] <= 0.6939205f) {
                      return 0.002179f;
                    } else {
                      return 0.032491f;
                    }
                  } else {
                    if (f[5] <= 0.1805185f) {
                      return 0.000000f;
                    } else {
                      return 0.333333f;
                    }
                  }
                } else {
                  return 0.333333f;
                }
              }
            }
          }
        } else {
          if (f[5] <= 0.2440675f) {
            if (f[4] <= 0.154f) {
              return 1.000000f;
            } else {
              if (f[10] <= 2.21829f) {
                return 0.250000f;
              } else {
                return 0.500000f;
              }
            }
          } else {
            return 0.000000f;
          }
        }
      }
    }
  }
}

static inline float nilm_c1_t10(const float* f) {
  if (f[8] <= 1.696617f) {
    if (f[9] <= 0.016763f) {
      return 0.000000f;
    } else {
      if (f[10] <= 1.334343f) {
        if (f[11] <= 0.0008219089f) {
          if (f[7] <= 0.011623f) {
            return 0.666667f;
          } else {
            return 1.000000f;
          }
        } else {
          return 1.000000f;
        }
      } else {
        if (f[2] <= 0.3366667f) {
          return 0.600000f;
        } else {
          return 1.000000f;
        }
      }
    }
  } else {
    if (f[2] <= 1.6285f) {
      if (f[10] <= 0.137448f) {
        if (f[2] <= 1.6105f) {
          if (f[9] <= 37.24791f) {
            if (f[9] <= 7.615201f) {
              return 1.000000f;
            } else {
              if (f[13] <= 0.120746f) {
                if (f[0] <= 1.5925f) {
                  if (f[2] <= 1.5885f) {
                    if (f[8] <= 21.61776f) {
                      return 0.274510f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    if (f[17] <= 0.01935307f) {
                      return 0.363636f;
                    } else {
                      return 0.941176f;
                    }
                  }
                } else {
                  if (f[11] <= 0.003849688f) {
                    if (f[14] <= 0.3744463f) {
                      return 0.500000f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    if (f[13] <= 0.02546859f) {
                      return 0.500000f;
                    } else {
                      return 0.878788f;
                    }
                  }
                }
              } else {
                return 1.000000f;
              }
            }
          } else {
            return 1.000000f;
          }
        } else {
          if (f[12] <= 0.01015516f) {
            return 1.000000f;
          } else {
            if (f[12] <= 0.02127908f) {
              if (f[13] <= 0.1021781f) {
                if (f[8] <= 33.76572f) {
                  if (f[9] <= 28.28568f) {
                    return 0.000000f;
                  } else {
                    if (f[3] <= 0.009498473f) {
                      return 0.125000f;
                    } else {
                      return 0.750000f;
                    }
                  }
                } else {
                  return 0.750000f;
                }
              } else {
                if (f[2] <= 1.623f) {
                  return 0.000000f;
                } else {
                  return 0.833333f;
                }
              }
            } else {
              return 1.000000f;
            }
          }
        }
      } else {
        if (f[5] <= 0.062621f) {
          if (f[2] <= 1.2815f) {
            if (f[12] <= 0.003772755f) {
              if (f[0] <= 1.2745f) {
                return 0.000000f;
              } else {
                return 0.545455f;
              }
            } else {
              if (f[4] <= 0.0005f) {
                return 0.250000f;
              } else {
                if (f[16] <= 0.5578389f) {
                  return 0.000000f;
                } else {
                  return 0.250000f;
                }
              }
            }
          } else {
            if (f[11] <= 0.0005682828f) {
              return 0.000000f;
            } else {
              if (f[0] <= 1.272f) {
                return 0.166667f;
              } else {
                if (f[2] <= 1.2825f) {
                  return 0.636364f;
                } else {
                  if (f[4] <= 0.0205f) {
                    if (f[5] <= 0.036219f) {
                      return 0.886364f;
                    } else {
                      return 1.000000f;
                    }
                  } else {
                    return 0.500000f;
                  }
                }
              }
            }
          }
        } else {
          if (f[3] <= 0.02074179f) {
            if (f[17] <= 0.01127467f) {
              if (f[6] <= 0.307814f) {
                return 0.000000f;
              } else {
                return 1.000000f;
              }
            } else {
              if (f[15] <= 0.009253298f) {
                return 0.500000f;
              } else {
                if (f[10] <= 0.161977f) {
                  if (f[14] <= 0.6694285f) {
                    if (f[11] <= 0.003960463f) {
                      return 0.000000f;
                    } else {
                      return 0.750000f;
                    }
                  } else {
                    return 0.000000f;
                  }
                } else {
                  if (f[10] <= 1.547318f) {
                    if (f[3] <= 0.006895884f) {
                      return 0.093567f;
                    } else {
                      return 0.017778f;
                    }
                  } else {
                    return 0.000000f;
                  }
                }
              }
            }
          } else {
            if (f[12] <= 0.0110038f) {
              if (f[4] <= 0.0445f) {
                return 0.250000f;
              } else {
                return 0.000000f;
              }
            } else {
              if (f[11] <= 0.005887834f) {
                if (f[10] <= 1.788813f) {
                  return 1.000000f;
                } else {
                  if (f[3] <= 0.1380482f) {
                    return 0.666667f;
                  } else {
                    return 0.000000f;
                  }
                }
              } else {
                return 0.000000f;
              }
            }
          }
        }
      }
    } else {
      if (f[0] <= 1.7065f) {
        if (f[16] <= 0.004759099f) {
          return 1.000000f;
        } else {
          if (f[10] <= 0.5692285f) {
            return 0.166667f;
          } else {
            return 1.000000f;
          }
        }
      } else {
        if (f[2] <= 1.666f) {
          return 0.222222f;
        } else {
          return 0.000000f;
        }
      }
    }
  }
}

static inline float nilm_c1_t11(const float* f) {
  if (f[6] <= 0.1296155f) {
    if (f[7] <= 0.0051585f) {
      return 0.000000f;
    } else {
      if (f[2] <= 0.3973333f) {
        return 1.000000f;
      } else {
        return 0.833333f;
      }
    }
  } else {
    if (f[16] <= 0.003353305f) {
      if (f[9] <= 58.2552f) {
        if (f[2] <= 1.722167f) {
          if (f[6] <= 0.830166f) {
            if (f[17] <= 0.01906346f) {
              if (f[8] <= 18.87123f) {
                if (f[2] <= 1.282667f) {
                  return 0.000000f;
                } else {
                  if (f[12] <= 0.01183355f) {
                    if (f[7] <= 3.798955f) {
                      return 1.000000f;
                    } else {
                      return 0.946809f;
                    }
                  } else {
                    if (f[6] <= 0.6219625f) {
                      return 0.000000f;
                    } else {
                      return 0.862069f;
                    }
                  }
                }
              } else {
                if (f[9] <= 8.004611f) {
                  return 1.000000f;
                } else {
                  if (f[2] <= 1.622333f) {
                    return 0.000000f;
                  } else {
                    return 0.800000f;
                  }
                }
              }
            } else {
              if (f[9] <= 21.85869f) {
                if (f[2] <= 1.629f) {
                  if (f[16] <= 0.002114558f) {
                    if (f[17] <= 0.01941617f) {
                      return 0.000000f;
                    } else {
                      return 0.804878f;
                    }
                  } else {
                    if (f[4] <= 0.024f) {
                      return 0.041667f;
                    } else {
                      return 1.000000f;
                    }
                  }
                } else {
                  return 1.000000f;
                }
              } else {
                if (f[13] <= 0.123045f) {
                  if (f[15] <= 0.8004404f) {
                    if (f[13] <= 0.07166228f) {
                      return 0.800000f;
                    } else {
                      return 0.049180f;
                    }
                  } else {
                    return 1.000000f;
                  }
                } else {
                  return 1.000000f;
                }
              }
            }
          } else {
            if (f[10] <= 0.1273015f) {
              if (f[13] <= 0.0289269f) {
                if (f[2] <= 1.586833f) {
                  return 0.200000f;
                } else {
                  if (f[13] <= 0.02610794f) {
                    if (f[3] <= 0.00656536f) {
                      return 0.666667f;
                    } else {
                      return 1.000000f;
                    }
                  } else {
                    return 0.333333f;
                  }
                }
              } else {
                if (f[4] <= 0.0075f) {
                  if (f[11] <= 0.001943699f) {
                    return 0.714286f;
                  } else {
                    return 1.000000f;
                  }
                } else {
                  return 1.000000f;
                }
              }
            } else {
              if (f[4] <= 0.0155f) {
                return 1.000000f;
              } else {
                if (f[6] <= 0.9155295f) {
                  return 0.000000f;
                } else {
                  return 0.500000f;
                }
              }
            }
          }
        } else {
          return 0.000000f;
        }
      } else {
        return 0.000000f;
      }
    } else {
      if (f[5] <= 0.0799335f) {
        if (f[3] <= 0.004521487f) {
          if (f[0] <= 1.2755f) {
            if (f[2] <= 1.275833f) {
              return 0.000000f;
            } else {
              return 0.333333f;
            }
          } else {
            if (f[2] <= 1.280667f) {
              return 0.250000f;
            } else {
              if (f[3] <= 0.001457107f) {
                return 0.666667f;
              } else {
                if (f[8] <= 13.99647f) {
                  if (f[12] <= 0.004094258f) {
                    if (f[2] <= 1.285f) {
                      return 0.600000f;
                    } else {
                      return 1.000000f;
                    }
                  } else {
                    return 1.000000f;
                  }
                } else {
                  return 0.666667f;
                }
              }
            }
          }
        } else {
          if (f[2] <= 1.282833f) {
            if (f[10] <= 20.21654f) {
              if (f[8] <= 8.656617f) {
                if (f[4] <= 0.021f) {
                  if (f[6] <= 0.176366f) {
                    return 0.333333f;
                  } else {
                    return 0.000000f;
                  }
                } else {
                  return 0.500000f;
                }
              } else {
                return 0.000000f;
              }
            } else {
              if (f[4] <= 0.0075f) {
                return 0.666667f;
              } else {
                return 0.000000f;
              }
            }
          } else {
            if (f[13] <= 0.05662905f) {
              if (f[0] <= 1.2955f) {
                return 1.000000f;
              } else {
                return 0.500000f;
              }
            } else {
              if (f[8] <= 11.12742f) {
                return 0.166667f;
              } else {
                return 1.000000f;
              }
            }
          }
        }
      } else {
        if (f[7] <= 0.85311f) {
          if (f[0] <= 1.6295f) {
            if (f[13] <= 0.01422346f) {
              return 0.000000f;
            } else {
              return 0.500000f;
            }
          } else {
            return 0.833333f;
          }
        } else {
          if (f[8] <= 32.98031f) {
            if (f[2] <= 1.4995f) {
              if (f[5] <= 0.190575f) {
                return 1.000000f;
              } else {
                return 0.333333f;
              }
            } else {
              if (f[10] <= 0.415716f) {
                if (f[8] <= 27.16434f) {
                  if (f[14] <= 0.1987637f) {
                    if (f[17] <= 0.01191681f) {
                      return 0.500000f;
                    } else {
                      return 0.016949f;
                    }
                  } else {
                    if (f[4] <= 0.018f) {
                      return 0.956522f;
                    } else {
                      return 0.250000f;
                    }
                  }
                } else {
                  return 0.000000f;
                }
              } else {
                if (f[2] <= 1.6355f) {
                  if (f[2] <= 1.5255f) {
                    return 0.200000f;
                  } else {
                    if (f[14] <= 0.8468568f) {
                      return 0.007444f;
                    } else {
                      return 0.400000f;
                    }
                  }
                } else {
                  if (f[10] <= 1.020848f) {
                    return 0.100000f;
                  } else {
                    return 0.833333f;
                  }
                }
              }
            }
          } else {
            return 0.666667f;
          }
        }
      }
    }
  }
}

static inline float nilm_c1_t12(const float* f) {
  if (f[2] <= 1.239333f) {
    if (f[0] <= 0.0845f) {
      return 0.000000f;
    } else {
      if (f[7] <= 0.006077f) {
        return 0.571429f;
      } else {
        return 1.000000f;
      }
    }
  } else {
    if (f[16] <= 0.004429141f) {
      if (f[13] <= 0.1251837f) {
        if (f[9] <= 57.24079f) {
          if (f[15] <= 0.7191758f) {
            if (f[8] <= 12.26338f) {
              if (f[12] <= 0.004160368f) {
                return 0.250000f;
              } else {
                return 0.000000f;
              }
            } else {
              if (f[2] <= 1.709167f) {
                if (f[14] <= 0.7487725f) {
                  if (f[13] <= 0.09268093f) {
                    if (f[7] <= 0.9138925f) {
                      return 1.000000f;
                    } else {
                      return 0.438202f;
                    }
                  } else {
                    if (f[0] <= 1.588f) {
                      return 0.428571f;
                    } else {
                      return 1.000000f;
                    }
                  }
                } else {
                  if (f[16] <= 0.002329603f) {
                    if (f[0] <= 1.614f) {
                      return 1.000000f;
                    } else {
                      return 0.891892f;
                    }
                  } else {
                    if (f[15] <= 0.03428677f) {
                      return 1.000000f;
                    } else {
                      return 0.200000f;
                    }
                  }
                }
              } else {
                return 0.000000f;
              }
            }
          } else {
            if (f[9] <= 39.08585f) {
              if (f[10] <= 0.1364315f) {
                return 0.333333f;
              } else {
                return 0.000000f;
              }
            } else {
              if (f[8] <= 2.769723f) {
                if (f[9] <= 48.31828f) {
                  return 1.000000f;
                } else {
                  if (f[14] <= 0.0459734f) {
                    return 0.111111f;
                  } else {
                    return 0.666667f;
                  }
                }
              } else {
                if (f[3] <= 0.02052312f) {
                  if (f[11] <= 0.003550683f) {
                    if (f[8] <= 3.048138f) {
                      return 0.833333f;
                    } else {
                      return 1.000000f;
                    }
                  } else {
                    if (f[0] <= 1.65f) {
                      return 0.931034f;
                    } else {
                      return 0.600000f;
                    }
                  }
                } else {
                  return 0.400000f;
                }
              }
            }
          }
        } else {
          if (f[0] <= 1.754f) {
            return 0.200000f;
          } else {
            return 0.000000f;
          }
        }
      } else {
        return 1.000000f;
      }
    } else {
      if (f[2] <= 1.5175f) {
        if (f[2] <= 1.281167f) {
          if (f[6] <= 0.155752f) {
            if (f[11] <= 0.001061157f) {
              if (f[16] <= 0.4860237f) {
                return 0.000000f;
              } else {
                if (f[12] <= 0.003650715f) {
                  return 0.000000f;
                } else {
                  return 0.200000f;
                }
              }
            } else {
              return 0.571429f;
            }
          } else {
            if (f[17] <= 0.01849934f) {
              if (f[5] <= 0.039522f) {
                return 0.000000f;
              } else {
                if (f[0] <= 1.2745f) {
                  if (f[6] <= 0.2374355f) {
                    return 0.000000f;
                  } else {
                    return 0.200000f;
                  }
                } else {
                  return 0.400000f;
                }
              }
            } else {
              return 0.333333f;
            }
          }
        } else {
          if (f[11] <= 0.0005682828f) {
            return 0.000000f;
          } else {
            if (f[7] <= 2.251537f) {
              if (f[6] <= 0.2549115f) {
                if (f[7] <= 0.250543f) {
                  if (f[11] <= 0.00101524f) {
                    return 0.000000f;
                  } else {
                    return 0.666667f;
                  }
                } else {
                  if (f[12] <= 0.005208972f) {
                    return 1.000000f;
                  } else {
                    if (f[4] <= 0.0075f) {
                      return 0.833333f;
                    } else {
                      return 0.285714f;
                    }
                  }
                }
              } else {
                if (f[0] <= 1.277f) {
                  return 0.666667f;
                } else {
                  return 1.000000f;
                }
              }
            } else {
              if (f[14] <= 0.3770701f) {
                return 0.222222f;
              } else {
                return 0.750000f;
              }
            }
          }
        }
      } else {
        if (f[2] <= 1.6325f) {
          if (f[8] <= 32.86371f) {
            if (f[3] <= 0.02980307f) {
              if (f[7] <= 6.176492f) {
                if (f[10] <= 0.3360885f) {
                  if (f[14] <= 0.7067706f) {
                    if (f[4] <= 0.009f) {
                      return 0.555556f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    return 0.000000f;
                  }
                } else {
                  if (f[14] <= 0.8468568f) {
                    if (f[9] <= 44.72821f) {
                      return 0.001555f;
                    } else {
                      return 0.011561f;
                    }
                  } else {
                    return 0.250000f;
                  }
                }
              } else {
                return 0.400000f;
              }
            } else {
              if (f[14] <= 0.2038338f) {
                return 0.000000f;
              } else {
                return 1.000000f;
              }
            }
          } else {
            return 0.454545f;
          }
        } else {
          if (f[10] <= 0.6775715f) {
            if (f[2] <= 1.679f) {
              return 0.625000f;
            } else {
              return 0.000000f;
            }
          } else {
            if (f[12] <= 0.01333329f) {
              return 0.500000f;
            } else {
              return 1.000000f;
            }
          }
        }
      }
    }
  }
}

static inline float nilm_c1_t13(const float* f) {
  if (f[7] <= 0.714068f) {
    if (f[0] <= 0.1465f) {
      if (f[3] <= 0.08446331f) {
        return 0.000000f;
      } else {
        return 0.200000f;
      }
    } else {
      if (f[10] <= 1.475146f) {
        if (f[9] <= 14.65149f) {
          if (f[8] <= 37.07449f) {
            if (f[7] <= 0.006077f) {
              return 0.000000f;
            } else {
              if (f[11] <= 0.006668256f) {
                return 1.000000f;
              } else {
                return 0.800000f;
              }
            }
          } else {
            return 0.000000f;
          }
        } else {
          if (f[11] <= 0.001343235f) {
            if (f[7] <= 0.506654f) {
              if (f[7] <= 0.170522f) {
                return 0.333333f;
              } else {
                return 0.000000f;
              }
            } else {
              return 0.833333f;
            }
          } else {
            if (f[3] <= 0.004262297f) {
              return 0.666667f;
            } else {
              if (f[6] <= 0.992709f) {
                return 1.000000f;
              } else {
                return 0.666667f;
              }
            }
          }
        }
      } else {
        if (f[13] <= 0.0170847f) {
          if (f[12] <= 0.003478706f) {
            if (f[10] <= 14.53637f) {
              return 0.833333f;
            } else {
              return 0.400000f;
            }
          } else {
            if (f[5] <= 0.049616f) {
              if (f[10] <= 19.10201f) {
                if (f[17] <= 0.00753073f) {
                  return 0.000000f;
                } else {
                  if (f[14] <= 0.1750399f) {
                    if (f[0] <= 1.2735f) {
                      return 0.000000f;
                    } else {
                      return 0.900000f;
                    }
                  } else {
                    if (f[8] <= 14.2468f) {
                      return 0.000000f;
                    } else {
                      return 0.500000f;
                    }
                  }
                }
              } else {
                if (f[17] <= 0.01318507f) {
                  return 0.000000f;
                } else {
                  return 1.000000f;
                }
              }
            } else {
              return 1.000000f;
            }
          }
        } else {
          return 1.000000f;
        }
      }
    }
  } else {
    if (f[14] <= 0.8793154f) {
      if (f[6] <= 0.5079675f) {
        if (f[8] <= 19.27554f) {
          if (f[10] <= 0.162147f) {
            if (f[8] <= 4.245075f) {
              return 0.000000f;
            } else {
              if (f[6] <= 0.229142f) {
                return 0.000000f;
              } else {
                if (f[2] <= 1.650167f) {
                  return 1.000000f;
                } else {
                  return 0.200000f;
                }
              }
            }
          } else {
            if (f[7] <= 2.251537f) {
              if (f[7] <= 2.199321f) {
                if (f[6] <= 0.2423555f) {
                  if (f[5] <= 0.0454985f) {
                    if (f[0] <= 1.2745f) {
                      return 0.000000f;
                    } else {
                      return 0.441860f;
                    }
                  } else {
                    if (f[12] <= 0.005078297f) {
                      return 1.000000f;
                    } else {
                      return 0.400000f;
                    }
                  }
                } else {
                  if (f[2] <= 1.529333f) {
                    if (f[15] <= 0.4226316f) {
                      return 0.600000f;
                    } else {
                      return 0.928571f;
                    }
                  } else {
                    if (f[5] <= 0.197583f) {
                      return 0.166667f;
                    } else {
                      return 0.000000f;
                    }
                  }
                }
              } else {
                if (f[5] <= 0.0385335f) {
                  if (f[17] <= 0.008738757f) {
                    return 1.000000f;
                  } else {
                    return 0.000000f;
                  }
                } else {
                  return 1.000000f;
                }
              }
            } else {
              if (f[15] <= 0.8464733f) {
                if (f[12] <= 0.009711938f) {
                  if (f[17] <= 0.006999311f) {
                    return 0.250000f;
                  } else {
                    return 0.000000f;
                  }
                } else {
                  return 0.142857f;
                }
              } else {
                return 0.714286f;
              }
            }
          }
        } else {
          if (f[8] <= 29.53057f) {
            if (f[4] <= 0.03f) {
              return 0.000000f;
            } else {
              return 0.333333f;
            }
          } else {
            if (f[2] <= 1.619f) {
              return 0.400000f;
            } else {
              return 0.000000f;
            }
          }
        }
      } else {
        if (f[12] <= 0.02158072f) {
          if (f[10] <= 0.1812385f) {
            if (f[8] <= 5.888671f) {
              if (f[9] <= 60.07533f) {
                if (f[5] <= 0.1041295f) {
                  return 0.250000f;
                } else {
                  if (f[7] <= 5.68394f) {
                    if (f[15] <= 0.8572502f) {
                      return 0.975000f;
                    } else {
                      return 0.750000f;
                    }
                  } else {
                    if (f[10] <= 0.0749245f) {
                      return 1.000000f;
                    } else {
                      return 0.000000f;
                    }
                  }
                }
              } else {
                return 0.000000f;
              }
            } else {
              if (f[12] <= 0.01564751f) {
                if (f[11] <= 0.006007194f) {
                  if (f[9] <= 16.73978f) {
                    return 0.000000f;
                  } else {
                    if (f[2] <= 1.6225f) {
                      return 0.069444f;
                    } else {
                      return 0.320755f;
                    }
                  }
                } else {
                  if (f[17] <= 0.02258157f) {
                    return 0.000000f;
                  } else {
                    return 0.900000f;
                  }
                }
              } else {
                if (f[2] <= 1.708f) {
                  if (f[13] <= 0.1030737f) {
                    if (f[14] <= 0.6265433f) {
                      return 0.685185f;
                    } else {
                      return 0.100000f;
                    }
                  } else {
                    if (f[10] <= 0.043332f) {
                      return 0.750000f;
                    } else {
                      return 1.000000f;
                    }
                  }
                } else {
                  return 0.000000f;
                }
              }
            }
          } else {
            if (f[4] <= 0.0405f) {
              if (f[0] <= 1.6295f) {
                if (f[12] <= 0.02113021f) {
                  if (f[8] <= 2.823708f) {
                    if (f[6] <= 0.7052585f) {
                      return 0.000000f;
                    } else {
                      return 0.750000f;
                    }
                  } else {
                    if (f[7] <= 0.8522425f) {
                      return 0.333333f;
                    } else {
                      return 0.018003f;
                    }
                  }
                } else {
                  if (f[17] <= 0.03438844f) {
                    return 0.000000f;
                  } else {
                    return 0.500000f;
                  }
                }
              } else {
                if (f[13] <= 0.01836584f) {
                  return 0.600000f;
                } else {
                  if (f[14] <= 0.1179095f) {
                    return 0.333333f;
                  } else {
                    if (f[6] <= 0.756311f) {
                      return 0.000000f;
                    } else {
                      return 0.333333f;
                    }
                  }
                }
              }
            } else {
              if (f[14] <= 0.4236839f) {
                if (f[13] <= 0.01970392f) {
                  return 0.750000f;
                } else {
                  if (f[4] <= 0.046f) {
                    return 0.500000f;
                  } else {
                    return 0.000000f;
                  }
                }
              } else {
                if (f[6] <= 0.7066215f) {
                  return 0.833333f;
                } else {
                  return 0.750000f;
                }
              }
            }
          }
        } else {
          if (f[10] <= 0.1990105f) {
            if (f[11] <= 0.00368419f) {
              if (f[13] <= 0.07128657f) {
                if (f[12] <= 0.0235832f) {
                  return 0.000000f;
                } else {
                  return 0.500000f;
                }
              } else {
                return 1.000000f;
              }
            } else {
              if (f[10] <= 0.0185965f) {
                return 0.750000f;
              } else {
                if (f[14] <= 0.6813304f) {
                  return 1.000000f;
                } else {
                  if (f[8] <= 26.34039f) {
                    return 0.666667f;
                  } else {
                    return 1.000000f;
                  }
                }
              }
            }
          } else {
            if (f[4] <= 0.0015f) {
              return 0.333333f;
            } else {
              if (f[9] <= 0.7328215f) {
                return 0.166667f;
              } else {
                return 0.000000f;
              }
            }
          }
        }
      }
    } else {
      if (f[12] <= 0.01488885f) {
        return 1.000000f;
      } else {
        if (f[13] <= 0.06083954f) {
          return 0.000000f;
        } else {
          return 0.333333f;
        }
      }
    }
  }
}

static inline float nilm_c1_t14(const float* f) {
  if (f[0] <= 1.116f) {
    if (f[7] <= 0.004985f) {
      return 0.000000f;
    } else {
      return 1.000000f;
    }
  } else {
    if (f[6] <= 0.817637f) {
      if (f[10] <= 0.221145f) {
        if (f[0] <= 1.714f) {
          if (f[0] <= 1.6315f) {
            if (f[6] <= 0.5479125f) {
              if (f[2] <= 1.585167f) {
                if (f[4] <= 0.023f) {
                  if (f[9] <= 17.53025f) {
                    return 0.000000f;
                  } else {
                    if (f[0] <= 1.2775f) {
                      return 0.000000f;
                    } else {
                      return 0.615385f;
                    }
                  }
                } else {
                  return 0.800000f;
                }
              } else {
                if (f[10] <= 0.1290585f) {
                  if (f[8] <= 19.01188f) {
                    return 1.000000f;
                  } else {
                    if (f[2] <= 1.589833f) {
                      return 0.000000f;
                    } else {
                      return 0.794872f;
                    }
                  }
                } else {
                  if (f[0] <= 1.6125f) {
                    return 0.666667f;
                  } else {
                    return 0.000000f;
                  }
                }
              }
            } else {
              if (f[2] <= 1.634333f) {
                if (f[13] <= 0.1211615f) {
                  if (f[9] <= 0.528579f) {
                    return 1.000000f;
                  } else {
                    if (f[6] <= 0.776966f) {
                      return 0.104895f;
                    } else {
                      return 0.411765f;
                    }
                  }
                } else {
                  return 1.000000f;
                }
              } else {
                return 1.000000f;
              }
            }
          } else {
            if (f[2] <= 1.629667f) {
              return 0.833333f;
            } else {
              return 1.000000f;
            }
          }
        } else {
          return 0.000000f;
        }
      } else {
        if (f[11] <= 0.001552681f) {
          if (f[6] <= 0.2911945f) {
            if (f[12] <= 0.007930676f) {
              if (f[4] <= 0.0065f) {
                if (f[4] <= 0.0045f) {
                  if (f[8] <= 5.072802f) {
                    if (f[6] <= 0.235843f) {
                      return 0.333333f;
                    } else {
                      return 1.000000f;
                    }
                  } else {
                    if (f[2] <= 1.281167f) {
                      return 0.019608f;
                    } else {
                      return 0.545455f;
                    }
                  }
                } else {
                  if (f[6] <= 0.1936885f) {
                    if (f[2] <= 1.2805f) {
                      return 0.000000f;
                    } else {
                      return 0.842105f;
                    }
                  } else {
                    if (f[0] <= 1.28f) {
                      return 0.000000f;
                    } else {
                      return 0.750000f;
                    }
                  }
                }
              } else {
                if (f[0] <= 1.2755f) {
                  if (f[14] <= 0.2280709f) {
                    if (f[4] <= 0.0205f) {
                      return 0.027778f;
                    } else {
                      return 0.500000f;
                    }
                  } else {
                    return 0.000000f;
                  }
                } else {
                  if (f[5] <= 0.050829f) {
                    if (f[12] <= 0.006606619f) {
                      return 0.187500f;
                    } else {
                      return 0.636364f;
                    }
                  } else {
                    return 1.000000f;
                  }
                }
              }
            } else {
              if (f[10] <= 10.35597f) {
                return 0.750000f;
              } else {
                return 1.000000f;
              }
            }
          } else {
            if (f[8] <= 12.01384f) {
              return 1.000000f;
            } else {
              return 0.750000f;
            }
          }
        } else {
          if (f[3] <= 0.02312509f) {
            if (f[14] <= 0.8428255f) {
              if (f[5] <= 0.068565f) {
                return 0.333333f;
              } else {
                if (f[0] <= 1.6325f) {
                  if (f[13] <= 0.01476692f) {
                    if (f[14] <= 0.1926799f) {
                      return 0.000000f;
                    } else {
                      return 0.750000f;
                    }
                  } else {
                    if (f[3] <= 0.02071764f) {
                      return 0.023256f;
                    } else {
                      return 0.250000f;
                    }
                  }
                } else {
                  if (f[6] <= 0.769972f) {
                    return 0.000000f;
                  } else {
                    return 0.428571f;
                  }
                }
              }
            } else {
              return 0.750000f;
            }
          } else {
            if (f[4] <= 0.144f) {
              if (f[7] <= 1.756741f) {
                return 1.000000f;
              } else {
                if (f[6] <= 0.681481f) {
                  if (f[10] <= 1.10814f) {
                    return 0.333333f;
                  } else {
                    return 0.000000f;
                  }
                } else {
                  return 1.000000f;
                }
              }
            } else {
              if (f[16] <= 0.1897315f) {
                return 0.250000f;
              } else {
                return 0.000000f;
              }
            }
          }
        }
      }
    } else {
      if (f[2] <= 1.585667f) {
        if (f[10] <= 0.110281f) {
          if (f[5] <= 0.143663f) {
            return 0.666667f;
          } else {
            return 0.400000f;
          }
        } else {
          return 0.000000f;
        }
      } else {
        if (f[6] <= 1.176204f) {
          if (f[0] <= 1.6825f) {
            if (f[10] <= 0.257894f) {
              if (f[3] <= 0.00550549f) {
                if (f[8] <= 27.31941f) {
                  if (f[6] <= 0.8542985f) {
                    return 0.625000f;
                  } else {
                    if (f[8] <= 14.36428f) {
                      return 0.875000f;
                    } else {
                      return 1.000000f;
                    }
                  }
                } else {
                  if (f[13] <= 0.02788593f) {
                    return 0.600000f;
                  } else {
                    return 0.333333f;
                  }
                }
              } else {
                if (f[6] <= 0.961075f) {
                  if (f[6] <= 0.830153f) {
                    if (f[6] <= 0.8243125f) {
                      return 1.000000f;
                    } else {
                      return 0.666667f;
                    }
                  } else {
                    if (f[0] <= 1.586f) {
                      return 0.833333f;
                    } else {
                      return 1.000000f;
                    }
                  }
                } else {
                  if (f[14] <= 0.2798922f) {
                    return 0.500000f;
                  } else {
                    if (f[11] <= 0.004152681f) {
                      return 1.000000f;
                    } else {
                      return 0.666667f;
                    }
                  }
                }
              }
            } else {
              if (f[6] <= 0.8360535f) {
                return 0.333333f;
              } else {
                return 0.000000f;
              }
            }
          } else {
            return 0.000000f;
          }
        } else {
          return 0.000000f;
        }
      }
    }
  }
}

static inline float nilm_c1_t15(const float* f) {
  if (f[6] <= 0.075169f) {
    if (f[7] <= 0.004894f) {
      return 0.000000f;
    } else {
      if (f[2] <= 0.1693333f) {
        return 0.800000f;
      } else {
        return 1.000000f;
      }
    }
  } else {
    if (f[16] <= 0.004412075f) {
      if (f[8] <= 36.7111f) {
        if (f[13] <= 0.1249483f) {
          if (f[2] <= 1.719f) {
            if (f[13] <= 0.02257097f) {
              if (f[5] <= 0.067342f) {
                return 0.333333f;
              } else {
                if (f[17] <= 0.02041673f) {
                  return 1.000000f;
                } else {
                  if (f[13] <= 0.01724284f) {
                    return 1.000000f;
                  } else {
                    if (f[8] <= 15.70463f) {
                      return 1.000000f;
                    } else {
                      return 0.666667f;
                    }
                  }
                }
              }
            } else {
              if (f[2] <= 1.626f) {
                if (f[9] <= 3.5268f) {
                  if (f[8] <= 29.50703f) {
                    return 0.750000f;
                  } else {
                    return 1.000000f;
                  }
                } else {
                  if (f[14] <= 0.4155242f) {
                    if (f[7] <= 3.299893f) {
                      return 0.940000f;
                    } else {
                      return 0.370588f;
                    }
                  } else {
                    if (f[17] <= 0.02454378f) {
                      return 0.080000f;
                    } else {
                      return 0.562500f;
                    }
                  }
                }
              } else {
                if (f[2] <= 1.628333f) {
                  if (f[6] <= 0.542054f) {
                    return 1.000000f;
                  } else {
                    return 0.500000f;
                  }
                } else {
                  return 1.000000f;
                }
              }
            }
          } else {
            return 0.000000f;
          }
        } else {
          if (f[15] <= 0.1093583f) {
            if (f[2] <= 1.613667f) {
              return 1.000000f;
            } else {
              return 0.571429f;
            }
          } else {
            return 1.000000f;
          }
        }
      } else {
        return 0.000000f;
      }
    } else {
      if (f[11] <= 0.001552681f) {
        if (f[1] <= 0.5f) {
          if (f[6] <= 0.135834f) {
            return 0.400000f;
          } else {
            return 0.000000f;
          }
        } else {
          if (f[0] <= 1.2795f) {
            if (f[3] <= 0.007922122f) {
              if (f[0] <= 1.2745f) {
                return 0.000000f;
              } else {
                if (f[8] <= 9.088336f) {
                  if (f[6] <= 0.234105f) {
                    return 0.166667f;
                  } else {
                    return 0.750000f;
                  }
                } else {
                  return 0.000000f;
                }
              }
            } else {
              if (f[15] <= 0.7592816f) {
                if (f[10] <= 18.56511f) {
                  return 0.000000f;
                } else {
                  return 0.600000f;
                }
              } else {
                return 0.750000f;
              }
            }
          } else {
            if (f[2] <= 1.2825f) {
              if (f[10] <= 15.48598f) {
                if (f[17] <= 0.012084f) {
                  return 0.000000f;
                } else {
                  return 0.333333f;
                }
              } else {
                return 0.500000f;
              }
            } else {
              if (f[0] <= 1.4355f) {
                if (f[7] <= 2.248408f) {
                  if (f[3] <= 0.00137361f) {
                    return 0.500000f;
                  } else {
                    if (f[16] <= 0.5553703f) {
                      return 0.986667f;
                    } else {
                      return 0.888889f;
                    }
                  }
                } else {
                  return 0.250000f;
                }
              } else {
                return 0.000000f;
              }
            }
          }
        }
      } else {
        if (f[3] <= 0.04996821f) {
          if (f[9] <= 0.3618355f) {
            return 0.500000f;
          } else {
            if (f[10] <= 0.3376075f) {
              if (f[10] <= 0.316621f) {
                if (f[5] <= 0.1418345f) {
                  return 0.666667f;
                } else {
                  if (f[17] <= 0.02814426f) {
                    return 0.000000f;
                  } else {
                    return 0.333333f;
                  }
                }
              } else {
                if (f[2] <= 1.5895f) {
                  return 0.333333f;
                } else {
                  return 0.800000f;
                }
              }
            } else {
              if (f[7] <= 0.7686005f) {
                return 0.600000f;
              } else {
                if (f[14] <= 0.7510643f) {
                  if (f[10] <= 9.372473f) {
                    if (f[3] <= 0.02222145f) {
                      return 0.005479f;
                    } else {
                      return 0.166667f;
                    }
                  } else {
                    return 0.666667f;
                  }
                } else {
                  if (f[8] <= 26.9682f) {
                    return 0.800000f;
                  } else {
                    return 0.000000f;
                  }
                }
              }
            }
          }
        } else {
          if (f[7] <= 1.540205f) {
            return 1.000000f;
          } else {
            if (f[12] <= 0.01341574f) {
              return 0.000000f;
            } else {
              return 0.666667f;
            }
          }
        }
      }
    }
  }
}

static inline float nilm_c1_t16(const float* f) {
  if (f[2] <= 0.818f) {
    if (f[11] <= 0.04813398f) {
      if (f[7] <= 0.004218f) {
        return 0.000000f;
      } else {
        if (f[4] <= 0.1105f) {
          return 1.000000f;
        } else {
          return 0.833333f;
        }
      }
    } else {
      return 0.000000f;
    }
  } else {
    if (f[4] <= 0.0305f) {
      if (f[2] <= 1.623833f) {
        if (f[2] <= 1.275833f) {
          return 0.000000f;
        } else {
          if (f[0] <= 1.4635f) {
            if (f[12] <= 0.007466604f) {
              if (f[13] <= 0.003556005f) {
                return 0.000000f;
              } else {
                if (f[7] <= 2.251537f) {
                  if (f[1] <= 0.5f) {
                    return 0.000000f;
                  } else {
                    if (f[0] <= 1.2845f) {
                      return 0.545455f;
                    } else {
                      return 0.775862f;
                    }
                  }
                } else {
                  return 0.000000f;
                }
              }
            } else {
              return 1.000000f;
            }
          } else {
            if (f[17] <= 0.01127467f) {
              if (f[2] <= 1.585f) {
                return 0.250000f;
              } else {
                if (f[11] <= 0.003503829f) {
                  return 1.000000f;
                } else {
                  return 0.750000f;
                }
              }
            } else {
              if (f[10] <= 0.161977f) {
                if (f[13] <= 0.124167f) {
                  if (f[7] <= 0.905608f) {
                    if (f[5] <= 0.2502325f) {
                      return 1.000000f;
                    } else {
                      return 0.666667f;
                    }
                  } else {
                    if (f[14] <= 0.8529081f) {
                      return 0.378906f;
                    } else {
                      return 1.000000f;
                    }
                  }
                } else {
                  return 1.000000f;
                }
              } else {
                if (f[13] <= 0.01411889f) {
                  return 0.571429f;
                } else {
                  if (f[8] <= 2.819939f) {
                    if (f[13] <= 0.115484f) {
                      return 0.032787f;
                    } else {
                      return 0.571429f;
                    }
                  } else {
                    if (f[3] <= 0.05998868f) {
                      return 0.016620f;
                    } else {
                      return 0.250000f;
                    }
                  }
                }
              }
            }
          }
        }
      } else {
        if (f[2] <= 1.701f) {
          if (f[7] <= 0.768608f) {
            return 1.000000f;
          } else {
            if (f[10] <= 0.220735f) {
              if (f[6] <= 0.7793215f) {
                if (f[11] <= 0.00467824f) {
                  if (f[9] <= 1.772715f) {
                    return 0.250000f;
                  } else {
                    if (f[2] <= 1.6295f) {
                      return 0.615385f;
                    } else {
                      return 1.000000f;
                    }
                  }
                } else {
                  if (f[5] <= 0.249809f) {
                    if (f[5] <= 0.2196295f) {
                      return 1.000000f;
                    } else {
                      return 0.666667f;
                    }
                  } else {
                    return 1.000000f;
                  }
                }
              } else {
                return 1.000000f;
              }
            } else {
              if (f[6] <= 0.747605f) {
                return 0.000000f;
              } else {
                return 1.000000f;
              }
            }
          }
        } else {
          return 0.000000f;
        }
      }
    } else {
      if (f[16] <= 0.005356925f) {
        if (f[15] <= 0.05438059f) {
          if (f[3] <= 0.01708138f) {
            return 1.000000f;
          } else {
            return 0.166667f;
          }
        } else {
          if (f[8] <= 21.83036f) {
            if (f[11] <= 0.002875857f) {
              if (f[15] <= 0.7421614f) {
                return 0.000000f;
              } else {
                return 1.000000f;
              }
            } else {
              if (f[8] <= 6.082528f) {
                return 0.666667f;
              } else {
                return 1.000000f;
              }
            }
          } else {
            if (f[0] <= 1.7065f) {
              if (f[8] <= 26.15313f) {
                return 0.500000f;
              } else {
                return 1.000000f;
              }
            } else {
              return 0.000000f;
            }
          }
        }
      } else {
        if (f[11] <= 0.003415538f) {
          if (f[8] <= 5.741069f) {
            if (f[17] <= 0.01301397f) {
              return 0.500000f;
            } else {
              return 0.000000f;
            }
          } else {
            if (f[16] <= 0.02619172f) {
              if (f[6] <= 0.717245f) {
                return 1.000000f;
              } else {
                if (f[15] <= 0.7579727f) {
                  return 0.250000f;
                } else {
                  return 0.333333f;
                }
              }
            } else {
              if (f[16] <= 0.1526101f) {
                return 0.000000f;
              } else {
                return 0.500000f;
              }
            }
          }
        } else {
          if (f[0] <= 1.469f) {
            return 0.666667f;
          } else {
            if (f[3] <= 0.09045377f) {
              return 0.000000f;
            } else {
              return 0.250000f;
            }
          }
        }
      }
    }
  }
}

static inline float nilm_c1_t17(const float* f) {
  if (f[0] <= 0.7645f) {
    if (f[9] <= 0.0100135f) {
      return 0.000000f;
    } else {
      if (f[7] <= 0.0058315f) {
        return 0.333333f;
      } else {
        return 1.000000f;
      }
    }
  } else {
    if (f[16] <= 0.004429141f) {
      if (f[11] <= 0.004647057f) {
        if (f[13] <= 0.02655252f) {
          if (f[2] <= 1.711667f) {
            if (f[10] <= 0.026209f) {
              if (f[9] <= 30.4832f) {
                return 0.166667f;
              } else {
                if (f[15] <= 0.7097113f) {
                  return 0.750000f;
                } else {
                  return 1.000000f;
                }
              }
            } else {
              if (f[17] <= 0.007377811f) {
                return 0.333333f;
              } else {
                return 1.000000f;
              }
            }
          } else {
            return 0.000000f;
          }
        } else {
          if (f[14] <= 0.04325577f) {
            return 0.000000f;
          } else {
            if (f[9] <= 58.04491f) {
              if (f[9] <= 51.61659f) {
                if (f[0] <= 1.704f) {
                  if (f[2] <= 1.628667f) {
                    if (f[17] <= 0.01747096f) {
                      return 0.812500f;
                    } else {
                      return 0.276596f;
                    }
                  } else {
                    return 1.000000f;
                  }
                } else {
                  return 0.000000f;
                }
              } else {
                return 1.000000f;
              }
            } else {
              return 0.000000f;
            }
          }
        }
      } else {
        if (f[2] <= 1.7305f) {
          if (f[14] <= 0.7436194f) {
            if (f[3] <= 0.009279605f) {
              if (f[7] <= 4.596866f) {
                if (f[17] <= 0.01651278f) {
                  if (f[12] <= 0.009347183f) {
                    if (f[9] <= 16.43193f) {
                      return 0.000000f;
                    } else {
                      return 0.600000f;
                    }
                  } else {
                    return 0.000000f;
                  }
                } else {
                  if (f[13] <= 0.02225661f) {
                    return 1.000000f;
                  } else {
                    if (f[6] <= 0.4969945f) {
                      return 1.000000f;
                    } else {
                      return 0.354839f;
                    }
                  }
                }
              } else {
                if (f[3] <= 0.005801658f) {
                  if (f[9] <= 30.2447f) {
                    return 1.000000f;
                  } else {
                    if (f[3] <= 0.004346422f) {
                      return 1.000000f;
                    } else {
                      return 0.000000f;
                    }
                  }
                } else {
                  return 1.000000f;
                }
              }
            } else {
              if (f[17] <= 0.01572831f) {
                if (f[2] <= 1.596667f) {
                  return 0.000000f;
                } else {
                  return 1.000000f;
                }
              } else {
                if (f[15] <= 0.1440286f) {
                  return 0.666667f;
                } else {
                  return 1.000000f;
                }
              }
            }
          } else {
            if (f[15] <= 0.110907f) {
              return 1.000000f;
            } else {
              if (f[15] <= 0.1250547f) {
                return 0.600000f;
              } else {
                return 1.000000f;
              }
            }
          }
        } else {
          return 0.000000f;
        }
      }
    } else {
      if (f[0] <= 1.52f) {
        if (f[0] <= 1.2745f) {
          if (f[4] <= 0.0145f) {
            return 0.000000f;
          } else {
            if (f[2] <= 1.278833f) {
              return 0.000000f;
            } else {
              if (f[13] <= 0.0336448f) {
                return 1.000000f;
              } else {
                return 0.285714f;
              }
            }
          }
        } else {
          if (f[5] <= 0.027729f) {
            if (f[10] <= 16.11801f) {
              if (f[1] <= 0.5f) {
                if (f[7] <= 0.5107785f) {
                  return 0.250000f;
                } else {
                  return 0.000000f;
                }
              } else {
                return 0.857143f;
              }
            } else {
              return 0.000000f;
            }
          } else {
            if (f[10] <= 16.38638f) {
              if (f[13] <= 0.06974035f) {
                if (f[12] <= 0.007693055f) {
                  if (f[0] <= 1.291f) {
                    if (f[5] <= 0.031079f) {
                      return 1.000000f;
                    } else {
                      return 0.488372f;
                    }
                  } else {
                    if (f[5] <= 0.0445795f) {
                      return 0.000000f;
                    } else {
                      return 0.500000f;
                    }
                  }
                } else {
                  return 1.000000f;
                }
              } else {
                return 0.000000f;
              }
            } else {
              if (f[2] <= 1.279167f) {
                return 0.000000f;
              } else {
                if (f[5] <= 0.029953f) {
                  return 0.600000f;
                } else {
                  if (f[14] <= 0.3671094f) {
                    return 1.000000f;
                  } else {
                    if (f[4] <= 0.004f) {
                      return 0.800000f;
                    } else {
                      return 1.000000f;
                    }
                  }
                }
              }
            }
          }
        }
      } else {
        if (f[3] <= 0.02074179f) {
          if (f[10] <= 0.343858f) {
            if (f[12] <= 0.02391194f) {
              if (f[10] <= 0.319198f) {
                if (f[0] <= 1.6275f) {
                  return 0.000000f;
                } else {
                  return 0.333333f;
                }
              } else {
                if (f[4] <= 0.0215f) {
                  return 0.800000f;
                } else {
                  return 0.000000f;
                }
              }
            } else {
              return 0.750000f;
            }
          } else {
            if (f[8] <= 33.36743f) {
              if (f[2] <= 1.6385f) {
                if (f[16] <= 0.01168402f) {
                  if (f[3] <= 0.002612232f) {
                    return 0.181818f;
                  } else {
                    if (f[7] <= 1.404932f) {
                      return 0.250000f;
                    } else {
                      return 0.000000f;
                    }
                  }
                } else {
                  if (f[5] <= 0.283744f) {
                    if (f[17] <= 0.03438463f) {
                      return 0.000000f;
                    } else {
                      return 0.058824f;
                    }
                  } else {
                    if (f[9] <= 2.084926f) {
                      return 0.250000f;
                    } else {
                      return 0.018868f;
                    }
                  }
                }
              } else {
                return 0.500000f;
              }
            } else {
              return 0.400000f;
            }
          }
        } else {
          if (f[7] <= 2.100146f) {
            if (f[6] <= 0.785319f) {
              return 1.000000f;
            } else {
              return 0.250000f;
            }
          } else {
            if (f[17] <= 0.02579574f) {
              if (f[8] <= 16.00835f) {
                return 0.000000f;
              } else {
                return 0.400000f;
              }
            } else {
              return 0.600000f;
            }
          }
        }
      }
    }
  }
}

static inline float nilm_c1_t18(const float* f) {
  if (f[7] <= 0.6306045f) {
    if (f[2] <= 0.1371667f) {
      return 0.000000f;
    } else {
      if (f[9] <= 14.30587f) {
        if (f[10] <= 9.363309f) {
          return 1.000000f;
        } else {
          if (f[3] <= 0.002612232f) {
            return 0.500000f;
          } else {
            if (f[10] <= 18.06396f) {
              return 0.250000f;
            } else {
              return 0.000000f;
            }
          }
        }
      } else {
        if (f[5] <= 0.04418f) {
          if (f[14] <= 0.3399022f) {
            if (f[6] <= 0.1365285f) {
              return 0.727273f;
            } else {
              if (f[10] <= 15.86119f) {
                if (f[13] <= 0.003796806f) {
                  return 0.250000f;
                } else {
                  return 0.000000f;
                }
              } else {
                if (f[2] <= 1.281f) {
                  return 0.000000f;
                } else {
                  return 1.000000f;
                }
              }
            }
          } else {
            return 0.000000f;
          }
        } else {
          if (f[2] <= 1.275667f) {
            return 0.000000f;
          } else {
            return 1.000000f;
          }
        }
      }
    }
  } else {
    if (f[16] <= 0.003537038f) {
      if (f[13] <= 0.1209744f) {
        if (f[5] <= 0.3265875f) {
          if (f[0] <= 1.714f) {
            if (f[0] <= 1.5905f) {
              if (f[3] <= 0.007287673f) {
                if (f[4] <= 0.0115f) {
                  if (f[7] <= 3.394531f) {
                    return 0.000000f;
                  } else {
                    if (f[8] <= 14.50732f) {
                      return 0.000000f;
                    } else {
                      return 0.333333f;
                    }
                  }
                } else {
                  if (f[2] <= 1.58375f) {
                    return 0.250000f;
                  } else {
                    return 0.750000f;
                  }
                }
              } else {
                if (f[15] <= 0.789507f) {
                  if (f[11] <= 0.003724694f) {
                    if (f[13] <= 0.05452231f) {
                      return 0.916667f;
                    } else {
                      return 0.285714f;
                    }
                  } else {
                    if (f[4] <= 0.0215f) {
                      return 0.000000f;
                    } else {
                      return 0.583333f;
                    }
                  }
                } else {
                  return 1.000000f;
                }
              }
            } else {
              if (f[5] <= 0.0888685f) {
                return 0.000000f;
              } else {
                if (f[14] <= 0.8462206f) {
                  if (f[15] <= 0.2829876f) {
                    if (f[6] <= 0.8224345f) {
                      return 0.105263f;
                    } else {
                      return 1.000000f;
                    }
                  } else {
                    if (f[2] <= 1.6255f) {
                      return 0.629310f;
                    } else {
                      return 0.981308f;
                    }
                  }
                } else {
                  return 1.000000f;
                }
              }
            }
          } else {
            return 0.000000f;
          }
        } else {
          return 0.000000f;
        }
      } else {
        if (f[14] <= 0.1695952f) {
          if (f[11] <= 0.00395887f) {
            return 0.250000f;
          } else {
            return 1.000000f;
          }
        } else {
          return 1.000000f;
        }
      }
    } else {
      if (f[6] <= 0.278161f) {
        if (f[11] <= 0.000609891f) {
          return 0.000000f;
        } else {
          if (f[2] <= 1.2815f) {
            if (f[0] <= 1.282f) {
              if (f[14] <= 0.07912804f) {
                if (f[5] <= 0.02853f) {
                  return 0.333333f;
                } else {
                  return 0.000000f;
                }
              } else {
                return 0.000000f;
              }
            } else {
              if (f[17] <= 0.01098017f) {
                return 0.000000f;
              } else {
                return 0.500000f;
              }
            }
          } else {
            if (f[5] <= 0.1775755f) {
              if (f[13] <= 0.06874718f) {
                if (f[7] <= 1.648838f) {
                  return 1.000000f;
                } else {
                  if (f[13] <= 0.04322108f) {
                    return 0.333333f;
                  } else {
                    if (f[12] <= 0.005061225f) {
                      return 1.000000f;
                    } else {
                      return 0.842105f;
                    }
                  }
                }
              } else {
                return 0.000000f;
              }
            } else {
              return 0.000000f;
            }
          }
        }
      } else {
        if (f[2] <= 1.5175f) {
          if (f[4] <= 0.212f) {
            if (f[2] <= 1.282667f) {
              return 0.250000f;
            } else {
              if (f[6] <= 0.5234625f) {
                return 1.000000f;
              } else {
                return 0.750000f;
              }
            }
          } else {
            return 0.090909f;
          }
        } else {
          if (f[0] <= 1.639f) {
            if (f[17] <= 0.0112883f) {
              return 0.600000f;
            } else {
              if (f[17] <= 0.03443291f) {
                if (f[10] <= 5.167362f) {
                  if (f[10] <= 1.672435f) {
                    if (f[15] <= 0.05612526f) {
                      return 0.210526f;
                    } else {
                      return 0.040670f;
                    }
                  } else {
                    return 0.000000f;
                  }
                } else {
                  return 0.285714f;
                }
              } else {
                if (f[9] <= 7.629301f) {
                  if (f[7] <= 3.122744f) {
                    return 0.000000f;
                  } else {
                    if (f[17] <= 0.03772929f) {
                      return 1.000000f;
                    } else {
                      return 0.666667f;
                    }
                  }
                } else {
                  return 0.000000f;
                }
              }
            }
          } else {
            if (f[16] <= 0.01590351f) {
              if (f[16] <= 0.004988781f) {
                return 0.500000f;
              } else {
                return 0.000000f;
              }
            } else {
              if (f[16] <= 0.03382252f) {
                return 1.000000f;
              } else {
                return 0.500000f;
              }
            }
          }
        }
      }
    }
  }
}

static inline float nilm_c1_t19(const float* f) {
  if (f[8] <= 1.690733f) {
    if (f[7] <= 0.006077f) {
      return 0.000000f;
    } else {
      if (f[3] <= 0.0835992f) {
        return 1.000000f;
      } else {
        return 0.666667f;
      }
    }
  } else {
    if (f[13] <= 0.01420169f) {
      if (f[2] <= 1.281833f) {
        if (f[3] <= 0.009463117f) {
          return 0.000000f;
        } else {
          return 0.500000f;
        }
      } else {
        if (f[9] <= 57.12896f) {
          if (f[15] <= 0.8010984f) {
            if (f[3] <= 0.003195519f) {
              if (f[8] <= 13.92823f) {
                if (f[5] <= 0.037622f) {
                  return 0.333333f;
                } else {
                  return 1.000000f;
                }
              } else {
                return 1.000000f;
              }
            } else {
              if (f[17] <= 0.009448168f) {
                if (f[15] <= 0.614429f) {
                  return 0.666667f;
                } else {
                  return 1.000000f;
                }
              } else {
                return 1.000000f;
              }
            }
          } else {
            return 0.666667f;
          }
        } else {
          return 0.000000f;
        }
      }
    } else {
      if (f[10] <= 0.151294f) {
        if (f[8] <= 36.7111f) {
          if (f[2] <= 1.722167f) {
            if (f[15] <= 0.09439801f) {
              if (f[16] <= 0.003107788f) {
                if (f[3] <= 0.002392458f) {
                  return 0.800000f;
                } else {
                  return 1.000000f;
                }
              } else {
                return 0.666667f;
              }
            } else {
              if (f[7] <= 5.70109f) {
                if (f[9] <= 34.60606f) {
                  if (f[14] <= 0.2177585f) {
                    if (f[16] <= 0.001907555f) {
                      return 0.000000f;
                    } else {
                      return 0.166667f;
                    }
                  } else {
                    if (f[7] <= 4.182921f) {
                      return 0.474359f;
                    } else {
                      return 0.875000f;
                    }
                  }
                } else {
                  if (f[13] <= 0.08538851f) {
                    if (f[16] <= 0.000211156f) {
                      return 0.750000f;
                    } else {
                      return 1.000000f;
                    }
                  } else {
                    if (f[10] <= 0.06305f) {
                      return 0.894737f;
                    } else {
                      return 0.176471f;
                    }
                  }
                }
              } else {
                if (f[13] <= 0.121264f) {
                  if (f[17] <= 0.01975128f) {
                    return 0.000000f;
                  } else {
                    return 1.000000f;
                  }
                } else {
                  return 1.000000f;
                }
              }
            }
          } else {
            return 0.000000f;
          }
        } else {
          return 0.000000f;
        }
      } else {
        if (f[3] <= 0.02263977f) {
          if (f[0] <= 1.5005f) {
            if (f[6] <= 0.290975f) {
              if (f[13] <= 0.03796496f) {
                if (f[2] <= 1.275f) {
                  return 0.000000f;
                } else {
                  if (f[13] <= 0.0170847f) {
                    return 0.111111f;
                  } else {
                    if (f[5] <= 0.024852f) {
                      return 0.000000f;
                    } else {
                      return 0.842105f;
                    }
                  }
                }
              } else {
                if (f[2] <= 1.282667f) {
                  if (f[8] <= 12.35822f) {
                    return 0.000000f;
                  } else {
                    if (f[17] <= 0.01061656f) {
                      return 0.000000f;
                    } else {
                      return 0.333333f;
                    }
                  }
                } else {
                  if (f[10] <= 0.6693955f) {
                    return 0.250000f;
                  } else {
                    if (f[11] <= 0.0008038642f) {
                      return 0.800000f;
                    } else {
                      return 0.952381f;
                    }
                  }
                }
              }
            } else {
              return 1.000000f;
            }
          } else {
            if (f[16] <= 0.003847094f) {
              if (f[0] <= 1.7065f) {
                if (f[14] <= 0.06292978f) {
                  return 0.000000f;
                } else {
                  if (f[9] <= 40.76642f) {
                    if (f[0] <= 1.593f) {
                      return 0.000000f;
                    } else {
                      return 1.000000f;
                    }
                  } else {
                    return 1.000000f;
                  }
                }
              } else {
                return 0.000000f;
              }
            } else {
              if (f[9] <= 0.7328215f) {
                if (f[10] <= 1.614051f) {
                  return 0.800000f;
                } else {
                  return 0.000000f;
                }
              } else {
                if (f[14] <= 0.08162136f) {
                  if (f[14] <= 0.07866645f) {
                    if (f[2] <= 1.623833f) {
                      return 0.022059f;
                    } else {
                      return 0.375000f;
                    }
                  } else {
                    return 0.600000f;
                  }
                } else {
                  if (f[2] <= 1.632667f) {
                    if (f[12] <= 0.01974021f) {
                      return 0.010508f;
                    } else {
                      return 0.040000f;
                    }
                  } else {
                    return 0.200000f;
                  }
                }
              }
            }
          }
        } else {
          if (f[7] <= 2.09419f) {
            return 1.000000f;
          } else {
            if (f[6] <= 0.6619765f) {
              if (f[12] <= 0.01341574f) {
                return 0.000000f;
              } else {
                return 0.250000f;
              }
            } else {
              if (f[8] <= 21.19369f) {
                return 0.428571f;
              } else {
                return 1.000000f;
              }
            }
          }
        }
      }
    }
  }
}

static inline float nilm_c1_t20(const float* f) {
  if (f[2] <= 0.7893333f) {
    if (f[11] <= 0.008073663f) {
      if (f[14] <= 0.06767545f) {
        return 0.333333f;
      } else {
        if (f[6] <= 0.00079f) {
          return 0.750000f;
        } else {
          return 1.000000f;
        }
      }
    } else {
      return 0.000000f;
    }
  } else {
    if (f[10] <= 0.208278f) {
      if (f[9] <= 58.2552f) {
        if (f[7] <= 0.6580295f) {
          if (f[16] <= 0.003701721f) {
            return 1.000000f;
          } else {
            return 0.750000f;
          }
        } else {
          if (f[10] <= 0.0120075f) {
            if (f[15] <= 0.7856922f) {
              if (f[4] <= 0.0255f) {
                if (f[13] <= 0.03679111f) {
                  return 0.250000f;
                } else {
                  if (f[7] <= 4.24333f) {
                    return 0.000000f;
                  } else {
                    return 0.166667f;
                  }
                }
              } else {
                return 0.666667f;
              }
            } else {
              return 1.000000f;
            }
          } else {
            if (f[13] <= 0.1249483f) {
              if (f[14] <= 0.1481083f) {
                if (f[10] <= 0.127029f) {
                  if (f[9] <= 42.97903f) {
                    if (f[11] <= 0.003198472f) {
                      return 1.000000f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    if (f[12] <= 0.01584974f) {
                      return 1.000000f;
                    } else {
                      return 0.857143f;
                    }
                  }
                } else {
                  if (f[2] <= 1.627667f) {
                    if (f[17] <= 0.0116983f) {
                      return 0.666667f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    return 1.000000f;
                  }
                }
              } else {
                if (f[6] <= 0.326383f) {
                  if (f[7] <= 1.458648f) {
                    return 0.200000f;
                  } else {
                    return 0.000000f;
                  }
                } else {
                  if (f[9] <= 2.976779f) {
                    if (f[8] <= 37.38462f) {
                      return 0.972222f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    if (f[15] <= 0.3212653f) {
                      return 0.179487f;
                    } else {
                      return 0.572581f;
                    }
                  }
                }
              }
            } else {
              if (f[16] <= 0.003305813f) {
                return 1.000000f;
              } else {
                return 0.833333f;
              }
            }
          }
        }
      } else {
        return 0.000000f;
      }
    } else {
      if (f[2] <= 1.534667f) {
        if (f[12] <= 0.007946182f) {
          if (f[16] <= 0.5597901f) {
            if (f[9] <= 34.65666f) {
              if (f[6] <= 0.2911945f) {
                if (f[2] <= 1.281833f) {
                  if (f[5] <= 0.0451955f) {
                    if (f[11] <= 0.001094711f) {
                      return 0.000000f;
                    } else {
                      return 0.066667f;
                    }
                  } else {
                    if (f[5] <= 0.046058f) {
                      return 0.500000f;
                    } else {
                      return 0.000000f;
                    }
                  }
                } else {
                  if (f[7] <= 2.243015f) {
                    if (f[8] <= 13.7294f) {
                      return 0.909091f;
                    } else {
                      return 0.200000f;
                    }
                  } else {
                    return 0.000000f;
                  }
                }
              } else {
                return 1.000000f;
              }
            } else {
              if (f[2] <= 1.282667f) {
                return 0.000000f;
              } else {
                if (f[4] <= 0.0085f) {
                  return 1.000000f;
                } else {
                  return 0.750000f;
                }
              }
            }
          } else {
            return 1.000000f;
          }
        } else {
          if (f[12] <= 0.01873469f) {
            if (f[4] <= 0.0075f) {
              if (f[11] <= 0.001076626f) {
                return 1.000000f;
              } else {
                if (f[0] <= 1.282f) {
                  return 0.166667f;
                } else {
                  return 0.500000f;
                }
              }
            } else {
              if (f[9] <= 26.53782f) {
                return 1.000000f;
              } else {
                return 0.750000f;
              }
            }
          } else {
            return 0.000000f;
          }
        }
      } else {
        if (f[7] <= 0.72652f) {
          if (f[7] <= 0.5462465f) {
            return 0.500000f;
          } else {
            return 1.000000f;
          }
        } else {
          if (f[7] <= 6.200285f) {
            if (f[2] <= 1.631833f) {
              if (f[10] <= 6.148509f) {
                if (f[4] <= 0.0545f) {
                  if (f[8] <= 33.4318f) {
                    if (f[16] <= 0.0114805f) {
                      return 0.034783f;
                    } else {
                      return 0.007267f;
                    }
                  } else {
                    return 0.333333f;
                  }
                } else {
                  return 0.500000f;
                }
              } else {
                return 0.333333f;
              }
            } else {
              if (f[2] <= 1.677833f) {
                if (f[11] <= 0.003296356f) {
                  return 1.000000f;
                } else {
                  if (f[9] <= 38.08928f) {
                    return 0.200000f;
                  } else {
                    return 0.200000f;
                  }
                }
              } else {
                return 0.000000f;
              }
            }
          } else {
            return 0.666667f;
          }
        }
      }
    }
  }
}

static inline float nilm_c1_t21(const float* f) {
  if (f[7] <= 0.7662715f) {
    if (f[17] <= 0.2966755f) {
      if (f[2] <= 0.82075f) {
        if (f[4] <= 0.118f) {
          if (f[14] <= 0.06942715f) {
            return 0.600000f;
          } else {
            return 1.000000f;
          }
        } else {
          return 0.333333f;
        }
      } else {
        if (f[5] <= 0.04418f) {
          if (f[17] <= 0.01807545f) {
            if (f[12] <= 0.007724293f) {
              if (f[17] <= 0.01088788f) {
                if (f[9] <= 17.28834f) {
                  return 0.200000f;
                } else {
                  if (f[17] <= 0.007602346f) {
                    return 0.000000f;
                  } else {
                    if (f[8] <= 6.755986f) {
                      return 0.333333f;
                    } else {
                      return 0.000000f;
                    }
                  }
                }
              } else {
                if (f[14] <= 0.341675f) {
                  return 0.750000f;
                } else {
                  return 0.000000f;
                }
              }
            } else {
              return 0.666667f;
            }
          } else {
            return 0.800000f;
          }
        } else {
          if (f[8] <= 32.59129f) {
            if (f[16] <= 0.3568431f) {
              return 1.000000f;
            } else {
              return 0.500000f;
            }
          } else {
            if (f[8] <= 32.86303f) {
              return 0.166667f;
            } else {
              if (f[15] <= 0.1376862f) {
                if (f[6] <= 0.886318f) {
                  return 1.000000f;
                } else {
                  return 0.333333f;
                }
              } else {
                return 1.000000f;
              }
            }
          }
        }
      }
    } else {
      return 0.000000f;
    }
  } else {
    if (f[10] <= 0.221739f) {
      if (f[0] <= 1.714f) {
        if (f[10] <= 0.1103825f) {
          if (f[2] <= 1.5845f) {
            if (f[4] <= 0.005f) {
              if (f[7] <= 4.827323f) {
                if (f[3] <= 0.002905681f) {
                  return 0.250000f;
                } else {
                  return 0.000000f;
                }
              } else {
                return 1.000000f;
              }
            } else {
              if (f[7] <= 2.756442f) {
                return 0.000000f;
              } else {
                if (f[5] <= 0.2476415f) {
                  return 0.000000f;
                } else {
                  return 0.333333f;
                }
              }
            }
          } else {
            if (f[6] <= 0.5013005f) {
              if (f[4] <= 0.0255f) {
                return 1.000000f;
              } else {
                if (f[2] <= 1.589333f) {
                  return 0.666667f;
                } else {
                  return 1.000000f;
                }
              }
            } else {
              if (f[9] <= 34.97837f) {
                if (f[9] <= 8.513936f) {
                  if (f[6] <= 0.748313f) {
                    if (f[2] <= 1.621167f) {
                      return 0.533333f;
                    } else {
                      return 1.000000f;
                    }
                  } else {
                    return 1.000000f;
                  }
                } else {
                  if (f[12] <= 0.01604001f) {
                    if (f[12] <= 0.01187051f) {
                      return 0.588235f;
                    } else {
                      return 0.179104f;
                    }
                  } else {
                    if (f[8] <= 27.17329f) {
                      return 0.903226f;
                    } else {
                      return 0.000000f;
                    }
                  }
                }
              } else {
                if (f[7] <= 1.12837f) {
                  return 0.714286f;
                } else {
                  if (f[16] <= 0.001603047f) {
                    if (f[12] <= 0.01035657f) {
                      return 0.909091f;
                    } else {
                      return 1.000000f;
                    }
                  } else {
                    return 0.666667f;
                  }
                }
              }
            }
          }
        } else {
          if (f[10] <= 0.117701f) {
            return 0.000000f;
          } else {
            if (f[14] <= 0.1006544f) {
              if (f[7] <= 4.205269f) {
                return 0.714286f;
              } else {
                return 0.000000f;
              }
            } else {
              if (f[16] <= 0.003298922f) {
                if (f[17] <= 0.02075274f) {
                  return 1.000000f;
                } else {
                  return 0.800000f;
                }
              } else {
                if (f[8] <= 27.37737f) {
                  if (f[6] <= 0.3256535f) {
                    return 0.000000f;
                  } else {
                    if (f[3] <= 0.007663351f) {
                      return 0.600000f;
                    } else {
                      return 0.950000f;
                    }
                  }
                } else {
                  if (f[0] <= 1.6145f) {
                    return 0.000000f;
                  } else {
                    return 0.666667f;
                  }
                }
              }
            }
          }
        }
      } else {
        return 0.000000f;
      }
    } else {
      if (f[0] <= 1.52f) {
        if (f[5] <= 0.048215f) {
          if (f[6] <= 0.259028f) {
            if (f[0] <= 1.2745f) {
              if (f[15] <= 0.8438072f) {
                return 0.000000f;
              } else {
                if (f[0] <= 1.2725f) {
                  return 0.000000f;
                } else {
                  return 0.250000f;
                }
              }
            } else {
              if (f[1] <= 0.5f) {
                return 0.000000f;
              } else {
                if (f[7] <= 2.279171f) {
                  if (f[2] <= 1.2825f) {
                    if (f[3] <= 0.008315909f) {
                      return 0.600000f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    return 1.000000f;
                  }
                } else {
                  return 0.000000f;
                }
              }
            }
          } else {
            if (f[2] <= 1.277833f) {
              return 0.000000f;
            } else {
              return 1.000000f;
            }
          }
        } else {
          if (f[0] <= 1.2725f) {
            return 0.000000f;
          } else {
            if (f[13] <= 0.06101941f) {
              return 1.000000f;
            } else {
              return 0.375000f;
            }
          }
        }
      } else {
        if (f[14] <= 0.8403545f) {
          if (f[7] <= 6.206364f) {
            if (f[0] <= 1.637f) {
              if (f[15] <= 0.8711784f) {
                if (f[6] <= 0.635688f) {
                  if (f[16] <= 0.007247458f) {
                    if (f[15] <= 0.8207443f) {
                      return 0.600000f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    if (f[15] <= 0.8219829f) {
                      return 0.000000f;
                    } else {
                      return 0.035714f;
                    }
                  }
                } else {
                  if (f[8] <= 5.228541f) {
                    if (f[13] <= 0.117491f) {
                      return 0.048780f;
                    } else {
                      return 0.444444f;
                    }
                  } else {
                    if (f[4] <= 0.0405f) {
                      return 0.014286f;
                    } else {
                      return 0.263158f;
                    }
                  }
                }
              } else {
                return 0.555556f;
              }
            } else {
              if (f[2] <= 1.716f) {
                if (f[13] <= 0.05128709f) {
                  return 0.400000f;
                } else {
                  return 0.857143f;
                }
              } else {
                return 0.000000f;
              }
            }
          } else {
            return 0.666667f;
          }
        } else {
          if (f[2] <= 1.6f) {
            return 1.000000f;
          } else {
            return 0.000000f;
          }
        }
      }
    }
  }
}

static inline float nilm_c1_t22(const float* f) {
  if (f[5] <= 0.0145535f) {
    if (f[0] <= 0.1455f) {
      if (f[0] <= 0.0395f) {
        return 0.000000f;
      } else {
        return 0.250000f;
      }
    } else {
      if (f[3] <= 0.0551685f) {
        return 1.000000f;
      } else {
        return 0.300000f;
      }
    }
  } else {
    if (f[13] <= 0.01995816f) {
      if (f[2] <= 1.279167f) {
        return 0.000000f;
      } else {
        if (f[2] <= 1.703833f) {
          if (f[10] <= 0.271185f) {
            if (f[15] <= 0.6866518f) {
              if (f[4] <= 0.0035f) {
                return 0.750000f;
              } else {
                return 1.000000f;
              }
            } else {
              return 1.000000f;
            }
          } else {
            if (f[9] <= 41.21965f) {
              if (f[17] <= 0.00753073f) {
                if (f[6] <= 0.1448255f) {
                  return 0.750000f;
                } else {
                  if (f[14] <= 0.2101625f) {
                    return 0.000000f;
                  } else {
                    return 0.250000f;
                  }
                }
              } else {
                if (f[16] <= 0.03244519f) {
                  if (f[4] <= 0.011f) {
                    if (f[7] <= 0.385847f) {
                      return 0.750000f;
                    } else {
                      return 1.000000f;
                    }
                  } else {
                    return 0.200000f;
                  }
                } else {
                  return 1.000000f;
                }
              }
            } else {
              if (f[15] <= 0.8375907f) {
                if (f[4] <= 0.021f) {
                  return 0.000000f;
                } else {
                  return 0.333333f;
                }
              } else {
                return 0.400000f;
              }
            }
          }
        } else {
          return 0.000000f;
        }
      }
    } else {
      if (f[14] <= 0.8714785f) {
        if (f[7] <= 6.253267f) {
          if (f[3] <= 0.01400785f) {
            if (f[10] <= 0.1519355f) {
              if (f[15] <= 0.8213091f) {
                if (f[0] <= 1.6995f) {
                  if (f[6] <= 0.8079545f) {
                    if (f[2] <= 1.6285f) {
                      return 0.268817f;
                    } else {
                      return 1.000000f;
                    }
                  } else {
                    if (f[2] <= 1.588167f) {
                      return 0.125000f;
                    } else {
                      return 0.981481f;
                    }
                  }
                } else {
                  return 0.000000f;
                }
              } else {
                if (f[17] <= 0.01329704f) {
                  if (f[14] <= 0.07888728f) {
                    return 0.000000f;
                  } else {
                    return 1.000000f;
                  }
                } else {
                  if (f[11] <= 0.00192034f) {
                    return 0.200000f;
                  } else {
                    if (f[10] <= 0.029865f) {
                      return 0.842105f;
                    } else {
                      return 1.000000f;
                    }
                  }
                }
              }
            } else {
              if (f[11] <= 0.001552681f) {
                if (f[12] <= 0.003518009f) {
                  return 0.000000f;
                } else {
                  if (f[10] <= 21.30519f) {
                    if (f[8] <= 3.077946f) {
                      return 0.750000f;
                    } else {
                      return 0.245902f;
                    }
                  } else {
                    if (f[5] <= 0.029953f) {
                      return 0.500000f;
                    } else {
                      return 1.000000f;
                    }
                  }
                }
              } else {
                if (f[10] <= 0.179969f) {
                  if (f[10] <= 0.1686135f) {
                    if (f[5] <= 0.1771715f) {
                      return 0.666667f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    return 0.600000f;
                  }
                } else {
                  if (f[0] <= 1.4975f) {
                    return 0.666667f;
                  } else {
                    if (f[17] <= 0.03423961f) {
                      return 0.009247f;
                    } else {
                      return 0.068966f;
                    }
                  }
                }
              }
            }
          } else {
            if (f[2] <= 1.590833f) {
              if (f[2] <= 1.522f) {
                if (f[6] <= 0.3149565f) {
                  return 0.000000f;
                } else {
                  if (f[9] <= 20.7802f) {
                    return 0.500000f;
                  } else {
                    return 1.000000f;
                  }
                }
              } else {
                if (f[7] <= 1.284237f) {
                  return 0.833333f;
                } else {
                  if (f[14] <= 0.6304944f) {
                    if (f[16] <= 0.004151608f) {
                      return 0.333333f;
                    } else {
                      return 0.015625f;
                    }
                  } else {
                    if (f[0] <= 1.5765f) {
                      return 0.666667f;
                    } else {
                      return 0.000000f;
                    }
                  }
                }
              }
            } else {
              if (f[9] <= 58.31444f) {
                if (f[8] <= 26.45636f) {
                  if (f[8] <= 15.85503f) {
                    if (f[15] <= 0.8003214f) {
                      return 0.150000f;
                    } else {
                      return 0.941176f;
                    }
                  } else {
                    if (f[2] <= 1.651667f) {
                      return 0.883721f;
                    } else {
                      return 0.400000f;
                    }
                  }
                } else {
                  if (f[14] <= 0.7744825f) {
                    return 0.000000f;
                  } else {
                    if (f[17] <= 0.02460656f) {
                      return 0.000000f;
                    } else {
                      return 1.000000f;
                    }
                  }
                }
              } else {
                return 0.000000f;
              }
            }
          }
        } else {
          return 1.000000f;
        }
      } else {
        if (f[17] <= 0.02276001f) {
          return 1.000000f;
        } else {
          if (f[2] <= 1.7005f) {
            if (f[13] <= 0.07724528f) {
              return 0.000000f;
            } else {
              return 1.000000f;
            }
          } else {
            return 0.000000f;
          }
        }
      }
    }
  }
}

static inline float nilm_c1_t23(const float* f) {
  if (f[6] <= 0.0723395f) {
    if (f[2] <= 0.1355f) {
      return 0.000000f;
    } else {
      return 1.000000f;
    }
  } else {
    if (f[15] <= 0.007920007f) {
      if (f[12] <= 0.01635596f) {
        return 1.000000f;
      } else {
        return 0.571429f;
      }
    } else {
      if (f[10] <= 0.1770115f) {
        if (f[6] <= 0.316749f) {
          if (f[7] <= 1.622303f) {
            if (f[2] <= 1.276833f) {
              return 0.000000f;
            } else {
              return 1.000000f;
            }
          } else {
            return 0.000000f;
          }
        } else {
          if (f[7] <= 0.8344235f) {
            if (f[14] <= 0.1695324f) {
              return 0.666667f;
            } else {
              if (f[13] <= 0.01761356f) {
                if (f[14] <= 0.8543918f) {
                  return 1.000000f;
                } else {
                  return 0.750000f;
                }
              } else {
                if (f[11] <= 0.006180435f) {
                  return 0.600000f;
                } else {
                  return 0.800000f;
                }
              }
            }
          } else {
            if (f[2] <= 1.728f) {
              if (f[12] <= 0.009966381f) {
                if (f[14] <= 0.4941866f) {
                  if (f[8] <= 5.740117f) {
                    if (f[10] <= 0.0776525f) {
                      return 1.000000f;
                    } else {
                      return 0.428571f;
                    }
                  } else {
                    return 1.000000f;
                  }
                } else {
                  if (f[13] <= 0.04714324f) {
                    if (f[6] <= 0.3740095f) {
                      return 1.000000f;
                    } else {
                      return 0.600000f;
                    }
                  } else {
                    return 0.000000f;
                  }
                }
              } else {
                if (f[6] <= 0.797531f) {
                  if (f[11] <= 0.004596656f) {
                    if (f[0] <= 1.6285f) {
                      return 0.122449f;
                    } else {
                      return 1.000000f;
                    }
                  } else {
                    if (f[2] <= 1.623333f) {
                      return 0.415385f;
                    } else {
                      return 0.925000f;
                    }
                  }
                } else {
                  if (f[10] <= 0.102942f) {
                    if (f[0] <= 1.578f) {
                      return 0.200000f;
                    } else {
                      return 0.936000f;
                    }
                  } else {
                    if (f[6] <= 0.883232f) {
                      return 0.680000f;
                    } else {
                      return 0.157895f;
                    }
                  }
                }
              }
            } else {
              return 0.000000f;
            }
          }
        }
      } else {
        if (f[11] <= 0.001549471f) {
          if (f[2] <= 1.282667f) {
            if (f[6] <= 0.2894685f) {
              if (f[17] <= 0.007691864f) {
                if (f[16] <= 0.05787174f) {
                  return 0.000000f;
                } else {
                  if (f[17] <= 0.007529676f) {
                    if (f[0] <= 1.283f) {
                      return 0.000000f;
                    } else {
                      return 0.500000f;
                    }
                  } else {
                    return 0.875000f;
                  }
                }
              } else {
                if (f[14] <= 0.3779625f) {
                  if (f[8] <= 3.353812f) {
                    if (f[10] <= 20.92362f) {
                      return 0.250000f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    return 0.000000f;
                  }
                } else {
                  if (f[0] <= 1.272f) {
                    return 0.000000f;
                  } else {
                    if (f[3] <= 0.006698253f) {
                      return 0.400000f;
                    } else {
                      return 0.200000f;
                    }
                  }
                }
              }
            } else {
              return 0.750000f;
            }
          } else {
            if (f[9] <= 18.92047f) {
              if (f[0] <= 1.2805f) {
                return 0.666667f;
              } else {
                if (f[16] <= 0.5588205f) {
                  if (f[11] <= 0.0007934653f) {
                    return 0.900000f;
                  } else {
                    return 1.000000f;
                  }
                } else {
                  return 0.666667f;
                }
              }
            } else {
              if (f[14] <= 0.22327f) {
                if (f[12] <= 0.005172815f) {
                  return 1.000000f;
                } else {
                  if (f[7] <= 1.96516f) {
                    return 0.833333f;
                  } else {
                    if (f[16] <= 0.008499539f) {
                      return 0.000000f;
                    } else {
                      return 0.500000f;
                    }
                  }
                }
              } else {
                return 0.111111f;
              }
            }
          }
        } else {
          if (f[3] <= 0.02899123f) {
            if (f[16] <= 0.003770824f) {
              if (f[15] <= 0.7943117f) {
                if (f[7] <= 0.900275f) {
                  return 1.000000f;
                } else {
                  return 0.600000f;
                }
              } else {
                if (f[14] <= 0.06358084f) {
                  return 0.000000f;
                } else {
                  return 0.600000f;
                }
              }
            } else {
              if (f[10] <= 10.32891f) {
                if (f[10] <= 1.555808f) {
                  if (f[2] <= 1.502833f) {
                    return 1.000000f;
                  } else {
                    if (f[2] <= 1.632667f) {
                      return 0.050265f;
                    } else {
                      return 0.400000f;
                    }
                  }
                } else {
                  if (f[15] <= 0.8393952f) {
                    if (f[10] <= 4.870008f) {
                      return 0.000000f;
                    } else {
                      return 0.050000f;
                    }
                  } else {
                    return 0.500000f;
                  }
                }
              } else {
                return 0.600000f;
              }
            }
          } else {
            if (f[15] <= 0.4742281f) {
              if (f[2] <= 1.623667f) {
                return 1.000000f;
              } else {
                return 0.666667f;
              }
            } else {
              if (f[7] <= 1.446869f) {
                return 1.000000f;
              } else {
                if (f[11] <= 0.003447658f) {
                  return 0.333333f;
                } else {
                  return 0.000000f;
                }
              }
            }
          }
        }
      }
    }
  }
}

static inline float nilm_c1_t24(const float* f) {
  if (f[0] <= 1.1275f) {
    if (f[2] <= 0.1355f) {
      return 0.000000f;
    } else {
      return 1.000000f;
    }
  } else {
    if (f[10] <= 0.1770115f) {
      if (f[7] <= 5.03495f) {
        if (f[9] <= 57.53677f) {
          if (f[10] <= 0.029553f) {
            if (f[14] <= 0.1825662f) {
              if (f[17] <= 0.01870108f) {
                return 1.000000f;
              } else {
                return 0.666667f;
              }
            } else {
              if (f[2] <= 1.606667f) {
                if (f[0] <= 1.588f) {
                  if (f[14] <= 0.5251986f) {
                    if (f[14] <= 0.2501458f) {
                      return 0.400000f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    return 0.500000f;
                  }
                } else {
                  if (f[5] <= 0.192295f) {
                    if (f[6] <= 0.5505025f) {
                      return 1.000000f;
                    } else {
                      return 0.200000f;
                    }
                  } else {
                    return 1.000000f;
                  }
                }
              } else {
                if (f[15] <= 0.7108712f) {
                  if (f[0] <= 1.693f) {
                    if (f[6] <= 0.5008925f) {
                      return 1.000000f;
                    } else {
                      return 0.097561f;
                    }
                  } else {
                    return 0.000000f;
                  }
                } else {
                  return 0.750000f;
                }
              }
            }
          } else {
            if (f[2] <= 1.698667f) {
              if (f[13] <= 0.01379666f) {
                return 1.000000f;
              } else {
                if (f[5] <= 0.0882035f) {
                  if (f[4] <= 0.0065f) {
                    return 0.571429f;
                  } else {
                    return 0.000000f;
                  }
                } else {
                  if (f[2] <= 1.59f) {
                    if (f[8] <= 21.61776f) {
                      return 0.416667f;
                    } else {
                      return 0.088235f;
                    }
                  } else {
                    if (f[6] <= 0.7900765f) {
                      return 0.762238f;
                    } else {
                      return 0.939024f;
                    }
                  }
                }
              }
            } else {
              return 0.000000f;
            }
          }
        } else {
          return 0.000000f;
        }
      } else {
        if (f[10] <= 0.097802f) {
          if (f[8] <= 9.639189f) {
            if (f[14] <= 0.1593546f) {
              if (f[16] <= 0.001197735f) {
                return 1.000000f;
              } else {
                return 0.400000f;
              }
            } else {
              if (f[17] <= 0.01707817f) {
                return 1.000000f;
              } else {
                return 0.000000f;
              }
            }
          } else {
            return 1.000000f;
          }
        } else {
          if (f[0] <= 1.5925f) {
            return 0.000000f;
          } else {
            if (f[15] <= 0.7651444f) {
              if (f[3] <= 0.006805787f) {
                return 1.000000f;
              } else {
                return 0.600000f;
              }
            } else {
              return 0.250000f;
            }
          }
        }
      }
    } else {
      if (f[11] <= 0.001597062f) {
        if (f[0] <= 1.2745f) {
          if (f[2] <= 1.278667f) {
            return 0.000000f;
          } else {
            if (f[12] <= 0.005617216f) {
              return 0.500000f;
            } else {
              return 0.250000f;
            }
          }
        } else {
          if (f[0] <= 1.2795f) {
            if (f[2] <= 1.279333f) {
              return 0.000000f;
            } else {
              if (f[2] <= 1.281667f) {
                return 0.800000f;
              } else {
                return 1.000000f;
              }
            }
          } else {
            if (f[1] <= 0.5f) {
              if (f[10] <= 15.24787f) {
                return 0.428571f;
              } else {
                return 0.000000f;
              }
            } else {
              if (f[3] <= 0.008969074f) {
                if (f[5] <= 0.0731875f) {
                  if (f[10] <= 2.088885f) {
                    if (f[12] <= 0.00391124f) {
                      return 1.000000f;
                    } else {
                      return 0.526316f;
                    }
                  } else {
                    if (f[7] <= 0.155834f) {
                      return 0.333333f;
                    } else {
                      return 0.863014f;
                    }
                  }
                } else {
                  return 0.000000f;
                }
              } else {
                if (f[2] <= 1.2815f) {
                  return 0.000000f;
                } else {
                  return 0.666667f;
                }
              }
            }
          }
        }
      } else {
        if (f[2] <= 1.630833f) {
          if (f[3] <= 0.0229207f) {
            if (f[15] <= 0.8466928f) {
              if (f[2] <= 1.458f) {
                return 0.600000f;
              } else {
                if (f[13] <= 0.1699918f) {
                  if (f[16] <= 0.003601262f) {
                    return 0.333333f;
                  } else {
                    if (f[10] <= 1.570576f) {
                      return 0.043127f;
                    } else {
                      return 0.002179f;
                    }
                  }
                } else {
                  if (f[5] <= 0.2250005f) {
                    return 0.625000f;
                  } else {
                    return 0.000000f;
                  }
                }
              }
            } else {
              if (f[4] <= 0.01f) {
                return 0.571429f;
              } else {
                if (f[16] <= 0.01038138f) {
                  return 0.000000f;
                } else {
                  return 0.250000f;
                }
              }
            }
          } else {
            if (f[16] <= 0.06413209f) {
              if (f[4] <= 0.036f) {
                return 0.666667f;
              } else {
                return 1.000000f;
              }
            } else {
              return 0.285714f;
            }
          }
        } else {
          if (f[2] <= 1.650667f) {
            if (f[6] <= 0.6938585f) {
              return 0.666667f;
            } else {
              return 1.000000f;
            }
          } else {
            if (f[12] <= 0.01115736f) {
              return 0.600000f;
            } else {
              if (f[16] <= 0.01405805f) {
                return 0.333333f;
              } else {
                return 0.000000f;
              }
            }
          }
        }
      }
    }
  }
}

static float nilm_prob_class_1(const float f[NILM_NUM_FEATURES]) {
  float sum = 0.0f;
  sum += nilm_c1_t0(f);
  sum += nilm_c1_t1(f);
  sum += nilm_c1_t2(f);
  sum += nilm_c1_t3(f);
  sum += nilm_c1_t4(f);
  sum += nilm_c1_t5(f);
  sum += nilm_c1_t6(f);
  sum += nilm_c1_t7(f);
  sum += nilm_c1_t8(f);
  sum += nilm_c1_t9(f);
  sum += nilm_c1_t10(f);
  sum += nilm_c1_t11(f);
  sum += nilm_c1_t12(f);
  sum += nilm_c1_t13(f);
  sum += nilm_c1_t14(f);
  sum += nilm_c1_t15(f);
  sum += nilm_c1_t16(f);
  sum += nilm_c1_t17(f);
  sum += nilm_c1_t18(f);
  sum += nilm_c1_t19(f);
  sum += nilm_c1_t20(f);
  sum += nilm_c1_t21(f);
  sum += nilm_c1_t22(f);
  sum += nilm_c1_t23(f);
  sum += nilm_c1_t24(f);
  return sum / 25.0f;
}

static inline float nilm_c2_t0(const float* f) {
  if (f[11] <= 0.001488968f) {
    if (f[5] <= 0.0093545f) {
      return 0.000000f;
    } else {
      if (f[0] <= 1.465f) {
        return 1.000000f;
      } else {
        if (f[3] <= 0.008272043f) {
          return 0.428571f;
        } else {
          return 1.000000f;
        }
      }
    }
  } else {
    if (f[16] <= 0.0006655675f) {
      if (f[2] <= 1.696167f) {
        return 0.000000f;
      } else {
        return 1.000000f;
      }
    } else {
      if (f[2] <= 1.722167f) {
        if (f[16] <= 0.5086143f) {
          if (f[3] <= 0.003349589f) {
            if (f[11] <= 0.001541897f) {
              return 0.600000f;
            } else {
              if (f[12] <= 0.006913652f) {
                if (f[1] <= 0.5f) {
                  return 0.000000f;
                } else {
                  return 0.250000f;
                }
              } else {
                return 0.000000f;
              }
            }
          } else {
            if (f[16] <= 0.35249f) {
              return 0.000000f;
            } else {
              if (f[7] <= 0.11259f) {
                return 0.000000f;
              } else {
                return 0.666667f;
              }
            }
          }
        } else {
          return 0.333333f;
        }
      } else {
        return 1.000000f;
      }
    }
  }
}

static inline float nilm_c2_t1(const float* f) {
  if (f[2] <= 1.710167f) {
    if (f[0] <= 1.1215f) {
      return 0.000000f;
    } else {
      if (f[0] <= 1.33f) {
        if (f[11] <= 0.001583984f) {
          return 1.000000f;
        } else {
          return 0.666667f;
        }
      } else {
        return 0.000000f;
      }
    }
  } else {
    return 1.000000f;
  }
}

static inline float nilm_c2_t2(const float* f) {
  if (f[16] <= 0.5208362f) {
    if (f[10] <= 5.408171f) {
      if (f[0] <= 1.7335f) {
        if (f[11] <= 0.001488968f) {
          if (f[9] <= 7.998376f) {
            return 0.000000f;
          } else {
            if (f[2] <= 1.2905f) {
              return 1.000000f;
            } else {
              return 0.333333f;
            }
          }
        } else {
          if (f[8] <= 36.39318f) {
            return 0.000000f;
          } else {
            return 0.200000f;
          }
        }
      } else {
        return 1.000000f;
      }
    } else {
      if (f[4] <= 0.0255f) {
        if (f[0] <= 1.4325f) {
          return 1.000000f;
        } else {
          return 0.000000f;
        }
      } else {
        return 0.000000f;
      }
    }
  } else {
    if (f[6] <= 0.1450005f) {
      return 0.750000f;
    } else {
      return 1.000000f;
    }
  }
}

static inline float nilm_c2_t3(const float* f) {
  if (f[2] <= 1.722167f) {
    if (f[10] <= 7.030743f) {
      if (f[11] <= 0.001315921f) {
        if (f[6] <= 0.074926f) {
          return 0.000000f;
        } else {
          return 1.000000f;
        }
      } else {
        if (f[13] <= 0.009129424f) {
          if (f[5] <= 0.0709275f) {
            if (f[13] <= 0.008930234f) {
              return 0.000000f;
            } else {
              return 0.750000f;
            }
          } else {
            return 0.000000f;
          }
        } else {
          if (f[9] <= 13.63807f) {
            return 0.000000f;
          } else {
            if (f[16] <= 0.1393747f) {
              if (f[2] <= 1.323833f) {
                return 0.600000f;
              } else {
                return 0.000000f;
              }
            } else {
              return 0.200000f;
            }
          }
        }
      }
    } else {
      if (f[5] <= 0.0613965f) {
        return 1.000000f;
      } else {
        return 0.000000f;
      }
    }
  } else {
    return 1.000000f;
  }
}

static inline float nilm_c2_t4(const float* f) {
  if (f[2] <= 1.722167f) {
    if (f[16] <= 0.518197f) {
      if (f[8] <= 2.859659f) {
        return 0.000000f;
      } else {
        if (f[11] <= 0.001585624f) {
          if (f[0] <= 1.426f) {
            return 1.000000f;
          } else {
            return 0.000000f;
          }
        } else {
          return 0.000000f;
        }
      }
    } else {
      if (f[9] <= 1.934129f) {
        return 0.166667f;
      } else {
        if (f[0] <= 1.293f) {
          return 1.000000f;
        } else {
          return 0.833333f;
        }
      }
    }
  } else {
    return 1.000000f;
  }
}

static inline float nilm_c2_t5(const float* f) {
  if (f[0] <= 1.7285f) {
    if (f[10] <= 5.993586f) {
      if (f[11] <= 0.001488968f) {
        if (f[9] <= 8.55166f) {
          return 0.000000f;
        } else {
          if (f[6] <= 0.3298565f) {
            return 1.000000f;
          } else {
            return 0.333333f;
          }
        }
      } else {
        return 0.000000f;
      }
    } else {
      if (f[5] <= 0.057968f) {
        return 1.000000f;
      } else {
        if (f[7] <= 2.301227f) {
          return 0.333333f;
        } else {
          return 0.000000f;
        }
      }
    }
  } else {
    if (f[16] <= 0.009809145f) {
      return 1.000000f;
    } else {
      return 0.833333f;
    }
  }
}

static inline float nilm_c2_t6(const float* f) {
  if (f[10] <= 5.311109f) {
    if (f[16] <= 0.0004810224f) {
      if (f[15] <= 0.8743833f) {
        if (f[5] <= 0.1102405f) {
          if (f[2] <= 1.712333f) {
            if (f[13] <= 0.03501522f) {
              return 1.000000f;
            } else {
              return 0.000000f;
            }
          } else {
            return 1.000000f;
          }
        } else {
          if (f[12] <= 0.005992973f) {
            if (f[8] <= 18.56845f) {
              return 0.500000f;
            } else {
              return 1.000000f;
            }
          } else {
            if (f[2] <= 1.713f) {
              return 0.000000f;
            } else {
              return 1.000000f;
            }
          }
        }
      } else {
        return 1.000000f;
      }
    } else {
      if (f[2] <= 1.728f) {
        if (f[11] <= 0.00141118f) {
          if (f[3] <= 0.006209254f) {
            if (f[8] <= 2.035791f) {
              return 0.000000f;
            } else {
              if (f[9] <= 35.0408f) {
                return 1.000000f;
              } else {
                return 0.666667f;
              }
            }
          } else {
            if (f[8] <= 2.284215f) {
              return 0.000000f;
            } else {
              if (f[12] <= 0.007426219f) {
                return 1.000000f;
              } else {
                return 0.666667f;
              }
            }
          }
        } else {
          if (f[14] <= 0.3717466f) {
            return 0.000000f;
          } else {
            if (f[9] <= 14.60716f) {
              return 0.000000f;
            } else {
              if (f[0] <= 1.535f) {
                return 0.666667f;
              } else {
                return 0.000000f;
              }
            }
          }
        }
      } else {
        return 1.000000f;
      }
    }
  } else {
    if (f[2] <= 1.340167f) {
      return 1.000000f;
    } else {
      return 0.000000f;
    }
  }
}

static inline float nilm_c2_t7(const float* f) {
  if (f[0] <= 1.7485f) {
    if (f[16] <= 0.5208362f) {
      if (f[10] <= 5.60757f) {
        if (f[17] <= 0.009052626f) {
          if (f[5] <= 0.0090685f) {
            return 0.000000f;
          } else {
            if (f[6] <= 0.3113695f) {
              if (f[17] <= 0.008929586f) {
                return 1.000000f;
              } else {
                return 0.400000f;
              }
            } else {
              return 0.000000f;
            }
          }
        } else {
          if (f[0] <= 1.7335f) {
            if (f[10] <= 1.17474f) {
              if (f[11] <= 0.001127056f) {
                if (f[6] <= 0.016415f) {
                  return 0.000000f;
                } else {
                  return 0.400000f;
                }
              } else {
                return 0.000000f;
              }
            } else {
              if (f[17] <= 0.01070858f) {
                if (f[13] <= 0.031444f) {
                  return 1.000000f;
                } else {
                  return 0.000000f;
                }
              } else {
                if (f[11] <= 0.001467212f) {
                  if (f[12] <= 0.006586662f) {
                    return 0.000000f;
                  } else {
                    return 0.666667f;
                  }
                } else {
                  return 0.000000f;
                }
              }
            }
          } else {
            return 0.600000f;
          }
        }
      } else {
        if (f[7] <= 2.606677f) {
          if (f[3] <= 0.02286349f) {
            return 1.000000f;
          } else {
            return 0.000000f;
          }
        } else {
          return 0.000000f;
        }
      }
    } else {
      if (f[16] <= 0.5621573f) {
        return 1.000000f;
      } else {
        return 0.333333f;
      }
    }
  } else {
    if (f[16] <= 0.01000161f) {
      return 1.000000f;
    } else {
      return 0.333333f;
    }
  }
}

static inline float nilm_c2_t8(const float* f) {
  if (f[2] <= 1.722167f) {
    if (f[16] <= 0.5217261f) {
      if (f[11] <= 0.001489402f) {
        if (f[8] <= 2.565143f) {
          return 0.000000f;
        } else {
          if (f[5] <= 0.0701475f) {
            return 1.000000f;
          } else {
            return 0.000000f;
          }
        }
      } else {
        if (f[11] <= 0.001567114f) {
          if (f[11] <= 0.001562599f) {
            if (f[3] <= 0.003940423f) {
              return 0.200000f;
            } else {
              return 0.000000f;
            }
          } else {
            return 0.400000f;
          }
        } else {
          if (f[7] <= 2.198227f) {
            return 0.000000f;
          } else {
            if (f[4] <= 0.0005f) {
              if (f[16] <= 0.0733128f) {
                return 0.000000f;
              } else {
                return 0.333333f;
              }
            } else {
              return 0.000000f;
            }
          }
        }
      }
    } else {
      if (f[12] <= 0.003526161f) {
        return 0.333333f;
      } else {
        return 1.000000f;
      }
    }
  } else {
    return 1.000000f;
  }
}

static inline float nilm_c2_t9(const float* f) {
  if (f[15] <= 0.8764864f) {
    if (f[11] <= 0.001488968f) {
      if (f[2] <= 0.82075f) {
        return 0.000000f;
      } else {
        if (f[9] <= 49.66387f) {
          return 1.000000f;
        } else {
          return 0.000000f;
        }
      }
    } else {
      if (f[8] <= 36.01243f) {
        if (f[6] <= 1.176204f) {
          if (f[6] <= 0.9736785f) {
            if (f[16] <= 0.0004927486f) {
              if (f[17] <= 0.01735224f) {
                if (f[6] <= 0.51579f) {
                  if (f[17] <= 0.01230182f) {
                    if (f[15] <= 0.7370956f) {
                      return 1.000000f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    if (f[0] <= 1.706f) {
                      return 0.000000f;
                    } else {
                      return 1.000000f;
                    }
                  }
                } else {
                  if (f[14] <= 0.07276402f) {
                    return 0.285714f;
                  } else {
                    if (f[6] <= 0.6488665f) {
                      return 0.428571f;
                    } else {
                      return 1.000000f;
                    }
                  }
                }
              } else {
                if (f[15] <= 0.304707f) {
                  if (f[5] <= 0.2975225f) {
                    return 0.500000f;
                  } else {
                    return 0.000000f;
                  }
                } else {
                  if (f[16] <= 0.0004406259f) {
                    return 0.000000f;
                  } else {
                    return 0.200000f;
                  }
                }
              }
            } else {
              if (f[9] <= 58.2552f) {
                if (f[10] <= 7.330056f) {
                  if (f[8] <= 16.94004f) {
                    return 0.000000f;
                  } else {
                    if (f[6] <= 0.937066f) {
                      return 0.018576f;
                    } else {
                      return 0.333333f;
                    }
                  }
                } else {
                  if (f[5] <= 0.1441455f) {
                    return 1.000000f;
                  } else {
                    return 0.000000f;
                  }
                }
              } else {
                if (f[10] <= 0.185099f) {
                  return 1.000000f;
                } else {
                  return 0.250000f;
                }
              }
            }
          } else {
            if (f[0] <= 1.6725f) {
              return 0.000000f;
            } else {
              return 1.000000f;
            }
          }
        } else {
          if (f[6] <= 1.221712f) {
            return 0.714286f;
          } else {
            return 1.000000f;
          }
        }
      } else {
        if (f[10] <= 0.079333f) {
          return 1.000000f;
        } else {
          return 0.250000f;
        }
      }
    }
  } else {
    if (f[0] <= 1.678f) {
      return 0.000000f;
    } else {
      return 1.000000f;
    }
  }
}

static inline float nilm_c2_t10(const float* f) {
  if (f[8] <= 2.844392f) {
    if (f[9] <= 66.09822f) {
      return 0.000000f;
    } else {
      return 1.000000f;
    }
  } else {
    if (f[0] <= 1.386f) {
      if (f[11] <= 0.002158912f) {
        return 1.000000f;
      } else {
        return 0.000000f;
      }
    } else {
      if (f[2] <= 1.722167f) {
        return 0.000000f;
      } else {
        return 1.000000f;
      }
    }
  }
}

static inline float nilm_c2_t11(const float* f) {
  if (f[2] <= 1.722167f) {
    if (f[10] <= 5.183145f) {
      if (f[11] <= 0.001488968f) {
        if (f[5] <= 0.0106405f) {
          return 0.000000f;
        } else {
          if (f[9] <= 44.82037f) {
            return 1.000000f;
          } else {
            return 0.000000f;
          }
        }
      } else {
        return 0.000000f;
      }
    } else {
      if (f[11] <= 0.002236714f) {
        return 1.000000f;
      } else {
        return 0.000000f;
      }
    }
  } else {
    return 1.000000f;
  }
}

static inline float nilm_c2_t12(const float* f) {
  if (f[2] <= 1.710167f) {
    if (f[0] <= 1.1685f) {
      return 0.000000f;
    } else {
      if (f[6] <= 0.296738f) {
        if (f[14] <= 0.4338487f) {
          if (f[5] <= 0.122177f) {
            return 1.000000f;
          } else {
            return 0.000000f;
          }
        } else {
          return 0.000000f;
        }
      } else {
        if (f[10] <= 7.644278f) {
          if (f[17] <= 0.009799626f) {
            if (f[13] <= 0.01964325f) {
              return 0.600000f;
            } else {
              return 0.000000f;
            }
          } else {
            if (f[11] <= 0.001427847f) {
              return 0.333333f;
            } else {
              return 0.000000f;
            }
          }
        } else {
          if (f[11] <= 0.001774399f) {
            return 1.000000f;
          } else {
            return 0.000000f;
          }
        }
      }
    }
  } else {
    return 1.000000f;
  }
}

static inline float nilm_c2_t13(const float* f) {
  if (f[10] <= 5.413885f) {
    if (f[0] <= 1.698f) {
      if (f[17] <= 0.009736745f) {
        if (f[5] <= 0.0090685f) {
          return 0.000000f;
        } else {
          if (f[2] <= 1.414333f) {
            return 1.000000f;
          } else {
            return 0.000000f;
          }
        }
      } else {
        if (f[9] <= 13.49481f) {
          return 0.000000f;
        } else {
          if (f[7] <= 0.337517f) {
            if (f[13] <= 0.00697763f) {
              return 0.000000f;
            } else {
              return 1.000000f;
            }
          } else {
            if (f[11] <= 0.001483803f) {
              return 0.428571f;
            } else {
              return 0.000000f;
            }
          }
        }
      }
    } else {
      if (f[13] <= 0.01071749f) {
        return 0.833333f;
      } else {
        if (f[3] <= 0.02339409f) {
          return 1.000000f;
        } else {
          return 0.600000f;
        }
      }
    }
  } else {
    if (f[3] <= 0.01189758f) {
      if (f[7] <= 2.327912f) {
        return 1.000000f;
      } else {
        return 0.800000f;
      }
    } else {
      return 0.000000f;
    }
  }
}

static inline float nilm_c2_t14(const float* f) {
  if (f[10] <= 5.997364f) {
    if (f[7] <= 0.151478f) {
      if (f[5] <= 0.0043645f) {
        return 0.000000f;
      } else {
        return 0.500000f;
      }
    } else {
      if (f[11] <= 0.001521814f) {
        if (f[0] <= 0.805f) {
          return 0.000000f;
        } else {
          if (f[12] <= 0.01126269f) {
            return 1.000000f;
          } else {
            if (f[6] <= 0.908656f) {
              return 0.000000f;
            } else {
              return 0.833333f;
            }
          }
        }
      } else {
        if (f[2] <= 1.7225f) {
          return 0.000000f;
        } else {
          return 1.000000f;
        }
      }
    }
  } else {
    if (f[5] <= 0.0993765f) {
      return 1.000000f;
    } else {
      return 0.000000f;
    }
  }
}

static inline float nilm_c2_t15(const float* f) {
  if (f[10] <= 5.192458f) {
    if (f[0] <= 1.72f) {
      if (f[17] <= 0.007744809f) {
        if (f[1] <= 0.5f) {
          if (f[8] <= 2.554706f) {
            return 0.000000f;
          } else {
            return 1.000000f;
          }
        } else {
          return 1.000000f;
        }
      } else {
        if (f[11] <= 0.00141118f) {
          if (f[2] <= 0.8041666f) {
            return 0.000000f;
          } else {
            if (f[5] <= 0.0669295f) {
              return 1.000000f;
            } else {
              return 0.000000f;
            }
          }
        } else {
          return 0.000000f;
        }
      }
    } else {
      return 1.000000f;
    }
  } else {
    if (f[5] <= 0.099937f) {
      return 1.000000f;
    } else {
      return 0.000000f;
    }
  }
}

static inline float nilm_c2_t16(const float* f) {
  if (f[2] <= 1.722167f) {
    if (f[11] <= 0.001484536f) {
      if (f[8] <= 2.547742f) {
        return 0.000000f;
      } else {
        if (f[14] <= 0.07026259f) {
          return 0.666667f;
        } else {
          if (f[5] <= 0.056984f) {
            return 1.000000f;
          } else {
            return 0.333333f;
          }
        }
      }
    } else {
      if (f[12] <= 0.006833274f) {
        if (f[2] <= 0.7976667f) {
          return 0.000000f;
        } else {
          if (f[15] <= 0.5505314f) {
            if (f[15] <= 0.2711473f) {
              return 1.000000f;
            } else {
              return 0.750000f;
            }
          } else {
            return 0.000000f;
          }
        }
      } else {
        return 0.000000f;
      }
    }
  } else {
    return 1.000000f;
  }
}

static inline float nilm_c2_t17(const float* f) {
  if (f[0] <= 1.725f) {
    if (f[16] <= 0.5208362f) {
      if (f[10] <= 7.330056f) {
        if (f[2] <= 0.82075f) {
          return 0.000000f;
        } else {
          if (f[11] <= 0.001394096f) {
            if (f[16] <= 0.001382162f) {
              return 0.750000f;
            } else {
              return 1.000000f;
            }
          } else {
            if (f[2] <= 1.3095f) {
              return 1.000000f;
            } else {
              if (f[8] <= 36.14094f) {
                return 0.000000f;
              } else {
                return 0.333333f;
              }
            }
          }
        }
      } else {
        if (f[2] <= 1.290417f) {
          return 1.000000f;
        } else {
          return 0.600000f;
        }
      }
    } else {
      if (f[5] <= 0.0169175f) {
        return 0.333333f;
      } else {
        return 1.000000f;
      }
    }
  } else {
    if (f[3] <= 0.02323134f) {
      return 1.000000f;
    } else {
      return 0.666667f;
    }
  }
}

static inline float nilm_c2_t18(const float* f) {
  if (f[2] <= 1.732f) {
    if (f[10] <= 5.206321f) {
      if (f[9] <= 13.86491f) {
        return 0.000000f;
      } else {
        if (f[17] <= 0.008842985f) {
          return 1.000000f;
        } else {
          if (f[3] <= 0.006146336f) {
            if (f[17] <= 0.01127844f) {
              return 0.909091f;
            } else {
              return 0.000000f;
            }
          } else {
            return 0.000000f;
          }
        }
      }
    } else {
      if (f[5] <= 0.057968f) {
        return 1.000000f;
      } else {
        if (f[4] <= 0.01f) {
          return 0.250000f;
        } else {
          return 0.000000f;
        }
      }
    }
  } else {
    return 1.000000f;
  }
}

static inline float nilm_c2_t19(const float* f) {
  if (f[8] <= 2.845016f) {
    if (f[8] <= 2.301884f) {
      return 0.000000f;
    } else {
      if (f[9] <= 54.2962f) {
        return 0.000000f;
      } else {
        return 0.500000f;
      }
    }
  } else {
    if (f[12] <= 0.007680462f) {
      if (f[5] <= 0.1353545f) {
        return 1.000000f;
      } else {
        if (f[5] <= 0.2977345f) {
          if (f[0] <= 1.7035f) {
            return 0.000000f;
          } else {
            if (f[4] <= 0.0225f) {
              return 1.000000f;
            } else {
              return 0.400000f;
            }
          }
        } else {
          if (f[8] <= 23.45238f) {
            return 0.750000f;
          } else {
            return 1.000000f;
          }
        }
      }
    } else {
      if (f[2] <= 1.722167f) {
        if (f[5] <= 0.0645615f) {
          return 1.000000f;
        } else {
          return 0.000000f;
        }
      } else {
        return 1.000000f;
      }
    }
  }
}

static inline float nilm_c2_t20(const float* f) {
  if (f[2] <= 1.722167f) {
    if (f[11] <= 0.001452925f) {
      if (f[5] <= 0.009353f) {
        return 0.000000f;
      } else {
        if (f[6] <= 0.5954345f) {
          return 1.000000f;
        } else {
          return 0.000000f;
        }
      }
    } else {
      if (f[10] <= 9.023703f) {
        if (f[12] <= 0.006424453f) {
          if (f[7] <= 1.990298f) {
            return 0.000000f;
          } else {
            if (f[16] <= 0.1194618f) {
              return 0.000000f;
            } else {
              return 0.750000f;
            }
          }
        } else {
          return 0.000000f;
        }
      } else {
        if (f[3] <= 0.007370434f) {
          return 1.000000f;
        } else {
          return 0.250000f;
        }
      }
    }
  } else {
    return 1.000000f;
  }
}

static inline float nilm_c2_t21(const float* f) {
  if (f[9] <= 3.982157f) {
    if (f[5] <= 0.0167195f) {
      return 0.000000f;
    } else {
      if (f[2] <= 1.736667f) {
        if (f[16] <= 0.3669978f) {
          return 0.000000f;
        } else {
          return 1.000000f;
        }
      } else {
        return 1.000000f;
      }
    }
  } else {
    if (f[2] <= 1.324167f) {
      return 1.000000f;
    } else {
      if (f[9] <= 57.0297f) {
        if (f[5] <= 0.3208665f) {
          if (f[16] <= 0.0003513966f) {
            if (f[0] <= 1.702f) {
              return 0.000000f;
            } else {
              return 1.000000f;
            }
          } else {
            if (f[8] <= 35.76762f) {
              if (f[0] <= 1.7115f) {
                return 0.000000f;
              } else {
                if (f[4] <= 0.036f) {
                  return 1.000000f;
                } else {
                  return 0.400000f;
                }
              }
            } else {
              if (f[13] <= 0.0155253f) {
                return 0.666667f;
              } else {
                return 1.000000f;
              }
            }
          }
        } else {
          if (f[6] <= 0.3616385f) {
            return 1.000000f;
          } else {
            if (f[4] <= 0.0175f) {
              return 0.000000f;
            } else {
              return 0.500000f;
            }
          }
        }
      } else {
        if (f[16] <= 0.00241518f) {
          return 1.000000f;
        } else {
          return 0.800000f;
        }
      }
    }
  }
}

static inline float nilm_c2_t22(const float* f) {
  if (f[10] <= 5.337816f) {
    if (f[0] <= 1.7345f) {
      if (f[11] <= 0.001315921f) {
        if (f[9] <= 8.239148f) {
          return 0.000000f;
        } else {
          return 1.000000f;
        }
      } else {
        if (f[13] <= 0.005213248f) {
          if (f[15] <= 0.7459647f) {
            return 0.750000f;
          } else {
            return 0.000000f;
          }
        } else {
          if (f[2] <= 1.695667f) {
            if (f[10] <= 2.247762f) {
              if (f[9] <= 18.24148f) {
                return 0.000000f;
              } else {
                if (f[5] <= 0.0791935f) {
                  return 0.400000f;
                } else {
                  return 0.000000f;
                }
              }
            } else {
              if (f[6] <= 0.2512255f) {
                return 1.000000f;
              } else {
                return 0.000000f;
              }
            }
          } else {
            return 0.333333f;
          }
        }
      }
    } else {
      if (f[0] <= 1.7445f) {
        return 0.857143f;
      } else {
        return 1.000000f;
      }
    }
  } else {
    if (f[6] <= 0.471499f) {
      if (f[13] <= 0.07464094f) {
        return 1.000000f;
      } else {
        return 0.000000f;
      }
    } else {
      return 0.000000f;
    }
  }
}

static inline float nilm_c2_t23(const float* f) {
  if (f[9] <= 2.236255f) {
    if (f[2] <= 1.736667f) {
      if (f[9] <= 1.728353f) {
        return 0.000000f;
      } else {
        if (f[3] <= 0.008385908f) {
          if (f[10] <= 10.81501f) {
            return 0.000000f;
          } else {
            return 1.000000f;
          }
        } else {
          return 0.000000f;
        }
      }
    } else {
      return 1.000000f;
    }
  } else {
    if (f[6] <= 0.296102f) {
      if (f[5] <= 0.1138355f) {
        if (f[2] <= 0.8243333f) {
          return 0.000000f;
        } else {
          return 1.000000f;
        }
      } else {
        if (f[7] <= 4.962541f) {
          if (f[17] <= 0.01066227f) {
            return 1.000000f;
          } else {
            if (f[13] <= 0.06893596f) {
              return 0.000000f;
            } else {
              return 0.500000f;
            }
          }
        } else {
          return 0.000000f;
        }
      }
    } else {
      if (f[0] <= 1.725f) {
        if (f[10] <= 7.644278f) {
          if (f[2] <= 1.308667f) {
            return 1.000000f;
          } else {
            if (f[7] <= 0.4680275f) {
              if (f[3] <= 0.01940352f) {
                return 0.000000f;
              } else {
                return 0.400000f;
              }
            } else {
              return 0.000000f;
            }
          }
        } else {
          return 1.000000f;
        }
      } else {
        if (f[2] <= 1.716f) {
          return 0.000000f;
        } else {
          return 1.000000f;
        }
      }
    }
  }
}

static inline float nilm_c2_t24(const float* f) {
  if (f[10] <= 5.301959f) {
    if (f[2] <= 1.707333f) {
      if (f[2] <= 1.239333f) {
        return 0.000000f;
      } else {
        if (f[5] <= 0.0684585f) {
          return 1.000000f;
        } else {
          return 0.000000f;
        }
      }
    } else {
      return 1.000000f;
    }
  } else {
    if (f[9] <= 28.71391f) {
      if (f[8] <= 16.67041f) {
        if (f[14] <= 0.4220427f) {
          return 1.000000f;
        } else {
          return 0.666667f;
        }
      } else {
        return 0.000000f;
      }
    } else {
      return 0.000000f;
    }
  }
}

static float nilm_prob_class_2(const float f[NILM_NUM_FEATURES]) {
  float sum = 0.0f;
  sum += nilm_c2_t0(f);
  sum += nilm_c2_t1(f);
  sum += nilm_c2_t2(f);
  sum += nilm_c2_t3(f);
  sum += nilm_c2_t4(f);
  sum += nilm_c2_t5(f);
  sum += nilm_c2_t6(f);
  sum += nilm_c2_t7(f);
  sum += nilm_c2_t8(f);
  sum += nilm_c2_t9(f);
  sum += nilm_c2_t10(f);
  sum += nilm_c2_t11(f);
  sum += nilm_c2_t12(f);
  sum += nilm_c2_t13(f);
  sum += nilm_c2_t14(f);
  sum += nilm_c2_t15(f);
  sum += nilm_c2_t16(f);
  sum += nilm_c2_t17(f);
  sum += nilm_c2_t18(f);
  sum += nilm_c2_t19(f);
  sum += nilm_c2_t20(f);
  sum += nilm_c2_t21(f);
  sum += nilm_c2_t22(f);
  sum += nilm_c2_t23(f);
  sum += nilm_c2_t24(f);
  return sum / 25.0f;
}

static inline float nilm_c3_t0(const float* f) {
  if (f[11] <= 0.0006780527f) {
    if (f[5] <= 0.0084395f) {
      return 1.000000f;
    } else {
      if (f[0] <= 1.2675f) {
        if (f[7] <= 1.565948f) {
          return 1.000000f;
        } else {
          return 0.333333f;
        }
      } else {
        if (f[16] <= 0.4086223f) {
          return 0.000000f;
        } else {
          if (f[6] <= 0.211637f) {
            return 0.000000f;
          } else {
            return 1.000000f;
          }
        }
      }
    }
  } else {
    if (f[2] <= 0.1355f) {
      return 1.000000f;
    } else {
      if (f[0] <= 1.5965f) {
        if (f[12] <= 0.001070127f) {
          return 1.000000f;
        } else {
          if (f[11] <= 0.001310594f) {
            if (f[2] <= 1.274333f) {
              if (f[5] <= 0.0013815f) {
                if (f[2] <= 0.2028333f) {
                  return 0.000000f;
                } else {
                  return 0.500000f;
                }
              } else {
                if (f[7] <= 2.208332f) {
                  if (f[6] <= 0.164976f) {
                    if (f[3] <= 0.02300652f) {
                      return 1.000000f;
                    } else {
                      return 0.666667f;
                    }
                  } else {
                    if (f[0] <= 1.2555f) {
                      return 0.333333f;
                    } else {
                      return 0.895522f;
                    }
                  }
                } else {
                  return 0.000000f;
                }
              }
            } else {
              return 0.000000f;
            }
          } else {
            if (f[5] <= 0.0091895f) {
              return 0.000000f;
            } else {
              if (f[12] <= 0.006855387f) {
                if (f[2] <= 1.2725f) {
                  if (f[0] <= 1.2705f) {
                    return 1.000000f;
                  } else {
                    return 0.750000f;
                  }
                } else {
                  return 0.000000f;
                }
              } else {
                if (f[15] <= 0.8515316f) {
                  if (f[9] <= 49.59478f) {
                    if (f[7] <= 0.2914245f) {
                      return 0.250000f;
                    } else {
                      return 0.011345f;
                    }
                  } else {
                    return 0.285714f;
                  }
                } else {
                  return 0.250000f;
                }
              }
            }
          }
        }
      } else {
        if (f[2] <= 1.630333f) {
          if (f[16] <= 0.003384521f) {
            if (f[17] <= 0.01660033f) {
              if (f[15] <= 0.8454385f) {
                return 0.000000f;
              } else {
                return 0.666667f;
              }
            } else {
              if (f[9] <= 17.2244f) {
                if (f[2] <= 1.614833f) {
                  return 0.000000f;
                } else {
                  if (f[2] <= 1.62f) {
                    if (f[5] <= 0.179315f) {
                      return 1.000000f;
                    } else {
                      return 0.625000f;
                    }
                  } else {
                    if (f[11] <= 0.004610129f) {
                      return 0.500000f;
                    } else {
                      return 0.000000f;
                    }
                  }
                }
              } else {
                if (f[9] <= 34.278f) {
                  if (f[14] <= 0.3375435f) {
                    if (f[12] <= 0.01472864f) {
                      return 0.666667f;
                    } else {
                      return 1.000000f;
                    }
                  } else {
                    if (f[10] <= 0.0297475f) {
                      return 0.928571f;
                    } else {
                      return 0.272727f;
                    }
                  }
                } else {
                  if (f[16] <= 0.001686617f) {
                    if (f[0] <= 1.616f) {
                      return 0.000000f;
                    } else {
                      return 0.363636f;
                    }
                  } else {
                    return 0.666667f;
                  }
                }
              }
            }
          } else {
            if (f[6] <= 0.389719f) {
              return 0.000000f;
            } else {
              if (f[10] <= 4.177722f) {
                if (f[13] <= 0.1648757f) {
                  if (f[4] <= 0.033f) {
                    if (f[14] <= 0.428384f) {
                      return 0.730964f;
                    } else {
                      return 0.866242f;
                    }
                  } else {
                    if (f[12] <= 0.01627464f) {
                      return 0.000000f;
                    } else {
                      return 0.333333f;
                    }
                  }
                } else {
                  return 0.000000f;
                }
              } else {
                return 0.111111f;
              }
            }
          }
        } else {
          if (f[5] <= 0.198602f) {
            return 0.000000f;
          } else {
            if (f[0] <= 1.616f) {
              return 0.800000f;
            } else {
              if (f[4] <= 0.1015f) {
                if (f[6] <= 0.945287f) {
                  return 0.000000f;
                } else {
                  if (f[15] <= 0.6112916f) {
                    return 0.000000f;
                  } else {
                    return 0.400000f;
                  }
                }
              } else {
                return 0.285714f;
              }
            }
          }
        }
      }
    }
  }
}

static inline float nilm_c3_t1(const float* f) {
  if (f[11] <= 0.0006964901f) {
    if (f[0] <= 1.2605f) {
      if (f[8] <= 4.120642f) {
        return 1.000000f;
      } else {
        return 0.666667f;
      }
    } else {
      if (f[8] <= 3.057738f) {
        return 1.000000f;
      } else {
        if (f[5] <= 0.027592f) {
          if (f[2] <= 1.2675f) {
            if (f[3] <= 0.004027969f) {
              return 1.000000f;
            } else {
              return 0.142857f;
            }
          } else {
            return 0.000000f;
          }
        } else {
          return 0.750000f;
        }
      }
    }
  } else {
    if (f[9] <= 0.0098825f) {
      return 1.000000f;
    } else {
      if (f[8] <= 0.442745f) {
        if (f[3] <= 0.05595675f) {
          if (f[7] <= 0.11259f) {
            return 0.000000f;
          } else {
            return 0.333333f;
          }
        } else {
          return 1.000000f;
        }
      } else {
        if (f[2] <= 1.604167f) {
          if (f[11] <= 0.001615656f) {
            if (f[2] <= 1.2735f) {
              if (f[7] <= 2.292892f) {
                if (f[5] <= 0.0420445f) {
                  if (f[2] <= 1.267167f) {
                    if (f[14] <= 0.331915f) {
                      return 1.000000f;
                    } else {
                      return 0.843750f;
                    }
                  } else {
                    if (f[16] <= 0.04258814f) {
                      return 0.181818f;
                    } else {
                      return 0.684211f;
                    }
                  }
                } else {
                  return 1.000000f;
                }
              } else {
                return 0.000000f;
              }
            } else {
              return 0.000000f;
            }
          } else {
            if (f[2] <= 1.601167f) {
              if (f[16] <= 0.1524506f) {
                if (f[4] <= 0.1345f) {
                  if (f[0] <= 1.5895f) {
                    return 0.000000f;
                  } else {
                    if (f[10] <= 3.634481f) {
                      return 0.000000f;
                    } else {
                      return 0.137931f;
                    }
                  }
                } else {
                  if (f[15] <= 0.6177977f) {
                    return 0.333333f;
                  } else {
                    return 0.000000f;
                  }
                }
              } else {
                return 0.250000f;
              }
            } else {
              if (f[16] <= 0.0319134f) {
                if (f[8] <= 28.10875f) {
                  if (f[8] <= 3.619998f) {
                    return 0.500000f;
                  } else {
                    return 0.000000f;
                  }
                } else {
                  return 0.571429f;
                }
              } else {
                return 1.000000f;
              }
            }
          }
        } else {
          if (f[2] <= 1.6285f) {
            if (f[11] <= 0.005622259f) {
              if (f[10] <= 0.1803975f) {
                if (f[2] <= 1.6085f) {
                  if (f[5] <= 0.18798f) {
                    if (f[16] <= 0.001096332f) {
                      return 0.916667f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    return 0.000000f;
                  }
                } else {
                  if (f[2] <= 1.622833f) {
                    if (f[0] <= 1.6175f) {
                      return 0.629630f;
                    } else {
                      return 1.000000f;
                    }
                  } else {
                    if (f[10] <= 0.019257f) {
                      return 0.800000f;
                    } else {
                      return 0.176471f;
                    }
                  }
                }
              } else {
                if (f[12] <= 0.00728695f) {
                  return 0.333333f;
                } else {
                  if (f[2] <= 1.6055f) {
                    return 0.714286f;
                  } else {
                    if (f[13] <= 0.08239029f) {
                      return 1.000000f;
                    } else {
                      return 0.969072f;
                    }
                  }
                }
              }
            } else {
              if (f[10] <= 0.2079425f) {
                if (f[13] <= 0.02936177f) {
                  return 0.800000f;
                } else {
                  if (f[4] <= 0.006f) {
                    return 0.600000f;
                  } else {
                    if (f[8] <= 28.74286f) {
                      return 0.125000f;
                    } else {
                      return 0.000000f;
                    }
                  }
                }
              } else {
                if (f[12] <= 0.01505315f) {
                  return 1.000000f;
                } else {
                  if (f[11] <= 0.005796507f) {
                    return 0.400000f;
                  } else {
                    return 1.000000f;
                  }
                }
              }
            }
          } else {
            if (f[3] <= 0.04250315f) {
              if (f[16] <= 0.01804795f) {
                if (f[3] <= 0.002905681f) {
                  if (f[16] <= 0.002482838f) {
                    return 0.000000f;
                  } else {
                    return 0.333333f;
                  }
                } else {
                  if (f[2] <= 1.630167f) {
                    if (f[15] <= 0.7689155f) {
                      return 0.000000f;
                    } else {
                      return 0.250000f;
                    }
                  } else {
                    return 0.000000f;
                  }
                }
              } else {
                return 0.500000f;
              }
            } else {
              if (f[13] <= 0.05691079f) {
                return 0.833333f;
              } else {
                if (f[0] <= 1.636f) {
                  return 0.500000f;
                } else {
                  return 0.000000f;
                }
              }
            }
          }
        }
      }
    }
  }
}

static inline float nilm_c3_t2(const float* f) {
  if (f[17] <= 0.2433381f) {
    if (f[10] <= 0.446954f) {
      if (f[0] <= 0.2655f) {
        if (f[6] <= 0.0008265f) {
          return 1.000000f;
        } else {
          if (f[16] <= 0.4937388f) {
            if (f[5] <= 0.0007545f) {
              return 0.250000f;
            } else {
              return 0.000000f;
            }
          } else {
            return 0.500000f;
          }
        }
      } else {
        if (f[0] <= 1.2755f) {
          if (f[8] <= 7.045049f) {
            return 1.000000f;
          } else {
            if (f[14] <= 0.3248071f) {
              return 0.000000f;
            } else {
              return 1.000000f;
            }
          }
        } else {
          if (f[6] <= 0.4734105f) {
            if (f[3] <= 0.005333293f) {
              if (f[3] <= 0.005076002f) {
                return 0.000000f;
              } else {
                return 0.200000f;
              }
            } else {
              return 0.000000f;
            }
          } else {
            if (f[12] <= 0.01588693f) {
              if (f[16] <= 0.003673395f) {
                if (f[13] <= 0.0725607f) {
                  if (f[2] <= 1.627167f) {
                    if (f[15] <= 0.5351533f) {
                      return 0.703704f;
                    } else {
                      return 0.074074f;
                    }
                  } else {
                    return 0.000000f;
                  }
                } else {
                  if (f[13] <= 0.0879956f) {
                    if (f[11] <= 0.005014506f) {
                      return 0.680000f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    if (f[9] <= 31.3289f) {
                      return 0.000000f;
                    } else {
                      return 0.361111f;
                    }
                  }
                }
              } else {
                if (f[8] <= 4.225002f) {
                  if (f[14] <= 0.04233061f) {
                    return 1.000000f;
                  } else {
                    if (f[0] <= 1.5935f) {
                      return 0.000000f;
                    } else {
                      return 0.333333f;
                    }
                  }
                } else {
                  if (f[12] <= 0.01512195f) {
                    return 1.000000f;
                  } else {
                    return 0.333333f;
                  }
                }
              }
            } else {
              if (f[2] <= 1.609f) {
                if (f[12] <= 0.01640241f) {
                  if (f[6] <= 0.6966155f) {
                    return 0.333333f;
                  } else {
                    return 0.000000f;
                  }
                } else {
                  return 0.000000f;
                }
              } else {
                if (f[10] <= 0.194298f) {
                  if (f[4] <= 0.0085f) {
                    if (f[0] <= 1.6225f) {
                      return 0.600000f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    if (f[12] <= 0.02537317f) {
                      return 0.013699f;
                    } else {
                      return 0.250000f;
                    }
                  }
                } else {
                  if (f[14] <= 0.8253829f) {
                    return 1.000000f;
                  } else {
                    return 0.250000f;
                  }
                }
              }
            }
          }
        }
      }
    } else {
      if (f[8] <= 1.690733f) {
        if (f[11] <= 0.001140366f) {
          if (f[11] <= 0.001086995f) {
            return 1.000000f;
          } else {
            return 0.750000f;
          }
        } else {
          if (f[6] <= 0.0113275f) {
            return 0.000000f;
          } else {
            return 0.750000f;
          }
        }
      } else {
        if (f[10] <= 2.792385f) {
          if (f[6] <= 0.4623095f) {
            if (f[16] <= 0.01667858f) {
              return 0.571429f;
            } else {
              if (f[0] <= 1.274f) {
                if (f[16] <= 0.04281438f) {
                  if (f[13] <= 0.05515801f) {
                    if (f[16] <= 0.03542039f) {
                      return 0.875000f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    return 0.000000f;
                  }
                } else {
                  return 1.000000f;
                }
              } else {
                if (f[5] <= 0.308781f) {
                  if (f[2] <= 1.602833f) {
                    return 0.000000f;
                  } else {
                    return 0.166667f;
                  }
                } else {
                  return 0.666667f;
                }
              }
            }
          } else {
            if (f[7] <= 0.862401f) {
              return 0.000000f;
            } else {
              if (f[2] <= 1.6025f) {
                if (f[4] <= 0.078f) {
                  if (f[17] <= 0.01470573f) {
                    if (f[17] <= 0.01432253f) {
                      return 0.000000f;
                    } else {
                      return 0.333333f;
                    }
                  } else {
                    if (f[2] <= 1.600833f) {
                      return 0.000000f;
                    } else {
                      return 0.250000f;
                    }
                  }
                } else {
                  return 0.250000f;
                }
              } else {
                if (f[0] <= 1.6475f) {
                  if (f[13] <= 0.1349516f) {
                    if (f[4] <= 0.0365f) {
                      return 0.985000f;
                    } else {
                      return 0.666667f;
                    }
                  } else {
                    if (f[16] <= 0.05823028f) {
                      return 0.937500f;
                    } else {
                      return 0.600000f;
                    }
                  }
                } else {
                  return 0.000000f;
                }
              }
            }
          }
        } else {
          if (f[5] <= 0.054517f) {
            if (f[14] <= 0.3337646f) {
              if (f[11] <= 0.00122507f) {
                if (f[2] <= 1.2685f) {
                  if (f[0] <= 1.2745f) {
                    if (f[7] <= 0.850439f) {
                      return 1.000000f;
                    } else {
                      return 0.700000f;
                    }
                  } else {
                    return 0.000000f;
                  }
                } else {
                  if (f[0] <= 1.2775f) {
                    if (f[13] <= 0.02174232f) {
                      return 0.411765f;
                    } else {
                      return 0.071429f;
                    }
                  } else {
                    return 0.000000f;
                  }
                }
              } else {
                if (f[2] <= 1.269667f) {
                  if (f[7] <= 2.055853f) {
                    return 1.000000f;
                  } else {
                    return 0.750000f;
                  }
                } else {
                  return 0.000000f;
                }
              }
            } else {
              if (f[5] <= 0.025877f) {
                if (f[7] <= 1.560149f) {
                  return 1.000000f;
                } else {
                  return 0.750000f;
                }
              } else {
                if (f[10] <= 13.15553f) {
                  if (f[2] <= 1.2785f) {
                    return 1.000000f;
                  } else {
                    return 0.000000f;
                  }
                } else {
                  if (f[3] <= 0.005228378f) {
                    if (f[7] <= 0.3731225f) {
                      return 0.333333f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    if (f[6] <= 0.1877725f) {
                      return 0.750000f;
                    } else {
                      return 0.200000f;
                    }
                  }
                }
              }
            }
          } else {
            if (f[13] <= 0.0323068f) {
              if (f[6] <= 0.7488985f) {
                if (f[2] <= 1.601167f) {
                  return 0.333333f;
                } else {
                  if (f[9] <= 7.916803f) {
                    return 1.000000f;
                  } else {
                    return 0.750000f;
                  }
                }
              } else {
                if (f[13] <= 0.02836316f) {
                  if (f[11] <= 0.003427178f) {
                    return 0.000000f;
                  } else {
                    return 0.500000f;
                  }
                } else {
                  return 0.000000f;
                }
              }
            } else {
              if (f[15] <= 0.7992229f) {
                if (f[16] <= 0.0720917f) {
                  if (f[0] <= 1.5975f) {
                    if (f[6] <= 0.7014355f) {
                      return 0.000000f;
                    } else {
                      return 0.250000f;
                    }
                  } else {
                    if (f[3] <= 0.00953254f) {
                      return 1.000000f;
                    } else {
                      return 0.750000f;
                    }
                  }
                } else {
                  if (f[2] <= 1.600667f) {
                    return 0.000000f;
                  } else {
                    return 1.000000f;
                  }
                }
              } else {
                return 1.000000f;
              }
            }
          }
        }
      }
    }
  } else {
    return 1.000000f;
  }
}

static inline float nilm_c3_t3(const float* f) {
  if (f[2] <= 0.1355f) {
    return 1.000000f;
  } else {
    if (f[0] <= 0.267f) {
      return 0.000000f;
    } else {
      if (f[7] <= 0.261063f) {
        if (f[6] <= 0.0938635f) {
          if (f[17] <= 0.01108138f) {
            return 1.000000f;
          } else {
            if (f[12] <= 0.005177161f) {
              return 0.600000f;
            } else {
              return 1.000000f;
            }
          }
        } else {
          if (f[5] <= 0.036063f) {
            if (f[3] <= 0.003800135f) {
              return 0.000000f;
            } else {
              if (f[16] <= 0.386924f) {
                if (f[2] <= 1.275667f) {
                  return 0.666667f;
                } else {
                  return 0.000000f;
                }
              } else {
                return 1.000000f;
              }
            }
          } else {
            if (f[9] <= 18.01997f) {
              return 0.400000f;
            } else {
              return 0.000000f;
            }
          }
        }
      } else {
        if (f[16] <= 0.00378194f) {
          if (f[2] <= 1.6245f) {
            if (f[0] <= 1.6135f) {
              if (f[5] <= 0.1026815f) {
                if (f[0] <= 1.595f) {
                  if (f[0] <= 1.269f) {
                    return 0.500000f;
                  } else {
                    return 0.000000f;
                  }
                } else {
                  return 1.000000f;
                }
              } else {
                if (f[12] <= 0.01566326f) {
                  if (f[2] <= 1.610667f) {
                    if (f[2] <= 1.604667f) {
                      return 0.000000f;
                    } else {
                      return 0.142857f;
                    }
                  } else {
                    if (f[13] <= 0.07763741f) {
                      return 0.750000f;
                    } else {
                      return 1.000000f;
                    }
                  }
                } else {
                  return 0.000000f;
                }
              }
            } else {
              if (f[2] <= 1.610833f) {
                return 0.000000f;
              } else {
                if (f[6] <= 0.490311f) {
                  return 0.000000f;
                } else {
                  if (f[9] <= 10.00398f) {
                    return 0.500000f;
                  } else {
                    if (f[2] <= 1.6235f) {
                      return 1.000000f;
                    } else {
                      return 0.333333f;
                    }
                  }
                }
              }
            }
          } else {
            if (f[17] <= 0.03558877f) {
              if (f[0] <= 1.6185f) {
                if (f[4] <= 0.021f) {
                  return 0.250000f;
                } else {
                  return 0.000000f;
                }
              } else {
                if (f[12] <= 0.01695799f) {
                  return 0.000000f;
                } else {
                  if (f[17] <= 0.02133135f) {
                    return 0.250000f;
                  } else {
                    return 0.000000f;
                  }
                }
              }
            } else {
              return 0.142857f;
            }
          }
        } else {
          if (f[10] <= 2.936525f) {
            if (f[5] <= 0.009422f) {
              return 1.000000f;
            } else {
              if (f[0] <= 1.5995f) {
                if (f[0] <= 1.2715f) {
                  if (f[2] <= 1.268833f) {
                    if (f[8] <= 3.415359f) {
                      return 0.600000f;
                    } else {
                      return 1.000000f;
                    }
                  } else {
                    return 0.250000f;
                  }
                } else {
                  if (f[2] <= 1.604833f) {
                    if (f[12] <= 0.00370281f) {
                      return 0.400000f;
                    } else {
                      return 0.009926f;
                    }
                  } else {
                    return 1.000000f;
                  }
                }
              } else {
                if (f[2] <= 1.6025f) {
                  return 0.000000f;
                } else {
                  if (f[0] <= 1.639f) {
                    if (f[7] <= 0.7863665f) {
                      return 0.285714f;
                    } else {
                      return 0.968531f;
                    }
                  } else {
                    return 0.000000f;
                  }
                }
              }
            }
          } else {
            if (f[11] <= 0.004316843f) {
              if (f[0] <= 1.5975f) {
                if (f[0] <= 1.2745f) {
                  if (f[3] <= 0.008803633f) {
                    if (f[2] <= 1.2735f) {
                      return 0.803279f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    return 0.000000f;
                  }
                } else {
                  if (f[2] <= 1.599333f) {
                    return 0.000000f;
                  } else {
                    return 0.400000f;
                  }
                }
              } else {
                if (f[13] <= 0.02661476f) {
                  return 0.200000f;
                } else {
                  if (f[16] <= 0.09944798f) {
                    return 1.000000f;
                  } else {
                    return 0.333333f;
                  }
                }
              }
            } else {
              if (f[2] <= 1.596833f) {
                return 0.000000f;
              } else {
                return 0.600000f;
              }
            }
          }
        }
      }
    }
  }
}

static inline float nilm_c3_t4(const float* f) {
  if (f[2] <= 0.13f) {
    return 1.000000f;
  } else {
    if (f[0] <= 0.2595f) {
      return 0.000000f;
    } else {
      if (f[8] <= 1.675717f) {
        if (f[11] <= 0.001147944f) {
          return 1.000000f;
        } else {
          return 0.333333f;
        }
      } else {
        if (f[0] <= 1.5945f) {
          if (f[5] <= 0.0558235f) {
            if (f[2] <= 1.273333f) {
              if (f[8] <= 3.2524f) {
                return 0.285714f;
              } else {
                if (f[5] <= 0.0202995f) {
                  return 0.000000f;
                } else {
                  if (f[17] <= 0.006482673f) {
                    if (f[11] <= 0.000819083f) {
                      return 0.750000f;
                    } else {
                      return 0.400000f;
                    }
                  } else {
                    if (f[9] <= 2.876606f) {
                      return 0.250000f;
                    } else {
                      return 0.961905f;
                    }
                  }
                }
              }
            } else {
              return 0.000000f;
            }
          } else {
            if (f[0] <= 1.5835f) {
              return 0.000000f;
            } else {
              if (f[5] <= 0.1871255f) {
                if (f[14] <= 0.1152075f) {
                  if (f[2] <= 1.5975f) {
                    return 0.000000f;
                  } else {
                    return 0.333333f;
                  }
                } else {
                  return 0.000000f;
                }
              } else {
                if (f[4] <= 0.0265f) {
                  if (f[5] <= 0.1887165f) {
                    return 0.500000f;
                  } else {
                    if (f[16] <= 0.03093961f) {
                      return 0.000000f;
                    } else {
                      return 0.040000f;
                    }
                  }
                } else {
                  if (f[5] <= 0.2092135f) {
                    return 0.000000f;
                  } else {
                    return 0.714286f;
                  }
                }
              }
            }
          }
        } else {
          if (f[10] <= 0.1875085f) {
            if (f[15] <= 0.05383709f) {
              return 0.000000f;
            } else {
              if (f[12] <= 0.01053445f) {
                if (f[8] <= 6.252711f) {
                  if (f[3] <= 0.005984237f) {
                    return 0.666667f;
                  } else {
                    return 0.000000f;
                  }
                } else {
                  return 0.000000f;
                }
              } else {
                if (f[11] <= 0.002932073f) {
                  if (f[2] <= 1.624667f) {
                    if (f[14] <= 0.2405276f) {
                      return 0.571429f;
                    } else {
                      return 1.000000f;
                    }
                  } else {
                    return 0.000000f;
                  }
                } else {
                  if (f[17] <= 0.02253588f) {
                    if (f[2] <= 1.609167f) {
                      return 0.030303f;
                    } else {
                      return 0.619048f;
                    }
                  } else {
                    if (f[7] <= 2.092097f) {
                      return 0.147059f;
                    } else {
                      return 0.000000f;
                    }
                  }
                }
              }
            }
          } else {
            if (f[4] <= 0.0335f) {
              if (f[2] <= 1.601167f) {
                return 0.000000f;
              } else {
                if (f[6] <= 0.4049755f) {
                  return 0.375000f;
                } else {
                  if (f[0] <= 1.6385f) {
                    if (f[15] <= 0.01507099f) {
                      return 0.538462f;
                    } else {
                      return 0.940984f;
                    }
                  } else {
                    return 0.000000f;
                  }
                }
              }
            } else {
              if (f[11] <= 0.006314594f) {
                if (f[0] <= 1.6245f) {
                  if (f[14] <= 0.2797878f) {
                    return 0.000000f;
                  } else {
                    if (f[7] <= 3.452767f) {
                      return 0.500000f;
                    } else {
                      return 0.000000f;
                    }
                  }
                } else {
                  if (f[0] <= 1.6515f) {
                    return 1.000000f;
                  } else {
                    if (f[11] <= 0.003127424f) {
                      return 0.250000f;
                    } else {
                      return 0.000000f;
                    }
                  }
                }
              } else {
                return 0.833333f;
              }
            }
          }
        }
      }
    }
  }
}

static inline float nilm_c3_t5(const float* f) {
  if (f[11] <= 0.0006976182f) {
    if (f[10] <= 1.464396f) {
      if (f[7] <= 0.647731f) {
        if (f[9] <= 11.05542f) {
          return 1.000000f;
        } else {
          return 0.833333f;
        }
      } else {
        return 0.250000f;
      }
    } else {
      if (f[0] <= 1.274f) {
        if (f[3] <= 0.005575989f) {
          if (f[5] <= 0.019876f) {
            return 0.200000f;
          } else {
            if (f[2] <= 1.267333f) {
              return 1.000000f;
            } else {
              return 0.600000f;
            }
          }
        } else {
          if (f[7] <= 0.9136355f) {
            return 0.600000f;
          } else {
            return 0.000000f;
          }
        }
      } else {
        return 0.000000f;
      }
    }
  } else {
    if (f[7] <= 0.006077f) {
      return 1.000000f;
    } else {
      if (f[8] <= 0.4301385f) {
        if (f[3] <= 0.02338457f) {
          return 0.000000f;
        } else {
          if (f[15] <= 0.3704131f) {
            return 0.000000f;
          } else {
            return 0.666667f;
          }
        }
      } else {
        if (f[6] <= 0.138425f) {
          if (f[2] <= 0.2496667f) {
            return 0.000000f;
          } else {
            if (f[9] <= 5.844003f) {
              return 1.000000f;
            } else {
              if (f[10] <= 5.403731f) {
                return 0.875000f;
              } else {
                return 0.250000f;
              }
            }
          }
        } else {
          if (f[0] <= 1.6025f) {
            if (f[11] <= 0.001408639f) {
              if (f[0] <= 1.2755f) {
                if (f[2] <= 1.2725f) {
                  if (f[7] <= 2.279961f) {
                    if (f[5] <= 0.0420905f) {
                      return 0.672131f;
                    } else {
                      return 1.000000f;
                    }
                  } else {
                    return 0.000000f;
                  }
                } else {
                  return 0.000000f;
                }
              } else {
                return 0.000000f;
              }
            } else {
              if (f[16] <= 0.008994399f) {
                if (f[3] <= 0.01206001f) {
                  return 0.000000f;
                } else {
                  if (f[10] <= 0.0186665f) {
                    return 0.333333f;
                  } else {
                    return 0.000000f;
                  }
                }
              } else {
                if (f[4] <= 0.0295f) {
                  if (f[15] <= 0.8476223f) {
                    if (f[6] <= 0.2189475f) {
                      return 0.333333f;
                    } else {
                      return 0.038760f;
                    }
                  } else {
                    return 0.250000f;
                  }
                } else {
                  if (f[5] <= 0.1953915f) {
                    if (f[0] <= 1.5875f) {
                      return 0.100000f;
                    } else {
                      return 0.692308f;
                    }
                  } else {
                    return 0.000000f;
                  }
                }
              }
            }
          } else {
            if (f[0] <= 1.6335f) {
              if (f[16] <= 0.003380482f) {
                if (f[13] <= 0.1142024f) {
                  if (f[7] <= 3.335831f) {
                    if (f[5] <= 0.246905f) {
                      return 0.117021f;
                    } else {
                      return 0.466667f;
                    }
                  } else {
                    if (f[7] <= 4.139771f) {
                      return 0.818182f;
                    } else {
                      return 0.391304f;
                    }
                  }
                } else {
                  return 0.000000f;
                }
              } else {
                if (f[5] <= 0.1300235f) {
                  return 1.000000f;
                } else {
                  if (f[7] <= 6.04298f) {
                    if (f[0] <= 1.6105f) {
                      return 0.500000f;
                    } else {
                      return 0.888350f;
                    }
                  } else {
                    return 0.000000f;
                  }
                }
              }
            } else {
              if (f[10] <= 0.619546f) {
                if (f[0] <= 1.6385f) {
                  if (f[8] <= 5.936123f) {
                    return 0.444444f;
                  } else {
                    return 0.000000f;
                  }
                } else {
                  return 0.000000f;
                }
              } else {
                if (f[9] <= 47.98798f) {
                  if (f[6] <= 0.762834f) {
                    return 0.600000f;
                  } else {
                    return 0.000000f;
                  }
                } else {
                  return 1.000000f;
                }
              }
            }
          }
        }
      }
    }
  }
}

static inline float nilm_c3_t6(const float* f) {
  if (f[10] <= 0.000725f) {
    if (f[14] <= 0.3354994f) {
      return 1.000000f;
    } else {
      return 0.000000f;
    }
  } else {
    if (f[8] <= 0.369334f) {
      if (f[5] <= 0.0008805f) {
        if (f[11] <= 0.0008270284f) {
          return 1.000000f;
        } else {
          if (f[4] <= 0.031f) {
            return 0.000000f;
          } else {
            return 0.800000f;
          }
        }
      } else {
        if (f[11] <= 0.0008018819f) {
          return 1.000000f;
        } else {
          if (f[12] <= 0.01602769f) {
            if (f[6] <= 0.0096975f) {
              return 0.000000f;
            } else {
              return 0.333333f;
            }
          } else {
            return 0.750000f;
          }
        }
      }
    } else {
      if (f[2] <= 1.273333f) {
        if (f[11] <= 0.001666672f) {
          if (f[3] <= 0.008198891f) {
            if (f[13] <= 0.003174912f) {
              return 0.200000f;
            } else {
              if (f[9] <= 0.06886f) {
                return 0.000000f;
              } else {
                if (f[8] <= 2.924585f) {
                  if (f[8] <= 0.4835035f) {
                    return 0.857143f;
                  } else {
                    return 1.000000f;
                  }
                } else {
                  if (f[14] <= 0.07998317f) {
                    return 0.142857f;
                  } else {
                    if (f[12] <= 0.006171873f) {
                      return 0.714286f;
                    } else {
                      return 0.937500f;
                    }
                  }
                }
              }
            }
          } else {
            if (f[0] <= 0.2855f) {
              return 0.666667f;
            } else {
              if (f[16] <= 0.5165814f) {
                return 1.000000f;
              } else {
                return 0.666667f;
              }
            }
          }
        } else {
          return 0.000000f;
        }
      } else {
        if (f[16] <= 0.005914138f) {
          if (f[2] <= 1.629667f) {
            if (f[13] <= 0.1116066f) {
              if (f[13] <= 0.1098834f) {
                if (f[0] <= 1.6115f) {
                  if (f[0] <= 1.5995f) {
                    if (f[4] <= 0.0265f) {
                      return 0.000000f;
                    } else {
                      return 0.125000f;
                    }
                  } else {
                    if (f[12] <= 0.01570239f) {
                      return 0.321429f;
                    } else {
                      return 0.000000f;
                    }
                  }
                } else {
                  if (f[4] <= 0.0235f) {
                    if (f[12] <= 0.009500929f) {
                      return 0.181818f;
                    } else {
                      return 0.696429f;
                    }
                  } else {
                    return 0.000000f;
                  }
                }
              } else {
                if (f[9] <= 37.28301f) {
                  return 0.250000f;
                } else {
                  return 1.000000f;
                }
              }
            } else {
              if (f[8] <= 27.08537f) {
                return 0.000000f;
              } else {
                return 0.333333f;
              }
            }
          } else {
            if (f[7] <= 1.082735f) {
              if (f[13] <= 0.01831675f) {
                return 0.000000f;
              } else {
                return 0.166667f;
              }
            } else {
              return 0.000000f;
            }
          }
        } else {
          if (f[6] <= 0.4633905f) {
            if (f[8] <= 26.18323f) {
              if (f[4] <= 0.182f) {
                if (f[8] <= 13.0328f) {
                  return 0.000000f;
                } else {
                  if (f[15] <= 0.6643146f) {
                    if (f[0] <= 1.6025f) {
                      return 0.000000f;
                    } else {
                      return 0.200000f;
                    }
                  } else {
                    return 0.400000f;
                  }
                }
              } else {
                return 0.500000f;
              }
            } else {
              return 0.750000f;
            }
          } else {
            if (f[9] <= 50.13484f) {
              if (f[3] <= 0.01187901f) {
                if (f[17] <= 0.02570767f) {
                  if (f[12] <= 0.01668801f) {
                    if (f[2] <= 1.604167f) {
                      return 0.028436f;
                    } else {
                      return 0.967320f;
                    }
                  } else {
                    if (f[15] <= 0.4802557f) {
                      return 0.923077f;
                    } else {
                      return 0.666667f;
                    }
                  }
                } else {
                  if (f[9] <= 7.410223f) {
                    if (f[2] <= 1.603333f) {
                      return 0.000000f;
                    } else {
                      return 0.975000f;
                    }
                  } else {
                    if (f[15] <= 0.4027852f) {
                      return 0.129032f;
                    } else {
                      return 0.000000f;
                    }
                  }
                }
              } else {
                if (f[14] <= 0.5279362f) {
                  if (f[0] <= 1.623f) {
                    if (f[3] <= 0.01600689f) {
                      return 0.000000f;
                    } else {
                      return 0.088235f;
                    }
                  } else {
                    return 0.545455f;
                  }
                } else {
                  if (f[6] <= 0.732799f) {
                    if (f[8] <= 25.10875f) {
                      return 0.500000f;
                    } else {
                      return 0.043478f;
                    }
                  } else {
                    if (f[0] <= 1.594f) {
                      return 0.000000f;
                    } else {
                      return 0.727273f;
                    }
                  }
                }
              }
            } else {
              if (f[8] <= 5.521623f) {
                if (f[14] <= 0.06553933f) {
                  if (f[6] <= 0.593769f) {
                    return 1.000000f;
                  } else {
                    return 0.333333f;
                  }
                } else {
                  return 1.000000f;
                }
              } else {
                if (f[2] <= 1.611833f) {
                  return 0.400000f;
                } else {
                  return 0.833333f;
                }
              }
            }
          }
        }
      }
    }
  }
}

static inline float nilm_c3_t7(const float* f) {
  if (f[0] <= 0.1455f) {
    if (f[16] <= 0.3978686f) {
      return 1.000000f;
    } else {
      return 0.666667f;
    }
  } else {
    if (f[11] <= 0.0007459664f) {
      if (f[2] <= 1.2685f) {
        if (f[0] <= 1.257f) {
          return 1.000000f;
        } else {
          if (f[15] <= 0.4205978f) {
            if (f[3] <= 0.005395314f) {
              if (f[11] <= 0.0005981796f) {
                return 0.500000f;
              } else {
                return 1.000000f;
              }
            } else {
              return 0.000000f;
            }
          } else {
            if (f[10] <= 0.372364f) {
              return 0.800000f;
            } else {
              return 1.000000f;
            }
          }
        }
      } else {
        if (f[14] <= 0.3399022f) {
          if (f[9] <= 34.88629f) {
            return 0.000000f;
          } else {
            return 0.333333f;
          }
        } else {
          return 0.571429f;
        }
      }
    } else {
      if (f[6] <= 0.008404f) {
        if (f[7] <= 0.1516005f) {
          if (f[11] <= 0.0009408552f) {
            return 0.400000f;
          } else {
            return 0.000000f;
          }
        } else {
          return 1.000000f;
        }
      } else {
        if (f[3] <= 0.01138704f) {
          if (f[0] <= 1.6025f) {
            if (f[0] <= 1.2775f) {
              if (f[12] <= 0.009434873f) {
                if (f[17] <= 0.006355829f) {
                  if (f[0] <= 1.2665f) {
                    return 0.222222f;
                  } else {
                    return 0.666667f;
                  }
                } else {
                  if (f[2] <= 1.274667f) {
                    if (f[7] <= 2.242666f) {
                      return 0.888889f;
                    } else {
                      return 0.363636f;
                    }
                  } else {
                    return 0.000000f;
                  }
                }
              } else {
                return 0.000000f;
              }
            } else {
              if (f[2] <= 1.604333f) {
                if (f[15] <= 0.853265f) {
                  if (f[16] <= 0.06828031f) {
                    return 0.000000f;
                  } else {
                    if (f[5] <= 0.1612245f) {
                      return 0.000000f;
                    } else {
                      return 0.031915f;
                    }
                  }
                } else {
                  return 0.333333f;
                }
              } else {
                if (f[12] <= 0.009520075f) {
                  return 0.000000f;
                } else {
                  if (f[7] <= 3.763885f) {
                    return 0.400000f;
                  } else {
                    if (f[6] <= 0.6356155f) {
                      return 1.000000f;
                    } else {
                      return 0.800000f;
                    }
                  }
                }
              }
            }
          } else {
            if (f[8] <= 33.88296f) {
              if (f[16] <= 0.004468562f) {
                if (f[0] <= 1.6315f) {
                  if (f[10] <= 0.007669f) {
                    return 1.000000f;
                  } else {
                    if (f[17] <= 0.02097199f) {
                      return 0.538462f;
                    } else {
                      return 0.175000f;
                    }
                  }
                } else {
                  if (f[0] <= 1.6385f) {
                    if (f[14] <= 0.1105165f) {
                      return 0.428571f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    return 0.000000f;
                  }
                }
              } else {
                if (f[17] <= 0.03007944f) {
                  if (f[2] <= 1.601667f) {
                    return 0.000000f;
                  } else {
                    if (f[9] <= 0.5375925f) {
                      return 0.666667f;
                    } else {
                      return 0.976636f;
                    }
                  }
                } else {
                  if (f[3] <= 0.006155335f) {
                    return 1.000000f;
                  } else {
                    return 0.375000f;
                  }
                }
              }
            } else {
              if (f[10] <= 0.1150025f) {
                return 0.000000f;
              } else {
                return 0.333333f;
              }
            }
          }
        } else {
          if (f[6] <= 0.0666755f) {
            if (f[6] <= 0.0110375f) {
              return 0.222222f;
            } else {
              return 1.000000f;
            }
          } else {
            if (f[11] <= 0.005274747f) {
              if (f[2] <= 1.603167f) {
                if (f[11] <= 0.005220315f) {
                  if (f[4] <= 0.1325f) {
                    if (f[11] <= 0.005059868f) {
                      return 0.000000f;
                    } else {
                      return 0.047619f;
                    }
                  } else {
                    if (f[6] <= 0.5102755f) {
                      return 0.000000f;
                    } else {
                      return 0.250000f;
                    }
                  }
                } else {
                  return 0.166667f;
                }
              } else {
                if (f[2] <= 1.6285f) {
                  if (f[10] <= 0.1869685f) {
                    if (f[16] <= 0.0005279911f) {
                      return 0.875000f;
                    } else {
                      return 0.235294f;
                    }
                  } else {
                    if (f[6] <= 0.4495395f) {
                      return 0.250000f;
                    } else {
                      return 0.925000f;
                    }
                  }
                } else {
                  if (f[16] <= 0.01530687f) {
                    if (f[0] <= 1.6265f) {
                      return 0.090909f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    if (f[16] <= 0.1268371f) {
                      return 0.714286f;
                    } else {
                      return 0.166667f;
                    }
                  }
                }
              }
            } else {
              if (f[2] <= 1.607833f) {
                return 0.000000f;
              } else {
                if (f[10] <= 0.28707f) {
                  return 0.000000f;
                } else {
                  if (f[8] <= 25.71038f) {
                    return 1.000000f;
                  } else {
                    return 0.500000f;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
}

static inline float nilm_c3_t8(const float* f) {
  if (f[5] <= 0.0010365f) {
    if (f[5] <= 0.000927f) {
      if (f[11] <= 0.0008270284f) {
        return 1.000000f;
      } else {
        if (f[6] <= 0.002436f) {
          return 1.000000f;
        } else {
          return 0.000000f;
        }
      }
    } else {
      if (f[3] <= 0.006329849f) {
        if (f[2] <= 0.1975f) {
          return 0.000000f;
        } else {
          return 0.200000f;
        }
      } else {
        if (f[11] <= 0.0008923977f) {
          return 1.000000f;
        } else {
          if (f[9] <= 0.071114f) {
            return 0.800000f;
          } else {
            return 0.000000f;
          }
        }
      }
    }
  } else {
    if (f[8] <= 0.4166525f) {
      if (f[14] <= 0.1701915f) {
        if (f[8] <= 0.171863f) {
          if (f[13] <= 0.04789056f) {
            return 0.200000f;
          } else {
            return 0.000000f;
          }
        } else {
          return 1.000000f;
        }
      } else {
        return 0.000000f;
      }
    } else {
      if (f[0] <= 1.2715f) {
        if (f[1] <= 0.5f) {
          if (f[7] <= 0.013838f) {
            return 0.428571f;
          } else {
            if (f[2] <= 1.268833f) {
              if (f[11] <= 0.001181403f) {
                if (f[12] <= 0.007159856f) {
                  return 1.000000f;
                } else {
                  if (f[7] <= 0.3731f) {
                    return 1.000000f;
                  } else {
                    return 0.750000f;
                  }
                }
              } else {
                return 0.000000f;
              }
            } else {
              return 0.000000f;
            }
          }
        } else {
          if (f[6] <= 0.223889f) {
            if (f[6] <= 0.1501f) {
              if (f[11] <= 0.0009285878f) {
                return 1.000000f;
              } else {
                return 0.666667f;
              }
            } else {
              if (f[2] <= 1.266833f) {
                if (f[13] <= 0.01354944f) {
                  return 0.142857f;
                } else {
                  if (f[3] <= 0.0008796528f) {
                    return 0.250000f;
                  } else {
                    if (f[5] <= 0.0389345f) {
                      return 0.583333f;
                    } else {
                      return 1.000000f;
                    }
                  }
                }
              } else {
                if (f[5] <= 0.037222f) {
                  return 0.000000f;
                } else {
                  return 0.444444f;
                }
              }
            }
          } else {
            if (f[14] <= 0.2722458f) {
              if (f[2] <= 1.262833f) {
                return 0.600000f;
              } else {
                return 1.000000f;
              }
            } else {
              if (f[2] <= 1.270167f) {
                return 1.000000f;
              } else {
                return 0.200000f;
              }
            }
          }
        }
      } else {
        if (f[0] <= 1.5995f) {
          if (f[12] <= 0.003339057f) {
            return 0.400000f;
          } else {
            if (f[0] <= 1.277f) {
              if (f[10] <= 4.104947f) {
                return 0.000000f;
              } else {
                if (f[4] <= 0.003f) {
                  return 0.142857f;
                } else {
                  if (f[2] <= 1.272667f) {
                    if (f[0] <= 1.273f) {
                      return 0.666667f;
                    } else {
                      return 1.000000f;
                    }
                  } else {
                    return 0.000000f;
                  }
                }
              }
            } else {
              if (f[4] <= 0.0495f) {
                if (f[5] <= 0.1944305f) {
                  if (f[4] <= 0.0165f) {
                    if (f[0] <= 1.5975f) {
                      return 0.000000f;
                    } else {
                      return 0.250000f;
                    }
                  } else {
                    if (f[7] <= 5.515266f) {
                      return 0.033557f;
                    } else {
                      return 0.135135f;
                    }
                  }
                } else {
                  return 0.000000f;
                }
              } else {
                if (f[13] <= 0.09416889f) {
                  return 0.000000f;
                } else {
                  return 0.600000f;
                }
              }
            }
          }
        } else {
          if (f[2] <= 1.6305f) {
            if (f[16] <= 0.003384521f) {
              if (f[4] <= 0.0235f) {
                if (f[6] <= 0.4965455f) {
                  if (f[14] <= 0.1081833f) {
                    return 0.666667f;
                  } else {
                    return 0.000000f;
                  }
                } else {
                  if (f[15] <= 0.1114616f) {
                    if (f[11] <= 0.006126563f) {
                      return 0.000000f;
                    } else {
                      return 0.166667f;
                    }
                  } else {
                    if (f[0] <= 1.6065f) {
                      return 0.230769f;
                    } else {
                      return 0.663043f;
                    }
                  }
                }
              } else {
                return 0.000000f;
              }
            } else {
              if (f[8] <= 10.12388f) {
                if (f[2] <= 1.608167f) {
                  if (f[2] <= 1.602333f) {
                    return 0.000000f;
                  } else {
                    return 0.222222f;
                  }
                } else {
                  return 1.000000f;
                }
              } else {
                if (f[11] <= 0.003618147f) {
                  return 1.000000f;
                } else {
                  if (f[9] <= 35.55194f) {
                    if (f[3] <= 0.01494012f) {
                      return 0.846667f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    if (f[0] <= 1.6175f) {
                      return 0.666667f;
                    } else {
                      return 1.000000f;
                    }
                  }
                }
              }
            }
          } else {
            if (f[14] <= 0.03939526f) {
              return 0.666667f;
            } else {
              if (f[4] <= 0.0765f) {
                if (f[16] <= 0.01199434f) {
                  if (f[2] <= 1.632167f) {
                    if (f[3] <= 0.007875393f) {
                      return 0.333333f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    return 0.000000f;
                  }
                } else {
                  if (f[3] <= 0.03133573f) {
                    return 0.000000f;
                  } else {
                    return 0.625000f;
                  }
                }
              } else {
                return 0.666667f;
              }
            }
          }
        }
      }
    }
  }
}

static inline float nilm_c3_t9(const float* f) {
  if (f[17] <= 0.2777829f) {
    if (f[11] <= 0.0007306687f) {
      if (f[2] <= 1.2685f) {
        if (f[9] <= 4.334526f) {
          return 1.000000f;
        } else {
          if (f[17] <= 0.01228016f) {
            if (f[6] <= 0.150123f) {
              return 1.000000f;
            } else {
              if (f[6] <= 0.204658f) {
                return 0.333333f;
              } else {
                return 1.000000f;
              }
            }
          } else {
            return 0.250000f;
          }
        }
      } else {
        if (f[8] <= 11.4308f) {
          if (f[17] <= 0.01248326f) {
            return 0.000000f;
          } else {
            return 0.250000f;
          }
        } else {
          return 0.500000f;
        }
      }
    } else {
      if (f[2] <= 1.604167f) {
        if (f[10] <= 6.083467f) {
          if (f[11] <= 0.001229457f) {
            if (f[8] <= 2.965345f) {
              if (f[2] <= 0.2775f) {
                if (f[4] <= 0.0435f) {
                  return 0.000000f;
                } else {
                  return 0.250000f;
                }
              } else {
                return 1.000000f;
              }
            } else {
              if (f[7] <= 2.050763f) {
                if (f[4] <= 0.0015f) {
                  return 0.833333f;
                } else {
                  if (f[2] <= 1.268833f) {
                    if (f[8] <= 9.215697f) {
                      return 1.000000f;
                    } else {
                      return 0.500000f;
                    }
                  } else {
                    if (f[5] <= 0.041893f) {
                      return 0.000000f;
                    } else {
                      return 0.250000f;
                    }
                  }
                }
              } else {
                return 0.000000f;
              }
            }
          } else {
            if (f[2] <= 1.601167f) {
              if (f[2] <= 0.1676667f) {
                return 0.750000f;
              } else {
                if (f[11] <= 0.001309274f) {
                  if (f[2] <= 0.7353333f) {
                    return 0.000000f;
                  } else {
                    return 0.750000f;
                  }
                } else {
                  if (f[3] <= 0.1631358f) {
                    if (f[8] <= 26.27606f) {
                      return 0.000961f;
                    } else {
                      return 0.014085f;
                    }
                  } else {
                    if (f[14] <= 0.3569763f) {
                      return 0.500000f;
                    } else {
                      return 0.000000f;
                    }
                  }
                }
              }
            } else {
              if (f[13] <= 0.08161614f) {
                if (f[16] <= 0.006704841f) {
                  return 0.000000f;
                } else {
                  if (f[14] <= 0.2047823f) {
                    return 0.600000f;
                  } else {
                    return 1.000000f;
                  }
                }
              } else {
                if (f[10] <= 1.489738f) {
                  return 0.000000f;
                } else {
                  return 0.666667f;
                }
              }
            }
          }
        } else {
          if (f[2] <= 1.274167f) {
            if (f[8] <= 7.778216f) {
              if (f[0] <= 1.275f) {
                if (f[6] <= 0.22037f) {
                  return 0.200000f;
                } else {
                  return 1.000000f;
                }
              } else {
                return 0.000000f;
              }
            } else {
              if (f[11] <= 0.0009689231f) {
                if (f[3] <= 0.00572518f) {
                  return 1.000000f;
                } else {
                  return 0.333333f;
                }
              } else {
                return 1.000000f;
              }
            }
          } else {
            if (f[6] <= 0.3635805f) {
              return 0.000000f;
            } else {
              return 0.333333f;
            }
          }
        }
      } else {
        if (f[5] <= 0.2602745f) {
          if (f[2] <= 1.6305f) {
            if (f[10] <= 0.2020485f) {
              if (f[6] <= 0.4953245f) {
                return 0.000000f;
              } else {
                if (f[12] <= 0.02122528f) {
                  if (f[9] <= 35.54836f) {
                    if (f[15] <= 0.07436744f) {
                      return 0.500000f;
                    } else {
                      return 0.857143f;
                    }
                  } else {
                    if (f[13] <= 0.08458138f) {
                      return 0.055556f;
                    } else {
                      return 0.714286f;
                    }
                  }
                } else {
                  if (f[14] <= 0.6628414f) {
                    return 0.000000f;
                  } else {
                    return 0.500000f;
                  }
                }
              }
            } else {
              if (f[7] <= 0.85311f) {
                return 0.666667f;
              } else {
                if (f[3] <= 0.01843418f) {
                  if (f[15] <= 0.01083499f) {
                    return 0.800000f;
                  } else {
                    if (f[0] <= 1.5965f) {
                      return 0.833333f;
                    } else {
                      return 0.986842f;
                    }
                  }
                } else {
                  return 0.200000f;
                }
              }
            }
          } else {
            if (f[3] <= 0.03629285f) {
              if (f[7] <= 1.113989f) {
                if (f[2] <= 1.6325f) {
                  return 0.400000f;
                } else {
                  return 0.000000f;
                }
              } else {
                return 0.000000f;
              }
            } else {
              if (f[0] <= 1.726f) {
                return 0.666667f;
              } else {
                return 0.000000f;
              }
            }
          }
        } else {
          if (f[10] <= 0.196866f) {
            if (f[6] <= 0.568819f) {
              if (f[5] <= 0.277727f) {
                if (f[3] <= 0.01082372f) {
                  return 0.625000f;
                } else {
                  return 0.000000f;
                }
              } else {
                if (f[2] <= 1.628833f) {
                  return 0.333333f;
                } else {
                  return 0.000000f;
                }
              }
            } else {
              return 0.000000f;
            }
          } else {
            if (f[3] <= 0.009601377f) {
              return 1.000000f;
            } else {
              return 0.500000f;
            }
          }
        }
      }
    }
  } else {
    return 1.000000f;
  }
}

static inline float nilm_c3_t10(const float* f) {
  if (f[8] <= 0.028652f) {
    return 1.000000f;
  } else {
    if (f[9] <= 0.710333f) {
      if (f[10] <= 0.5067095f) {
        if (f[11] <= 0.0009268353f) {
          return 1.000000f;
        } else {
          if (f[6] <= 0.0017425f) {
            if (f[3] <= 0.01894603f) {
              return 0.000000f;
            } else {
              return 0.500000f;
            }
          } else {
            return 0.000000f;
          }
        }
      } else {
        if (f[6] <= 0.2386685f) {
          return 1.000000f;
        } else {
          if (f[14] <= 0.8020376f) {
            if (f[16] <= 0.07515576f) {
              return 0.250000f;
            } else {
              return 0.000000f;
            }
          } else {
            if (f[17] <= 0.02847922f) {
              return 0.500000f;
            } else {
              return 1.000000f;
            }
          }
        }
      }
    } else {
      if (f[11] <= 0.0005986841f) {
        if (f[9] <= 5.866107f) {
          if (f[15] <= 0.3111483f) {
            return 0.750000f;
          } else {
            return 1.000000f;
          }
        } else {
          if (f[11] <= 0.0005575924f) {
            return 0.000000f;
          } else {
            if (f[17] <= 0.007201331f) {
              return 0.000000f;
            } else {
              return 1.000000f;
            }
          }
        }
      } else {
        if (f[16] <= 0.003935961f) {
          if (f[0] <= 1.276f) {
            return 1.000000f;
          } else {
            if (f[0] <= 1.6315f) {
              if (f[0] <= 1.6085f) {
                if (f[11] <= 0.004222916f) {
                  if (f[0] <= 1.6025f) {
                    if (f[4] <= 0.0265f) {
                      return 0.000000f;
                    } else {
                      return 0.200000f;
                    }
                  } else {
                    if (f[10] <= 0.037582f) {
                      return 0.416667f;
                    } else {
                      return 0.055556f;
                    }
                  }
                } else {
                  return 0.000000f;
                }
              } else {
                if (f[6] <= 0.490311f) {
                  return 0.000000f;
                } else {
                  if (f[3] <= 0.01030596f) {
                    if (f[17] <= 0.02106115f) {
                      return 0.764706f;
                    } else {
                      return 0.375000f;
                    }
                  } else {
                    if (f[14] <= 0.644839f) {
                      return 0.026316f;
                    } else {
                      return 0.428571f;
                    }
                  }
                }
              }
            } else {
              if (f[2] <= 1.629333f) {
                return 0.200000f;
              } else {
                return 0.000000f;
              }
            }
          }
        } else {
          if (f[7] <= 5.764988f) {
            if (f[2] <= 1.6015f) {
              if (f[2] <= 1.273667f) {
                if (f[16] <= 0.08252136f) {
                  if (f[8] <= 0.335404f) {
                    if (f[16] <= 0.02877126f) {
                      return 0.333333f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    if (f[0] <= 1.2715f) {
                      return 0.969697f;
                    } else {
                      return 0.272727f;
                    }
                  }
                } else {
                  if (f[7] <= 2.205853f) {
                    if (f[8] <= 13.04194f) {
                      return 0.935065f;
                    } else {
                      return 0.555556f;
                    }
                  } else {
                    if (f[5] <= 0.0428235f) {
                      return 0.000000f;
                    } else {
                      return 1.000000f;
                    }
                  }
                }
              } else {
                if (f[0] <= 1.619f) {
                  if (f[2] <= 1.599833f) {
                    if (f[0] <= 1.2895f) {
                      return 0.006757f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    if (f[16] <= 0.06474769f) {
                      return 0.000000f;
                    } else {
                      return 0.666667f;
                    }
                  }
                } else {
                  return 0.666667f;
                }
              }
            } else {
              if (f[0] <= 1.638f) {
                if (f[2] <= 1.608f) {
                  if (f[7] <= 1.730127f) {
                    return 0.222222f;
                  } else {
                    if (f[5] <= 0.1989535f) {
                      return 1.000000f;
                    } else {
                      return 0.533333f;
                    }
                  }
                } else {
                  if (f[17] <= 0.02988325f) {
                    if (f[4] <= 0.0365f) {
                      return 0.979508f;
                    } else {
                      return 0.333333f;
                    }
                  } else {
                    return 0.500000f;
                  }
                }
              } else {
                if (f[17] <= 0.01765489f) {
                  return 0.444444f;
                } else {
                  return 0.000000f;
                }
              }
            }
          } else {
            if (f[0] <= 1.609f) {
              if (f[10] <= 0.695839f) {
                if (f[4] <= 0.025f) {
                  return 0.000000f;
                } else {
                  return 0.400000f;
                }
              } else {
                return 0.000000f;
              }
            } else {
              return 1.000000f;
            }
          }
        }
      }
    }
  }
}

static inline float nilm_c3_t11(const float* f) {
  if (f[11] <= 0.0006976182f) {
    if (f[5] <= 0.00867f) {
      return 1.000000f;
    } else {
      if (f[2] <= 1.270667f) {
        if (f[17] <= 0.007043708f) {
          if (f[7] <= 1.973792f) {
            if (f[7] <= 0.451438f) {
              return 0.250000f;
            } else {
              return 0.000000f;
            }
          } else {
            return 1.000000f;
          }
        } else {
          if (f[6] <= 0.151021f) {
            return 0.666667f;
          } else {
            return 1.000000f;
          }
        }
      } else {
        return 0.000000f;
      }
    }
  } else {
    if (f[12] <= 0.05312979f) {
      if (f[2] <= 1.604167f) {
        if (f[0] <= 0.274f) {
          if (f[5] <= 0.000629f) {
            return 1.000000f;
          } else {
            return 0.000000f;
          }
        } else {
          if (f[2] <= 1.2735f) {
            if (f[14] <= 0.07997849f) {
              return 0.166667f;
            } else {
              if (f[7] <= 2.187707f) {
                if (f[13] <= 0.004339925f) {
                  return 0.285714f;
                } else {
                  if (f[3] <= 0.002847934f) {
                    if (f[6] <= 0.1862385f) {
                      return 1.000000f;
                    } else {
                      return 0.571429f;
                    }
                  } else {
                    if (f[7] <= 2.088775f) {
                      return 0.954545f;
                    } else {
                      return 0.600000f;
                    }
                  }
                }
              } else {
                if (f[16] <= 0.3527354f) {
                  return 0.000000f;
                } else {
                  return 0.500000f;
                }
              }
            }
          } else {
            if (f[0] <= 1.634f) {
              if (f[0] <= 1.6135f) {
                if (f[4] <= 0.262f) {
                  if (f[16] <= 0.0314151f) {
                    if (f[4] <= 0.0005f) {
                      return 0.062500f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    if (f[2] <= 1.6025f) {
                      return 0.010225f;
                    } else {
                      return 1.000000f;
                    }
                  }
                } else {
                  return 0.400000f;
                }
              } else {
                if (f[6] <= 0.582981f) {
                  if (f[11] <= 0.004255493f) {
                    return 0.666667f;
                  } else {
                    return 0.333333f;
                  }
                } else {
                  return 0.000000f;
                }
              }
            } else {
              return 0.800000f;
            }
          }
        }
      } else {
        if (f[10] <= 0.208278f) {
          if (f[2] <= 1.623833f) {
            if (f[6] <= 0.489862f) {
              if (f[15] <= 0.7292492f) {
                return 0.000000f;
              } else {
                return 0.400000f;
              }
            } else {
              if (f[2] <= 1.609f) {
                if (f[5] <= 0.1905615f) {
                  return 0.666667f;
                } else {
                  return 0.000000f;
                }
              } else {
                if (f[12] <= 0.02127908f) {
                  if (f[17] <= 0.01695628f) {
                    return 0.666667f;
                  } else {
                    if (f[12] <= 0.01577236f) {
                      return 1.000000f;
                    } else {
                      return 0.800000f;
                    }
                  }
                } else {
                  return 0.000000f;
                }
              }
            }
          } else {
            if (f[2] <= 1.629833f) {
              if (f[8] <= 22.43557f) {
                if (f[16] <= 0.001394335f) {
                  return 0.000000f;
                } else {
                  return 0.400000f;
                }
              } else {
                if (f[2] <= 1.627667f) {
                  return 0.142857f;
                } else {
                  return 1.000000f;
                }
              }
            } else {
              if (f[4] <= 0.0035f) {
                if (f[7] <= 1.121965f) {
                  return 0.111111f;
                } else {
                  return 0.000000f;
                }
              } else {
                return 0.000000f;
              }
            }
          }
        } else {
          if (f[2] <= 1.630667f) {
            if (f[4] <= 0.039f) {
              if (f[0] <= 1.6155f) {
                if (f[7] <= 5.755383f) {
                  if (f[0] <= 1.6135f) {
                    if (f[17] <= 0.02661338f) {
                      return 1.000000f;
                    } else {
                      return 0.900000f;
                    }
                  } else {
                    if (f[16] <= 0.02760442f) {
                      return 0.428571f;
                    } else {
                      return 1.000000f;
                    }
                  }
                } else {
                  return 0.636364f;
                }
              } else {
                if (f[2] <= 1.6155f) {
                  if (f[8] <= 23.25372f) {
                    return 1.000000f;
                  } else {
                    return 0.666667f;
                  }
                } else {
                  return 1.000000f;
                }
              }
            } else {
              return 0.000000f;
            }
          } else {
            if (f[11] <= 0.003970658f) {
              return 0.000000f;
            } else {
              return 0.857143f;
            }
          }
        }
      }
    } else {
      return 1.000000f;
    }
  }
}

static inline float nilm_c3_t12(const float* f) {
  if (f[5] <= 0.0010125f) {
    if (f[0] <= 0.2395f) {
      if (f[7] <= 0.006983f) {
        return 1.000000f;
      } else {
        return 0.000000f;
      }
    } else {
      return 1.000000f;
    }
  } else {
    if (f[9] <= 0.807158f) {
      if (f[0] <= 0.268f) {
        if (f[16] <= 0.4926671f) {
          if (f[4] <= 0.065f) {
            return 0.000000f;
          } else {
            return 0.333333f;
          }
        } else {
          return 0.333333f;
        }
      } else {
        if (f[0] <= 0.951f) {
          return 1.000000f;
        } else {
          if (f[11] <= 0.00556892f) {
            if (f[2] <= 1.603833f) {
              return 0.000000f;
            } else {
              if (f[14] <= 0.8577142f) {
                return 1.000000f;
              } else {
                if (f[11] <= 0.003371075f) {
                  return 0.333333f;
                } else {
                  return 0.000000f;
                }
              }
            }
          } else {
            if (f[4] <= 0.0015f) {
              return 0.250000f;
            } else {
              return 0.000000f;
            }
          }
        }
      }
    } else {
      if (f[6] <= 0.1300495f) {
        if (f[0] <= 0.293f) {
          return 0.250000f;
        } else {
          if (f[10] <= 1.273733f) {
            return 1.000000f;
          } else {
            return 0.750000f;
          }
        }
      } else {
        if (f[0] <= 1.6035f) {
          if (f[2] <= 1.2735f) {
            if (f[3] <= 0.008817406f) {
              if (f[12] <= 0.007160211f) {
                if (f[14] <= 0.3396523f) {
                  if (f[14] <= 0.2500478f) {
                    if (f[15] <= 0.3001305f) {
                      return 0.500000f;
                    } else {
                      return 0.893617f;
                    }
                  } else {
                    if (f[14] <= 0.3074297f) {
                      return 0.000000f;
                    } else {
                      return 0.666667f;
                    }
                  }
                } else {
                  if (f[13] <= 0.02356936f) {
                    if (f[6] <= 0.216048f) {
                      return 0.333333f;
                    } else {
                      return 1.000000f;
                    }
                  } else {
                    return 1.000000f;
                  }
                }
              } else {
                return 1.000000f;
              }
            } else {
              return 0.000000f;
            }
          } else {
            if (f[0] <= 1.5945f) {
              if (f[9] <= 49.95262f) {
                if (f[4] <= 0.049f) {
                  if (f[9] <= 33.42475f) {
                    if (f[13] <= 0.1596224f) {
                      return 0.000000f;
                    } else {
                      return 0.015625f;
                    }
                  } else {
                    if (f[2] <= 1.5965f) {
                      return 0.000000f;
                    } else {
                      return 0.176471f;
                    }
                  }
                } else {
                  if (f[13] <= 0.09422524f) {
                    return 0.000000f;
                  } else {
                    return 0.750000f;
                  }
                }
              } else {
                return 0.375000f;
              }
            } else {
              if (f[10] <= 0.9670405f) {
                if (f[17] <= 0.01871219f) {
                  if (f[9] <= 51.30591f) {
                    if (f[5] <= 0.206047f) {
                      return 0.227273f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    return 0.600000f;
                  }
                } else {
                  return 0.000000f;
                }
              } else {
                if (f[4] <= 0.0225f) {
                  if (f[12] <= 0.0127203f) {
                    if (f[2] <= 1.600167f) {
                      return 0.000000f;
                    } else {
                      return 1.000000f;
                    }
                  } else {
                    if (f[2] <= 1.601833f) {
                      return 0.000000f;
                    } else {
                      return 0.333333f;
                    }
                  }
                } else {
                  if (f[9] <= 30.19496f) {
                    if (f[3] <= 0.01433457f) {
                      return 1.000000f;
                    } else {
                      return 0.500000f;
                    }
                  } else {
                    if (f[2] <= 1.598f) {
                      return 0.000000f;
                    } else {
                      return 1.000000f;
                    }
                  }
                }
              }
            }
          }
        } else {
          if (f[0] <= 1.6365f) {
            if (f[16] <= 0.003716517f) {
              if (f[2] <= 1.610833f) {
                if (f[8] <= 27.69834f) {
                  if (f[2] <= 1.607167f) {
                    return 0.000000f;
                  } else {
                    if (f[10] <= 0.0313655f) {
                      return 0.333333f;
                    } else {
                      return 0.000000f;
                    }
                  }
                } else {
                  if (f[4] <= 0.0245f) {
                    return 0.500000f;
                  } else {
                    return 0.000000f;
                  }
                }
              } else {
                if (f[0] <= 1.6235f) {
                  if (f[12] <= 0.01315288f) {
                    if (f[13] <= 0.03065123f) {
                      return 0.000000f;
                    } else {
                      return 0.470588f;
                    }
                  } else {
                    if (f[2] <= 1.624667f) {
                      return 0.955556f;
                    } else {
                      return 0.000000f;
                    }
                  }
                } else {
                  if (f[11] <= 0.005220988f) {
                    if (f[14] <= 0.3298988f) {
                      return 0.187500f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    if (f[2] <= 1.624667f) {
                      return 1.000000f;
                    } else {
                      return 0.333333f;
                    }
                  }
                }
              }
            } else {
              if (f[2] <= 1.601667f) {
                return 0.000000f;
              } else {
                if (f[2] <= 1.607833f) {
                  if (f[10] <= 1.720923f) {
                    return 0.000000f;
                  } else {
                    return 0.777778f;
                  }
                } else {
                  if (f[3] <= 0.01369455f) {
                    if (f[17] <= 0.03007944f) {
                      return 0.995885f;
                    } else {
                      return 0.916667f;
                    }
                  } else {
                    if (f[2] <= 1.647667f) {
                      return 0.714286f;
                    } else {
                      return 1.000000f;
                    }
                  }
                }
              }
            }
          } else {
            if (f[14] <= 0.0459734f) {
              if (f[4] <= 0.0145f) {
                return 0.000000f;
              } else {
                return 0.714286f;
              }
            } else {
              if (f[16] <= 0.01207986f) {
                return 0.000000f;
              } else {
                if (f[11] <= 0.002866479f) {
                  return 0.800000f;
                } else {
                  return 0.000000f;
                }
              }
            }
          }
        }
      }
    }
  }
}

static inline float nilm_c3_t13(const float* f) {
  if (f[2] <= 0.1371667f) {
    return 1.000000f;
  } else {
    if (f[0] <= 0.265f) {
      if (f[7] <= 0.006544f) {
        return 0.333333f;
      } else {
        return 0.000000f;
      }
    } else {
      if (f[5] <= 0.009353f) {
        return 1.000000f;
      } else {
        if (f[2] <= 1.604167f) {
          if (f[16] <= 0.1574574f) {
            if (f[7] <= 0.554557f) {
              if (f[13] <= 0.009177924f) {
                if (f[16] <= 0.1048103f) {
                  if (f[12] <= 0.007961401f) {
                    if (f[7] <= 0.1618285f) {
                      return 0.100000f;
                    } else {
                      return 0.416667f;
                    }
                  } else {
                    return 0.000000f;
                  }
                } else {
                  return 0.666667f;
                }
              } else {
                if (f[3] <= 0.005760425f) {
                  if (f[7] <= 0.506654f) {
                    return 1.000000f;
                  } else {
                    return 0.666667f;
                  }
                } else {
                  return 0.400000f;
                }
              }
            } else {
              if (f[13] <= 0.07544923f) {
                if (f[17] <= 0.007504297f) {
                  if (f[6] <= 0.1975465f) {
                    if (f[15] <= 0.8472129f) {
                      return 0.152174f;
                    } else {
                      return 1.000000f;
                    }
                  } else {
                    if (f[11] <= 0.0009157785f) {
                      return 0.333333f;
                    } else {
                      return 1.000000f;
                    }
                  }
                } else {
                  if (f[15] <= 0.8545013f) {
                    if (f[3] <= 0.1573856f) {
                      return 0.026961f;
                    } else {
                      return 0.333333f;
                    }
                  } else {
                    return 0.500000f;
                  }
                }
              } else {
                if (f[0] <= 1.6005f) {
                  if (f[4] <= 0.0185f) {
                    return 0.000000f;
                  } else {
                    if (f[15] <= 0.6830965f) {
                      return 0.000000f;
                    } else {
                      return 0.074074f;
                    }
                  }
                } else {
                  if (f[5] <= 0.174422f) {
                    if (f[0] <= 1.604f) {
                      return 0.800000f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    return 0.000000f;
                  }
                }
              }
            }
          } else {
            if (f[3] <= 0.005801658f) {
              if (f[10] <= 21.39282f) {
                if (f[15] <= 0.4218146f) {
                  if (f[11] <= 0.001037677f) {
                    if (f[2] <= 1.273f) {
                      return 0.977273f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    if (f[11] <= 0.001148527f) {
                      return 0.000000f;
                    } else {
                      return 0.300000f;
                    }
                  }
                } else {
                  if (f[11] <= 0.0009430848f) {
                    if (f[14] <= 0.1661841f) {
                      return 0.400000f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    if (f[11] <= 0.001007314f) {
                      return 1.000000f;
                    } else {
                      return 0.363636f;
                    }
                  }
                }
              } else {
                return 0.000000f;
              }
            } else {
              if (f[0] <= 1.266f) {
                if (f[16] <= 0.3380203f) {
                  return 0.000000f;
                } else {
                  return 1.000000f;
                }
              } else {
                if (f[2] <= 1.290833f) {
                  if (f[0] <= 1.2765f) {
                    if (f[6] <= 0.237697f) {
                      return 0.100000f;
                    } else {
                      return 0.500000f;
                    }
                  } else {
                    return 0.000000f;
                  }
                } else {
                  return 0.800000f;
                }
              }
            }
          }
        } else {
          if (f[16] <= 0.003953487f) {
            if (f[0] <= 1.6235f) {
              if (f[15] <= 0.2542166f) {
                if (f[17] <= 0.02853665f) {
                  return 0.000000f;
                } else {
                  if (f[9] <= 5.276459f) {
                    return 0.666667f;
                  } else {
                    return 0.000000f;
                  }
                }
              } else {
                if (f[6] <= 0.5076975f) {
                  if (f[4] <= 0.0095f) {
                    return 0.166667f;
                  } else {
                    return 0.000000f;
                  }
                } else {
                  if (f[2] <= 1.623333f) {
                    if (f[6] <= 0.778666f) {
                      return 0.965517f;
                    } else {
                      return 0.555556f;
                    }
                  } else {
                    return 0.000000f;
                  }
                }
              }
            } else {
              if (f[12] <= 0.01088752f) {
                return 0.000000f;
              } else {
                if (f[14] <= 0.05021332f) {
                  return 0.400000f;
                } else {
                  if (f[6] <= 0.555581f) {
                    return 0.285714f;
                  } else {
                    if (f[9] <= 29.89678f) {
                      return 0.000000f;
                    } else {
                      return 0.053571f;
                    }
                  }
                }
              }
            }
          } else {
            if (f[13] <= 0.01384761f) {
              if (f[9] <= 22.732f) {
                return 0.000000f;
              } else {
                return 0.666667f;
              }
            } else {
              if (f[2] <= 1.608833f) {
                if (f[9] <= 49.32169f) {
                  if (f[5] <= 0.200099f) {
                    return 1.000000f;
                  } else {
                    if (f[11] <= 0.005234305f) {
                      return 0.666667f;
                    } else {
                      return 0.142857f;
                    }
                  }
                } else {
                  return 0.111111f;
                }
              } else {
                if (f[2] <= 1.632333f) {
                  if (f[3] <= 0.01489573f) {
                    if (f[17] <= 0.03404896f) {
                      return 0.992754f;
                    } else {
                      return 0.750000f;
                    }
                  } else {
                    return 0.400000f;
                  }
                } else {
                  if (f[13] <= 0.05077473f) {
                    return 1.000000f;
                  } else {
                    if (f[17] <= 0.0258607f) {
                      return 0.000000f;
                    } else {
                      return 0.500000f;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
}

static inline float nilm_c3_t14(const float* f) {
  if (f[5] <= 0.001105f) {
    if (f[7] <= 0.0051585f) {
      return 1.000000f;
    } else {
      if (f[11] <= 0.000734191f) {
        return 1.000000f;
      } else {
        return 0.000000f;
      }
    }
  } else {
    if (f[11] <= 0.001020859f) {
      if (f[0] <= 1.2675f) {
        if (f[0] <= 0.81f) {
          return 1.000000f;
        } else {
          if (f[6] <= 0.2415f) {
            if (f[2] <= 1.2665f) {
              if (f[4] <= 0.006f) {
                return 1.000000f;
              } else {
                return 0.666667f;
              }
            } else {
              if (f[9] <= 14.21974f) {
                return 0.500000f;
              } else {
                if (f[7] <= 1.234734f) {
                  return 0.000000f;
                } else {
                  return 0.166667f;
                }
              }
            }
          } else {
            return 1.000000f;
          }
        }
      } else {
        if (f[11] <= 0.0009834716f) {
          if (f[8] <= 3.138791f) {
            if (f[2] <= 1.273f) {
              return 0.700000f;
            } else {
              return 0.000000f;
            }
          } else {
            if (f[0] <= 1.2755f) {
              if (f[2] <= 1.273f) {
                if (f[15] <= 0.1265469f) {
                  return 1.000000f;
                } else {
                  if (f[5] <= 0.026211f) {
                    return 0.000000f;
                  } else {
                    if (f[6] <= 0.180841f) {
                      return 1.000000f;
                    } else {
                      return 0.333333f;
                    }
                  }
                }
              } else {
                return 0.000000f;
              }
            } else {
              return 0.000000f;
            }
          }
        } else {
          if (f[2] <= 1.271f) {
            return 1.000000f;
          } else {
            return 0.250000f;
          }
        }
      }
    } else {
      if (f[6] <= 0.424045f) {
        if (f[10] <= 6.083467f) {
          if (f[1] <= 0.5f) {
            if (f[9] <= 0.7484245f) {
              if (f[9] <= 0.0187905f) {
                return 0.333333f;
              } else {
                if (f[8] <= 0.4429525f) {
                  return 0.000000f;
                } else {
                  return 0.250000f;
                }
              }
            } else {
              if (f[8] <= 0.193992f) {
                return 0.000000f;
              } else {
                return 0.666667f;
              }
            }
          } else {
            if (f[2] <= 1.2735f) {
              if (f[14] <= 0.3808234f) {
                if (f[6] <= 0.200325f) {
                  return 0.250000f;
                } else {
                  return 0.750000f;
                }
              } else {
                return 1.000000f;
              }
            } else {
              if (f[8] <= 28.20435f) {
                return 0.000000f;
              } else {
                if (f[11] <= 0.008012631f) {
                  return 0.000000f;
                } else {
                  return 0.500000f;
                }
              }
            }
          }
        } else {
          if (f[4] <= 0.0065f) {
            if (f[17] <= 0.01658904f) {
              return 0.000000f;
            } else {
              return 0.500000f;
            }
          } else {
            if (f[9] <= 14.84545f) {
              if (f[13] <= 0.05922478f) {
                if (f[0] <= 1.273f) {
                  return 0.600000f;
                } else {
                  return 0.000000f;
                }
              } else {
                if (f[12] <= 0.006529771f) {
                  return 0.375000f;
                } else {
                  return 1.000000f;
                }
              }
            } else {
              if (f[0] <= 1.2755f) {
                return 1.000000f;
              } else {
                return 0.333333f;
              }
            }
          }
        }
      } else {
        if (f[10] <= 0.363811f) {
          if (f[0] <= 1.6315f) {
            if (f[10] <= 0.0068745f) {
              if (f[4] <= 0.0075f) {
                return 0.750000f;
              } else {
                return 1.000000f;
              }
            } else {
              if (f[12] <= 0.015811f) {
                if (f[0] <= 1.5995f) {
                  if (f[7] <= 5.691482f) {
                    return 0.000000f;
                  } else {
                    if (f[7] <= 5.843108f) {
                      return 0.142857f;
                    } else {
                      return 0.000000f;
                    }
                  }
                } else {
                  if (f[2] <= 1.608667f) {
                    if (f[8] <= 18.21982f) {
                      return 0.029412f;
                    } else {
                      return 0.444444f;
                    }
                  } else {
                    if (f[9] <= 50.06246f) {
                      return 0.666667f;
                    } else {
                      return 0.294118f;
                    }
                  }
                }
              } else {
                if (f[13] <= 0.07034783f) {
                  if (f[0] <= 1.6065f) {
                    return 0.000000f;
                  } else {
                    if (f[8] <= 24.44166f) {
                      return 0.000000f;
                    } else {
                      return 0.772727f;
                    }
                  }
                } else {
                  if (f[17] <= 0.044579f) {
                    if (f[4] <= 0.0015f) {
                      return 0.333333f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    return 0.200000f;
                  }
                }
              }
            }
          } else {
            if (f[8] <= 2.769723f) {
              return 0.250000f;
            } else {
              if (f[7] <= 5.894665f) {
                if (f[0] <= 1.6355f) {
                  if (f[4] <= 0.009f) {
                    return 0.200000f;
                  } else {
                    return 0.000000f;
                  }
                } else {
                  return 0.000000f;
                }
              } else {
                if (f[16] <= 0.001534751f) {
                  return 0.333333f;
                } else {
                  return 0.000000f;
                }
              }
            }
          }
        } else {
          if (f[10] <= 3.407863f) {
            if (f[15] <= 0.8516514f) {
              if (f[13] <= 0.1558587f) {
                if (f[2] <= 1.6025f) {
                  if (f[3] <= 0.007125849f) {
                    return 0.000000f;
                  } else {
                    if (f[17] <= 0.01543464f) {
                      return 0.127660f;
                    } else {
                      return 0.017699f;
                    }
                  }
                } else {
                  if (f[2] <= 1.634667f) {
                    if (f[0] <= 1.6145f) {
                      return 0.921739f;
                    } else {
                      return 0.985401f;
                    }
                  } else {
                    if (f[3] <= 0.04561579f) {
                      return 0.000000f;
                    } else {
                      return 0.400000f;
                    }
                  }
                }
              } else {
                if (f[2] <= 1.605f) {
                  return 0.000000f;
                } else {
                  return 1.000000f;
                }
              }
            } else {
              return 1.000000f;
            }
          } else {
            if (f[9] <= 46.61729f) {
              if (f[2] <= 1.598f) {
                return 0.000000f;
              } else {
                if (f[2] <= 1.62f) {
                  return 1.000000f;
                } else {
                  return 0.400000f;
                }
              }
            } else {
              return 0.666667f;
            }
          }
        }
      }
    }
  }
}

static inline float nilm_c3_t15(const float* f) {
  if (f[11] <= 0.0007313376f) {
    if (f[0] <= 1.257f) {
      return 1.000000f;
    } else {
      if (f[2] <= 1.2685f) {
        if (f[13] <= 0.0277069f) {
          if (f[6] <= 0.150123f) {
            return 1.000000f;
          } else {
            if (f[6] <= 0.1814685f) {
              return 0.166667f;
            } else {
              return 0.750000f;
            }
          }
        } else {
          if (f[17] <= 0.0116243f) {
            return 1.000000f;
          } else {
            return 0.750000f;
          }
        }
      } else {
        if (f[6] <= 0.133491f) {
          return 0.500000f;
        } else {
          return 0.000000f;
        }
      }
    }
  } else {
    if (f[7] <= 0.004894f) {
      return 1.000000f;
    } else {
      if (f[0] <= 1.5975f) {
        if (f[11] <= 0.001229457f) {
          if (f[0] <= 1.2775f) {
            if (f[3] <= 0.005468251f) {
              if (f[15] <= 0.7950469f) {
                if (f[15] <= 0.08120162f) {
                  return 0.777778f;
                } else {
                  if (f[2] <= 1.2705f) {
                    return 1.000000f;
                  } else {
                    return 0.800000f;
                  }
                }
              } else {
                if (f[11] <= 0.0009433964f) {
                  return 0.400000f;
                } else {
                  return 1.000000f;
                }
              }
            } else {
              if (f[2] <= 1.2725f) {
                if (f[6] <= 0.00766f) {
                  if (f[15] <= 0.3920499f) {
                    if (f[17] <= 0.006052373f) {
                      return 1.000000f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    if (f[5] <= 0.0011145f) {
                      return 0.000000f;
                    } else {
                      return 0.666667f;
                    }
                  }
                } else {
                  if (f[17] <= 0.01275581f) {
                    if (f[11] <= 0.001098968f) {
                      return 0.842105f;
                    } else {
                      return 0.250000f;
                    }
                  } else {
                    return 1.000000f;
                  }
                }
              } else {
                return 0.000000f;
              }
            }
          } else {
            return 0.000000f;
          }
        } else {
          if (f[10] <= 5.569819f) {
            if (f[0] <= 1.5955f) {
              if (f[2] <= 1.603f) {
                if (f[4] <= 0.0465f) {
                  if (f[0] <= 1.5895f) {
                    if (f[11] <= 0.001435044f) {
                      return 0.023529f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    if (f[16] <= 0.09683084f) {
                      return 0.008929f;
                    } else {
                      return 0.250000f;
                    }
                  }
                } else {
                  if (f[13] <= 0.1025473f) {
                    return 0.000000f;
                  } else {
                    return 0.250000f;
                  }
                }
              } else {
                if (f[6] <= 0.445004f) {
                  return 0.000000f;
                } else {
                  return 0.857143f;
                }
              }
            } else {
              if (f[2] <= 1.605833f) {
                if (f[8] <= 20.31181f) {
                  return 0.000000f;
                } else {
                  if (f[11] <= 0.004572356f) {
                    return 0.333333f;
                  } else {
                    return 0.000000f;
                  }
                }
              } else {
                return 1.000000f;
              }
            }
          } else {
            if (f[9] <= 17.86054f) {
              if (f[11] <= 0.001437278f) {
                if (f[10] <= 19.02728f) {
                  return 0.000000f;
                } else {
                  return 1.000000f;
                }
              } else {
                if (f[13] <= 0.06896111f) {
                  if (f[10] <= 11.82345f) {
                    return 0.333333f;
                  } else {
                    return 0.000000f;
                  }
                } else {
                  if (f[5] <= 0.051222f) {
                    return 1.000000f;
                  } else {
                    return 0.800000f;
                  }
                }
              }
            } else {
              return 0.000000f;
            }
          }
        }
      } else {
        if (f[6] <= 0.458999f) {
          if (f[6] <= 0.4284265f) {
            if (f[13] <= 0.04692294f) {
              if (f[5] <= 0.3309655f) {
                return 0.000000f;
              } else {
                return 0.333333f;
              }
            } else {
              return 0.000000f;
            }
          } else {
            if (f[16] <= 0.02764298f) {
              return 0.000000f;
            } else {
              return 0.571429f;
            }
          }
        } else {
          if (f[16] <= 0.004429141f) {
            if (f[3] <= 0.01030596f) {
              if (f[13] <= 0.0174631f) {
                return 0.000000f;
              } else {
                if (f[2] <= 1.6305f) {
                  if (f[17] <= 0.02094232f) {
                    if (f[2] <= 1.604167f) {
                      return 0.090909f;
                    } else {
                      return 0.847222f;
                    }
                  } else {
                    if (f[13] <= 0.0289269f) {
                      return 0.800000f;
                    } else {
                      return 0.148148f;
                    }
                  }
                } else {
                  if (f[6] <= 0.9494055f) {
                    return 0.000000f;
                  } else {
                    return 0.250000f;
                  }
                }
              }
            } else {
              if (f[2] <= 1.628333f) {
                if (f[6] <= 0.679066f) {
                  if (f[6] <= 0.5595745f) {
                    if (f[10] <= 0.04075f) {
                      return 0.200000f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    return 0.777778f;
                  }
                } else {
                  return 0.000000f;
                }
              } else {
                return 0.000000f;
              }
            }
          } else {
            if (f[2] <= 1.6025f) {
              if (f[2] <= 1.601167f) {
                return 0.000000f;
              } else {
                return 0.300000f;
              }
            } else {
              if (f[0] <= 1.734f) {
                if (f[13] <= 0.02355853f) {
                  if (f[13] <= 0.02243349f) {
                    if (f[7] <= 0.8522425f) {
                      return 0.700000f;
                    } else {
                      return 1.000000f;
                    }
                  } else {
                    return 0.125000f;
                  }
                } else {
                  if (f[10] <= 0.226273f) {
                    if (f[0] <= 1.625f) {
                      return 0.833333f;
                    } else {
                      return 0.500000f;
                    }
                  } else {
                    if (f[0] <= 1.639f) {
                      return 0.991111f;
                    } else {
                      return 0.750000f;
                    }
                  }
                }
              } else {
                return 0.000000f;
              }
            }
          }
        }
      }
    }
  }
}

static inline float nilm_c3_t16(const float* f) {
  if (f[2] <= 0.1376667f) {
    return 1.000000f;
  } else {
    if (f[11] <= 0.000730426f) {
      if (f[8] <= 2.864456f) {
        return 1.000000f;
      } else {
        if (f[8] <= 11.26782f) {
          if (f[5] <= 0.0209f) {
            return 0.000000f;
          } else {
            if (f[2] <= 1.2685f) {
              if (f[2] <= 1.266833f) {
                return 1.000000f;
              } else {
                return 0.666667f;
              }
            } else {
              if (f[15] <= 0.8454928f) {
                if (f[12] <= 0.006180668f) {
                  return 0.000000f;
                } else {
                  if (f[17] <= 0.01235183f) {
                    return 0.000000f;
                  } else {
                    return 0.333333f;
                  }
                }
              } else {
                return 0.333333f;
              }
            }
          }
        } else {
          if (f[12] <= 0.005615504f) {
            return 1.000000f;
          } else {
            return 0.500000f;
          }
        }
      }
    } else {
      if (f[9] <= 0.7521775f) {
        if (f[11] <= 0.0009783705f) {
          if (f[15] <= 0.3468464f) {
            return 1.000000f;
          } else {
            return 0.250000f;
          }
        } else {
          if (f[3] <= 0.0002357023f) {
            return 0.500000f;
          } else {
            if (f[5] <= 0.009469f) {
              return 0.000000f;
            } else {
              if (f[10] <= 0.421373f) {
                return 0.000000f;
              } else {
                if (f[3] <= 0.007579806f) {
                  if (f[7] <= 4.149406f) {
                    return 0.333333f;
                  } else {
                    return 0.000000f;
                  }
                } else {
                  return 0.400000f;
                }
              }
            }
          }
        }
      } else {
        if (f[5] <= 0.1119275f) {
          if (f[0] <= 1.2745f) {
            if (f[10] <= 0.112059f) {
              if (f[14] <= 0.3524274f) {
                return 0.000000f;
              } else {
                return 1.000000f;
              }
            } else {
              if (f[8] <= 13.7836f) {
                if (f[3] <= 0.005636627f) {
                  if (f[2] <= 1.261f) {
                    return 0.000000f;
                  } else {
                    if (f[4] <= 0.0075f) {
                      return 0.846154f;
                    } else {
                      return 1.000000f;
                    }
                  }
                } else {
                  if (f[10] <= 4.718596f) {
                    if (f[15] <= 0.6256345f) {
                      return 1.000000f;
                    } else {
                      return 0.500000f;
                    }
                  } else {
                    if (f[2] <= 1.268333f) {
                      return 0.750000f;
                    } else {
                      return 0.000000f;
                    }
                  }
                }
              } else {
                if (f[2] <= 1.268f) {
                  return 0.750000f;
                } else {
                  return 0.090909f;
                }
              }
            }
          } else {
            if (f[12] <= 0.01090385f) {
              if (f[12] <= 0.004718228f) {
                if (f[10] <= 14.94818f) {
                  if (f[0] <= 1.2785f) {
                    return 0.250000f;
                  } else {
                    return 0.000000f;
                  }
                } else {
                  return 0.500000f;
                }
              } else {
                return 0.000000f;
              }
            } else {
              if (f[2] <= 1.599333f) {
                return 0.000000f;
              } else {
                if (f[10] <= 0.1345855f) {
                  if (f[13] <= 0.06735591f) {
                    if (f[5] <= 0.102578f) {
                      return 0.000000f;
                    } else {
                      return 0.166667f;
                    }
                  } else {
                    if (f[12] <= 0.01600061f) {
                      return 0.888889f;
                    } else {
                      return 0.071429f;
                    }
                  }
                } else {
                  if (f[16] <= 0.005777237f) {
                    return 0.800000f;
                  } else {
                    return 1.000000f;
                  }
                }
              }
            }
          }
        } else {
          if (f[6] <= 0.7950355f) {
            if (f[0] <= 1.5965f) {
              if (f[0] <= 1.5945f) {
                if (f[2] <= 1.597167f) {
                  if (f[4] <= 0.214f) {
                    return 0.000000f;
                  } else {
                    return 0.250000f;
                  }
                } else {
                  if (f[10] <= 3.354779f) {
                    if (f[7] <= 2.029835f) {
                      return 0.200000f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    return 0.600000f;
                  }
                }
              } else {
                if (f[17] <= 0.01562095f) {
                  return 0.750000f;
                } else {
                  if (f[2] <= 1.597667f) {
                    return 0.000000f;
                  } else {
                    return 0.166667f;
                  }
                }
              }
            } else {
              if (f[17] <= 0.0119158f) {
                return 0.000000f;
              } else {
                if (f[0] <= 1.6365f) {
                  if (f[9] <= 32.08942f) {
                    if (f[17] <= 0.01803817f) {
                      return 0.098592f;
                    } else {
                      return 0.602362f;
                    }
                  } else {
                    if (f[2] <= 1.606167f) {
                      return 0.068966f;
                    } else {
                      return 0.914474f;
                    }
                  }
                } else {
                  if (f[4] <= 0.1225f) {
                    if (f[2] <= 1.629f) {
                      return 0.750000f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    return 0.750000f;
                  }
                }
              }
            }
          } else {
            if (f[10] <= 2.072343f) {
              return 0.000000f;
            } else {
              if (f[16] <= 0.05385238f) {
                return 0.333333f;
              } else {
                return 0.000000f;
              }
            }
          }
        }
      }
    }
  }
}

static inline float nilm_c3_t17(const float* f) {
  if (f[5] <= 0.0009355f) {
    if (f[5] <= 0.000843f) {
      if (f[10] <= 0.317132f) {
        return 1.000000f;
      } else {
        if (f[2] <= 0.2976667f) {
          return 0.666667f;
        } else {
          return 1.000000f;
        }
      }
    } else {
      if (f[11] <= 0.0009353839f) {
        return 1.000000f;
      } else {
        return 0.000000f;
      }
    }
  } else {
    if (f[16] <= 0.5088971f) {
      if (f[2] <= 1.604f) {
        if (f[9] <= 0.6783695f) {
          if (f[2] <= 0.2605f) {
            if (f[17] <= 0.03684936f) {
              return 0.000000f;
            } else {
              return 0.250000f;
            }
          } else {
            if (f[17] <= 0.0193807f) {
              return 1.000000f;
            } else {
              return 0.000000f;
            }
          }
        } else {
          if (f[11] <= 0.000730426f) {
            if (f[10] <= 1.376279f) {
              if (f[9] <= 24.50115f) {
                return 1.000000f;
              } else {
                if (f[8] <= 2.923344f) {
                  return 0.833333f;
                } else {
                  return 0.333333f;
                }
              }
            } else {
              if (f[2] <= 1.267833f) {
                if (f[14] <= 0.2265393f) {
                  return 1.000000f;
                } else {
                  return 0.500000f;
                }
              } else {
                return 0.000000f;
              }
            }
          } else {
            if (f[0] <= 1.2745f) {
              if (f[16] <= 0.06382018f) {
                if (f[9] <= 0.8896315f) {
                  return 0.000000f;
                } else {
                  if (f[5] <= 0.03819f) {
                    if (f[17] <= 0.006873217f) {
                      return 0.222222f;
                    } else {
                      return 0.800000f;
                    }
                  } else {
                    return 1.000000f;
                  }
                }
              } else {
                if (f[2] <= 1.268667f) {
                  if (f[7] <= 2.04657f) {
                    if (f[8] <= 8.064945f) {
                      return 1.000000f;
                    } else {
                      return 0.928571f;
                    }
                  } else {
                    return 0.600000f;
                  }
                } else {
                  if (f[12] <= 0.004505969f) {
                    return 0.833333f;
                  } else {
                    return 0.000000f;
                  }
                }
              }
            } else {
              if (f[4] <= 0.1065f) {
                if (f[15] <= 0.8530984f) {
                  if (f[4] <= 0.0155f) {
                    if (f[8] <= 3.215196f) {
                      return 0.021277f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    if (f[0] <= 1.6145f) {
                      return 0.013624f;
                    } else {
                      return 0.250000f;
                    }
                  }
                } else {
                  return 0.333333f;
                }
              } else {
                return 0.166667f;
              }
            }
          }
        }
      } else {
        if (f[2] <= 1.628167f) {
          if (f[2] <= 1.608833f) {
            if (f[5] <= 0.1950095f) {
              if (f[8] <= 15.44951f) {
                if (f[10] <= 0.9431065f) {
                  return 0.000000f;
                } else {
                  return 0.833333f;
                }
              } else {
                return 1.000000f;
              }
            } else {
              if (f[2] <= 1.604833f) {
                return 0.750000f;
              } else {
                if (f[7] <= 3.71006f) {
                  return 0.000000f;
                } else {
                  if (f[5] <= 0.211537f) {
                    return 0.800000f;
                  } else {
                    if (f[12] <= 0.01192592f) {
                      return 0.333333f;
                    } else {
                      return 0.000000f;
                    }
                  }
                }
              }
            }
          } else {
            if (f[14] <= 0.8841183f) {
              if (f[10] <= 0.062458f) {
                if (f[16] <= 0.0005177148f) {
                  if (f[13] <= 0.04847716f) {
                    return 0.200000f;
                  } else {
                    if (f[8] <= 14.14622f) {
                      return 0.750000f;
                    } else {
                      return 1.000000f;
                    }
                  }
                } else {
                  if (f[12] <= 0.01093346f) {
                    if (f[6] <= 0.471835f) {
                      return 0.000000f;
                    } else {
                      return 0.333333f;
                    }
                  } else {
                    if (f[17] <= 0.02950743f) {
                      return 0.708333f;
                    } else {
                      return 0.000000f;
                    }
                  }
                }
              } else {
                if (f[13] <= 0.01421179f) {
                  return 0.500000f;
                } else {
                  if (f[7] <= 5.86759f) {
                    if (f[3] <= 0.01553613f) {
                      return 0.985130f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    if (f[15] <= 0.2414865f) {
                      return 0.500000f;
                    } else {
                      return 1.000000f;
                    }
                  }
                }
              }
            } else {
              return 0.000000f;
            }
          }
        } else {
          if (f[10] <= 0.711158f) {
            if (f[0] <= 1.6355f) {
              if (f[17] <= 0.02938908f) {
                if (f[13] <= 0.1068786f) {
                  if (f[0] <= 1.6335f) {
                    return 0.000000f;
                  } else {
                    return 0.250000f;
                  }
                } else {
                  return 0.200000f;
                }
              } else {
                return 0.400000f;
              }
            } else {
              return 0.000000f;
            }
          } else {
            if (f[6] <= 0.626795f) {
              return 0.250000f;
            } else {
              return 1.000000f;
            }
          }
        }
      }
    } else {
      if (f[16] <= 0.5247878f) {
        if (f[14] <= 0.1119339f) {
          return 0.666667f;
        } else {
          return 1.000000f;
        }
      } else {
        if (f[4] <= 0.0015f) {
          return 0.000000f;
        } else {
          if (f[11] <= 0.0005355429f) {
            return 0.000000f;
          } else {
            if (f[0] <= 1.2755f) {
              if (f[7] <= 0.2780675f) {
                return 0.571429f;
              } else {
                if (f[6] <= 0.2048295f) {
                  return 1.000000f;
                } else {
                  if (f[13] <= 0.04265004f) {
                    return 0.600000f;
                  } else {
                    return 1.000000f;
                  }
                }
              }
            } else {
              return 0.000000f;
            }
          }
        }
      }
    }
  }
}

static inline float nilm_c3_t18(const float* f) {
  if (f[2] <= 0.1371667f) {
    return 1.000000f;
  } else {
    if (f[2] <= 0.2383333f) {
      return 0.000000f;
    } else {
      if (f[1] <= 0.5f) {
        if (f[8] <= 2.871421f) {
          if (f[4] <= 0.0525f) {
            return 1.000000f;
          } else {
            return 0.571429f;
          }
        } else {
          if (f[7] <= 1.513359f) {
            if (f[5] <= 0.0202995f) {
              return 0.000000f;
            } else {
              if (f[9] <= 19.29859f) {
                return 1.000000f;
              } else {
                return 0.142857f;
              }
            }
          } else {
            return 0.000000f;
          }
        }
      } else {
        if (f[2] <= 1.604167f) {
          if (f[6] <= 0.296235f) {
            if (f[2] <= 1.272667f) {
              if (f[2] <= 1.262167f) {
                if (f[5] <= 0.0310165f) {
                  return 1.000000f;
                } else {
                  return 0.000000f;
                }
              } else {
                if (f[10] <= 5.482213f) {
                  if (f[7] <= 2.177284f) {
                    if (f[2] <= 1.265167f) {
                      return 1.000000f;
                    } else {
                      return 0.781250f;
                    }
                  } else {
                    return 0.166667f;
                  }
                } else {
                  if (f[0] <= 1.2635f) {
                    if (f[6] <= 0.176312f) {
                      return 0.333333f;
                    } else {
                      return 1.000000f;
                    }
                  } else {
                    if (f[7] <= 2.276857f) {
                      return 1.000000f;
                    } else {
                      return 0.857143f;
                    }
                  }
                }
              }
            } else {
              if (f[9] <= 2.122203f) {
                return 0.250000f;
              } else {
                return 0.000000f;
              }
            }
          } else {
            if (f[0] <= 1.6135f) {
              if (f[4] <= 0.0005f) {
                if (f[8] <= 4.607769f) {
                  return 0.400000f;
                } else {
                  return 0.000000f;
                }
              } else {
                if (f[0] <= 1.5865f) {
                  return 0.000000f;
                } else {
                  if (f[10] <= 1.554228f) {
                    return 0.000000f;
                  } else {
                    if (f[6] <= 0.6027435f) {
                      return 0.097561f;
                    } else {
                      return 0.012346f;
                    }
                  }
                }
              }
            } else {
              if (f[15] <= 0.6852398f) {
                if (f[11] <= 0.003977616f) {
                  return 0.900000f;
                } else {
                  return 0.200000f;
                }
              } else {
                return 0.000000f;
              }
            }
          }
        } else {
          if (f[2] <= 1.6285f) {
            if (f[7] <= 6.212031f) {
              if (f[14] <= 0.8709661f) {
                if (f[10] <= 0.1984595f) {
                  if (f[6] <= 0.5028695f) {
                    if (f[14] <= 0.1607877f) {
                      return 0.250000f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    if (f[2] <= 1.609333f) {
                      return 0.157895f;
                    } else {
                      return 0.757576f;
                    }
                  }
                } else {
                  if (f[13] <= 0.01624903f) {
                    return 0.600000f;
                  } else {
                    if (f[17] <= 0.01248066f) {
                      return 0.500000f;
                    } else {
                      return 0.985816f;
                    }
                  }
                }
              } else {
                if (f[17] <= 0.02387219f) {
                  return 0.000000f;
                } else {
                  return 0.250000f;
                }
              }
            } else {
              return 0.000000f;
            }
          } else {
            if (f[3] <= 0.07559305f) {
              if (f[5] <= 0.2211495f) {
                if (f[3] <= 0.04250315f) {
                  if (f[5] <= 0.217292f) {
                    if (f[16] <= 0.003533883f) {
                      return 0.006329f;
                    } else {
                      return 0.166667f;
                    }
                  } else {
                    return 0.250000f;
                  }
                } else {
                  return 0.600000f;
                }
              } else {
                return 0.000000f;
              }
            } else {
              return 1.000000f;
            }
          }
        }
      }
    }
  }
}

static inline float nilm_c3_t19(const float* f) {
  if (f[8] <= 0.0235725f) {
    return 1.000000f;
  } else {
    if (f[8] <= 0.3700265f) {
      if (f[9] <= 0.77941f) {
        if (f[4] <= 0.0965f) {
          if (f[2] <= 0.2781667f) {
            return 0.000000f;
          } else {
            return 1.000000f;
          }
        } else {
          return 1.000000f;
        }
      } else {
        if (f[3] <= 0.03338558f) {
          if (f[0] <= 0.3005f) {
            return 0.750000f;
          } else {
            return 1.000000f;
          }
        } else {
          return 0.166667f;
        }
      }
    } else {
      if (f[0] <= 1.2745f) {
        if (f[15] <= 0.0414888f) {
          if (f[8] <= 0.742673f) {
            return 0.000000f;
          } else {
            return 1.000000f;
          }
        } else {
          if (f[5] <= 0.0015155f) {
            if (f[8] <= 0.3968875f) {
              if (f[15] <= 0.5749977f) {
                return 0.000000f;
              } else {
                return 1.000000f;
              }
            } else {
              if (f[11] <= 0.0007190692f) {
                return 1.000000f;
              } else {
                return 0.500000f;
              }
            }
          } else {
            if (f[10] <= 0.063192f) {
              if (f[2] <= 0.2656667f) {
                return 0.000000f;
              } else {
                return 0.333333f;
              }
            } else {
              if (f[0] <= 1.2645f) {
                if (f[17] <= 0.01957847f) {
                  if (f[7] <= 2.205021f) {
                    if (f[11] <= 0.001236547f) {
                      return 0.986486f;
                    } else {
                      return 0.750000f;
                    }
                  } else {
                    return 0.250000f;
                  }
                } else {
                  return 0.333333f;
                }
              } else {
                if (f[3] <= 0.007414226f) {
                  if (f[5] <= 0.0420905f) {
                    if (f[12] <= 0.004718746f) {
                      return 0.774194f;
                    } else {
                      return 0.357143f;
                    }
                  } else {
                    if (f[14] <= 0.3872336f) {
                      return 1.000000f;
                    } else {
                      return 0.800000f;
                    }
                  }
                } else {
                  if (f[2] <= 1.276333f) {
                    return 0.666667f;
                  } else {
                    return 0.000000f;
                  }
                }
              }
            }
          }
        }
      } else {
        if (f[6] <= 0.449999f) {
          if (f[0] <= 1.2755f) {
            if (f[9] <= 15.67548f) {
              return 1.000000f;
            } else {
              if (f[13] <= 0.0190642f) {
                return 0.285714f;
              } else {
                return 0.000000f;
              }
            }
          } else {
            if (f[17] <= 0.02485272f) {
              if (f[5] <= 0.3441425f) {
                if (f[12] <= 0.01072145f) {
                  if (f[13] <= 0.005929281f) {
                    if (f[15] <= 0.4249122f) {
                      return 0.333333f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    return 0.000000f;
                  }
                } else {
                  if (f[11] <= 0.00546104f) {
                    return 0.250000f;
                  } else {
                    return 0.000000f;
                  }
                }
              } else {
                return 0.166667f;
              }
            } else {
              if (f[13] <= 0.1777846f) {
                return 0.500000f;
              } else {
                return 0.000000f;
              }
            }
          }
        } else {
          if (f[2] <= 1.601167f) {
            if (f[3] <= 0.1573856f) {
              if (f[0] <= 1.5915f) {
                return 0.000000f;
              } else {
                if (f[4] <= 0.0185f) {
                  return 0.000000f;
                } else {
                  if (f[4] <= 0.0205f) {
                    return 0.333333f;
                  } else {
                    return 0.000000f;
                  }
                }
              }
            } else {
              return 0.500000f;
            }
          } else {
            if (f[0] <= 1.6345f) {
              if (f[6] <= 0.7492765f) {
                if (f[14] <= 0.8531295f) {
                  if (f[17] <= 0.01180808f) {
                    return 0.000000f;
                  } else {
                    if (f[2] <= 1.6305f) {
                      return 0.898693f;
                    } else {
                      return 0.277778f;
                    }
                  }
                } else {
                  if (f[12] <= 0.01755992f) {
                    return 0.000000f;
                  } else {
                    return 0.500000f;
                  }
                }
              } else {
                if (f[10] <= 0.2495455f) {
                  if (f[6] <= 0.977437f) {
                    if (f[16] <= 0.002052049f) {
                      return 0.032787f;
                    } else {
                      return 0.161290f;
                    }
                  } else {
                    return 0.500000f;
                  }
                } else {
                  return 1.000000f;
                }
              }
            } else {
              if (f[10] <= 0.6399275f) {
                if (f[7] <= 4.556568f) {
                  return 0.000000f;
                } else {
                  if (f[14] <= 0.04609946f) {
                    return 0.375000f;
                  } else {
                    if (f[12] <= 0.009934739f) {
                      return 0.333333f;
                    } else {
                      return 0.000000f;
                    }
                  }
                }
              } else {
                if (f[0] <= 1.639f) {
                  return 1.000000f;
                } else {
                  if (f[3] <= 0.06105046f) {
                    return 0.000000f;
                  } else {
                    return 0.500000f;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
}

static inline float nilm_c3_t20(const float* f) {
  if (f[2] <= 0.1355f) {
    return 1.000000f;
  } else {
    if (f[11] <= 0.0006974173f) {
      if (f[5] <= 0.008458f) {
        return 1.000000f;
      } else {
        if (f[0] <= 1.2765f) {
          if (f[10] <= 13.42646f) {
            if (f[9] <= 26.0484f) {
              if (f[4] <= 0.011f) {
                return 0.250000f;
              } else {
                return 0.000000f;
              }
            } else {
              return 0.833333f;
            }
          } else {
            if (f[16] <= 0.5420911f) {
              if (f[3] <= 0.004321423f) {
                return 0.800000f;
              } else {
                return 1.000000f;
              }
            } else {
              return 0.400000f;
            }
          }
        } else {
          return 0.000000f;
        }
      }
    } else {
      if (f[8] <= 0.442745f) {
        if (f[2] <= 0.2601667f) {
          return 0.000000f;
        } else {
          return 1.000000f;
        }
      } else {
        if (f[1] <= 0.5f) {
          if (f[7] <= 0.6302955f) {
            if (f[7] <= 0.023326f) {
              return 0.666667f;
            } else {
              return 1.000000f;
            }
          } else {
            return 0.000000f;
          }
        } else {
          if (f[12] <= 0.02081443f) {
            if (f[0] <= 1.2755f) {
              if (f[2] <= 1.274333f) {
                if (f[2] <= 1.261833f) {
                  return 0.200000f;
                } else {
                  if (f[16] <= 0.04444187f) {
                    if (f[8] <= 3.890078f) {
                      return 0.250000f;
                    } else {
                      return 0.777778f;
                    }
                  } else {
                    if (f[2] <= 1.268583f) {
                      return 0.981481f;
                    } else {
                      return 0.653846f;
                    }
                  }
                }
              } else {
                return 0.000000f;
              }
            } else {
              if (f[16] <= 0.004448902f) {
                if (f[13] <= 0.05565777f) {
                  if (f[8] <= 15.79564f) {
                    return 0.000000f;
                  } else {
                    if (f[0] <= 1.6355f) {
                      return 0.113402f;
                    } else {
                      return 0.000000f;
                    }
                  }
                } else {
                  if (f[14] <= 0.04282778f) {
                    return 0.833333f;
                  } else {
                    if (f[9] <= 22.50156f) {
                      return 0.023622f;
                    } else {
                      return 0.184685f;
                    }
                  }
                }
              } else {
                if (f[2] <= 1.602667f) {
                  if (f[0] <= 1.616f) {
                    if (f[5] <= 0.161862f) {
                      return 0.000000f;
                    } else {
                      return 0.019774f;
                    }
                  } else {
                    return 0.333333f;
                  }
                } else {
                  if (f[3] <= 0.01375567f) {
                    if (f[7] <= 0.6935145f) {
                      return 0.000000f;
                    } else {
                      return 0.939759f;
                    }
                  } else {
                    if (f[2] <= 1.6195f) {
                      return 1.000000f;
                    } else {
                      return 0.500000f;
                    }
                  }
                }
              }
            }
          } else {
            if (f[11] <= 0.00257844f) {
              if (f[6] <= 0.8708675f) {
                return 0.800000f;
              } else {
                if (f[13] <= 0.1230607f) {
                  return 0.000000f;
                } else {
                  return 0.333333f;
                }
              }
            } else {
              if (f[5] <= 0.236142f) {
                if (f[0] <= 1.6145f) {
                  return 0.000000f;
                } else {
                  if (f[2] <= 1.630333f) {
                    if (f[0] <= 1.6185f) {
                      return 0.333333f;
                    } else {
                      return 0.333333f;
                    }
                  } else {
                    return 0.000000f;
                  }
                }
              } else {
                return 0.200000f;
              }
            }
          }
        }
      }
    }
  }
}

static inline float nilm_c3_t21(const float* f) {
  if (f[7] <= 0.006499f) {
    if (f[5] <= 0.0010045f) {
      return 1.000000f;
    } else {
      return 0.750000f;
    }
  } else {
    if (f[11] <= 0.0007313376f) {
      if (f[1] <= 0.5f) {
        if (f[8] <= 2.871421f) {
          return 1.000000f;
        } else {
          if (f[5] <= 0.0202995f) {
            return 0.000000f;
          } else {
            if (f[5] <= 0.0258605f) {
              if (f[12] <= 0.005178481f) {
                if (f[7] <= 0.773939f) {
                  return 0.750000f;
                } else {
                  return 1.000000f;
                }
              } else {
                return 0.400000f;
              }
            } else {
              return 0.000000f;
            }
          }
        }
      } else {
        if (f[0] <= 1.2755f) {
          if (f[4] <= 0.0085f) {
            if (f[2] <= 1.268167f) {
              return 1.000000f;
            } else {
              return 0.400000f;
            }
          } else {
            if (f[13] <= 0.01861999f) {
              return 0.714286f;
            } else {
              return 0.000000f;
            }
          }
        } else {
          return 0.000000f;
        }
      }
    } else {
      if (f[7] <= 0.1164825f) {
        if (f[8] <= 0.6105035f) {
          return 0.000000f;
        } else {
          return 0.714286f;
        }
      } else {
        if (f[6] <= 0.1368355f) {
          if (f[3] <= 0.02158285f) {
            return 1.000000f;
          } else {
            return 0.666667f;
          }
        } else {
          if (f[17] <= 0.0304152f) {
            if (f[10] <= 0.2070995f) {
              if (f[0] <= 1.6355f) {
                if (f[6] <= 0.5013005f) {
                  if (f[2] <= 1.273667f) {
                    return 1.000000f;
                  } else {
                    if (f[8] <= 5.480798f) {
                      return 0.600000f;
                    } else {
                      return 0.000000f;
                    }
                  }
                } else {
                  if (f[7] <= 0.709972f) {
                    return 0.000000f;
                  } else {
                    if (f[4] <= 0.0155f) {
                      return 0.346369f;
                    } else {
                      return 0.101124f;
                    }
                  }
                }
              } else {
                return 0.000000f;
              }
            } else {
              if (f[2] <= 1.605333f) {
                if (f[6] <= 0.296235f) {
                  if (f[14] <= 0.3746f) {
                    if (f[7] <= 2.291641f) {
                      return 0.357143f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    if (f[0] <= 1.2705f) {
                      return 0.833333f;
                    } else {
                      return 0.052632f;
                    }
                  }
                } else {
                  if (f[12] <= 0.01955327f) {
                    if (f[2] <= 1.600833f) {
                      return 0.004065f;
                    } else {
                      return 0.400000f;
                    }
                  } else {
                    if (f[15] <= 0.1081875f) {
                      return 0.400000f;
                    } else {
                      return 0.000000f;
                    }
                  }
                }
              } else {
                if (f[7] <= 0.6350215f) {
                  return 0.000000f;
                } else {
                  if (f[0] <= 1.637f) {
                    if (f[6] <= 0.4450755f) {
                      return 0.529412f;
                    } else {
                      return 0.977186f;
                    }
                  } else {
                    if (f[6] <= 0.683151f) {
                      return 0.400000f;
                    } else {
                      return 0.000000f;
                    }
                  }
                }
              }
            }
          } else {
            if (f[3] <= 0.006270728f) {
              if (f[2] <= 1.603167f) {
                return 0.000000f;
              } else {
                if (f[10] <= 0.4739495f) {
                  return 0.000000f;
                } else {
                  return 1.000000f;
                }
              }
            } else {
              if (f[2] <= 1.611333f) {
                return 0.000000f;
              } else {
                if (f[13] <= 0.1633408f) {
                  return 0.000000f;
                } else {
                  return 0.400000f;
                }
              }
            }
          }
        }
      }
    }
  }
}

static inline float nilm_c3_t22(const float* f) {
  if (f[5] <= 0.000966f) {
    if (f[5] <= 0.0007385f) {
      return 1.000000f;
    } else {
      if (f[0] <= 0.2445f) {
        if (f[9] <= 0.0142995f) {
          return 1.000000f;
        } else {
          return 0.000000f;
        }
      } else {
        return 1.000000f;
      }
    }
  } else {
    if (f[12] <= 0.00150881f) {
      if (f[2] <= 0.2235f) {
        return 0.000000f;
      } else {
        return 1.000000f;
      }
    } else {
      if (f[2] <= 1.605167f) {
        if (f[10] <= 7.083657f) {
          if (f[9] <= 0.7364615f) {
            if (f[10] <= 0.538943f) {
              if (f[8] <= 0.0463095f) {
                return 0.750000f;
              } else {
                return 0.000000f;
              }
            } else {
              if (f[15] <= 0.0327754f) {
                return 0.000000f;
              } else {
                if (f[14] <= 0.1527129f) {
                  return 0.600000f;
                } else {
                  return 1.000000f;
                }
              }
            }
          } else {
            if (f[9] <= 2.478693f) {
              if (f[11] <= 0.001038649f) {
                return 1.000000f;
              } else {
                return 0.000000f;
              }
            } else {
              if (f[2] <= 1.273833f) {
                if (f[2] <= 1.267833f) {
                  if (f[0] <= 1.247f) {
                    return 0.250000f;
                  } else {
                    if (f[13] <= 0.05387199f) {
                      return 0.964286f;
                    } else {
                      return 0.666667f;
                    }
                  }
                } else {
                  if (f[2] <= 1.2705f) {
                    if (f[7] <= 2.02256f) {
                      return 0.133333f;
                    } else {
                      return 0.666667f;
                    }
                  } else {
                    if (f[3] <= 0.002392458f) {
                      return 1.000000f;
                    } else {
                      return 0.666667f;
                    }
                  }
                }
              } else {
                if (f[4] <= 0.0005f) {
                  if (f[10] <= 0.720606f) {
                    return 0.428571f;
                  } else {
                    return 0.000000f;
                  }
                } else {
                  if (f[17] <= 0.01457282f) {
                    return 0.000000f;
                  } else {
                    if (f[12] <= 0.00964419f) {
                      return 0.066667f;
                    } else {
                      return 0.015625f;
                    }
                  }
                }
              }
            }
          }
        } else {
          if (f[0] <= 1.2755f) {
            if (f[2] <= 1.2705f) {
              if (f[11] <= 0.0005416143f) {
                return 0.000000f;
              } else {
                if (f[6] <= 0.2172005f) {
                  if (f[4] <= 0.0075f) {
                    if (f[17] <= 0.01052685f) {
                      return 0.928571f;
                    } else {
                      return 0.153846f;
                    }
                  } else {
                    if (f[4] <= 0.0135f) {
                      return 1.000000f;
                    } else {
                      return 0.666667f;
                    }
                  }
                } else {
                  return 1.000000f;
                }
              }
            } else {
              if (f[16] <= 0.3592364f) {
                return 0.000000f;
              } else {
                return 0.250000f;
              }
            }
          } else {
            if (f[3] <= 0.02455914f) {
              if (f[15] <= 0.4243342f) {
                if (f[2] <= 1.2725f) {
                  return 0.200000f;
                } else {
                  return 0.000000f;
                }
              } else {
                return 0.200000f;
              }
            } else {
              return 0.750000f;
            }
          }
        }
      } else {
        if (f[10] <= 0.199218f) {
          if (f[3] <= 0.01024148f) {
            if (f[13] <= 0.0553414f) {
              if (f[0] <= 1.6355f) {
                if (f[11] <= 0.005900547f) {
                  if (f[9] <= 38.79238f) {
                    if (f[3] <= 0.00656536f) {
                      return 0.375000f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    return 0.000000f;
                  }
                } else {
                  return 1.000000f;
                }
              } else {
                return 0.000000f;
              }
            } else {
              if (f[0] <= 1.6235f) {
                if (f[13] <= 0.08778615f) {
                  if (f[15] <= 0.8429927f) {
                    return 1.000000f;
                  } else {
                    return 0.750000f;
                  }
                } else {
                  if (f[9] <= 31.05305f) {
                    if (f[2] <= 1.614333f) {
                      return 0.000000f;
                    } else {
                      return 0.500000f;
                    }
                  } else {
                    return 1.000000f;
                  }
                }
              } else {
                if (f[15] <= 0.8550439f) {
                  if (f[13] <= 0.06893909f) {
                    if (f[10] <= 0.142202f) {
                      return 0.166667f;
                    } else {
                      return 0.500000f;
                    }
                  } else {
                    return 0.000000f;
                  }
                } else {
                  return 0.400000f;
                }
              }
            }
          } else {
            if (f[10] <= 0.0058455f) {
              return 0.400000f;
            } else {
              if (f[9] <= 42.92631f) {
                if (f[9] <= 39.49888f) {
                  if (f[2] <= 1.62f) {
                    if (f[11] <= 0.004391218f) {
                      return 1.000000f;
                    } else {
                      return 0.090909f;
                    }
                  } else {
                    return 0.000000f;
                  }
                } else {
                  return 0.750000f;
                }
              } else {
                return 0.000000f;
              }
            }
          }
        } else {
          if (f[0] <= 1.6475f) {
            if (f[8] <= 33.19805f) {
              if (f[0] <= 1.596f) {
                return 0.600000f;
              } else {
                if (f[7] <= 0.72916f) {
                  return 0.400000f;
                } else {
                  if (f[2] <= 1.608833f) {
                    if (f[6] <= 0.5880425f) {
                      return 1.000000f;
                    } else {
                      return 0.750000f;
                    }
                  } else {
                    if (f[16] <= 0.005390404f) {
                      return 0.941176f;
                    } else {
                      return 1.000000f;
                    }
                  }
                }
              }
            } else {
              return 0.250000f;
            }
          } else {
            return 0.000000f;
          }
        }
      }
    }
  }
}

static inline float nilm_c3_t23(const float* f) {
  if (f[6] <= 0.0013695f) {
    if (f[9] <= 0.2583165f) {
      return 1.000000f;
    } else {
      if (f[9] <= 0.5698935f) {
        return 0.000000f;
      } else {
        if (f[12] <= 0.0006422542f) {
          return 1.000000f;
        } else {
          return 0.400000f;
        }
      }
    }
  } else {
    if (f[5] <= 0.0010535f) {
      if (f[6] <= 0.0072655f) {
        if (f[5] <= 0.000901f) {
          if (f[2] <= 0.2298333f) {
            return 0.000000f;
          } else {
            return 1.000000f;
          }
        } else {
          if (f[7] <= 0.1327265f) {
            if (f[17] <= 0.004693341f) {
              return 0.166667f;
            } else {
              return 0.000000f;
            }
          } else {
            return 1.000000f;
          }
        }
      } else {
        if (f[13] <= 0.1211819f) {
          return 1.000000f;
        } else {
          return 0.800000f;
        }
      }
    } else {
      if (f[6] <= 0.0080635f) {
        if (f[11] <= 0.001044019f) {
          if (f[2] <= 0.3013333f) {
            return 0.500000f;
          } else {
            return 1.000000f;
          }
        } else {
          if (f[9] <= 0.0187905f) {
            return 0.250000f;
          } else {
            if (f[17] <= 0.003880683f) {
              return 0.142857f;
            } else {
              return 0.000000f;
            }
          }
        }
      } else {
        if (f[2] <= 1.273333f) {
          if (f[2] <= 0.2596667f) {
            return 0.000000f;
          } else {
            if (f[7] <= 2.205853f) {
              if (f[8] <= 13.04194f) {
                if (f[6] <= 0.1543065f) {
                  return 1.000000f;
                } else {
                  if (f[0] <= 1.2715f) {
                    if (f[7] <= 2.06876f) {
                      return 0.960784f;
                    } else {
                      return 0.625000f;
                    }
                  } else {
                    if (f[14] <= 0.1879222f) {
                      return 0.333333f;
                    } else {
                      return 0.800000f;
                    }
                  }
                }
              } else {
                if (f[2] <= 1.270167f) {
                  if (f[17] <= 0.008696556f) {
                    return 0.142857f;
                  } else {
                    return 0.666667f;
                  }
                } else {
                  return 1.000000f;
                }
              }
            } else {
              if (f[11] <= 0.001428271f) {
                return 0.000000f;
              } else {
                return 1.000000f;
              }
            }
          }
        } else {
          if (f[12] <= 0.007873136f) {
            if (f[5] <= 0.3243885f) {
              return 0.000000f;
            } else {
              if (f[0] <= 1.797f) {
                return 0.333333f;
              } else {
                return 0.000000f;
              }
            }
          } else {
            if (f[10] <= 0.181373f) {
              if (f[17] <= 0.02163264f) {
                if (f[0] <= 1.6355f) {
                  if (f[2] <= 1.609f) {
                    if (f[2] <= 1.6045f) {
                      return 0.000000f;
                    } else {
                      return 0.142857f;
                    }
                  } else {
                    if (f[12] <= 0.01053445f) {
                      return 0.111111f;
                    } else {
                      return 0.595960f;
                    }
                  }
                } else {
                  if (f[17] <= 0.02096021f) {
                    return 0.000000f;
                  } else {
                    if (f[8] <= 20.43102f) {
                      return 0.333333f;
                    } else {
                      return 0.000000f;
                    }
                  }
                }
              } else {
                if (f[5] <= 0.0917935f) {
                  return 0.428571f;
                } else {
                  if (f[0] <= 1.6115f) {
                    return 0.000000f;
                  } else {
                    if (f[10] <= 0.102942f) {
                      return 0.013699f;
                    } else {
                      return 0.178571f;
                    }
                  }
                }
              }
            } else {
              if (f[2] <= 1.602833f) {
                if (f[4] <= 0.1345f) {
                  if (f[2] <= 1.599667f) {
                    return 0.000000f;
                  } else {
                    if (f[13] <= 0.07909181f) {
                      return 1.000000f;
                    } else {
                      return 0.181818f;
                    }
                  }
                } else {
                  return 0.125000f;
                }
              } else {
                if (f[4] <= 0.0265f) {
                  if (f[10] <= 0.199218f) {
                    if (f[5] <= 0.1757515f) {
                      return 0.600000f;
                    } else {
                      return 0.200000f;
                    }
                  } else {
                    if (f[10] <= 1.027229f) {
                      return 0.876106f;
                    } else {
                      return 0.982036f;
                    }
                  }
                } else {
                  if (f[11] <= 0.003415538f) {
                    if (f[2] <= 1.628667f) {
                      return 0.666667f;
                    } else {
                      return 0.083333f;
                    }
                  } else {
                    if (f[2] <= 1.620833f) {
                      return 1.000000f;
                    } else {
                      return 0.625000f;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
}

static inline float nilm_c3_t24(const float* f) {
  if (f[5] <= 0.000927f) {
    if (f[2] <= 0.1405f) {
      return 1.000000f;
    } else {
      if (f[2] <= 0.2485f) {
        return 0.000000f;
      } else {
        return 1.000000f;
      }
    }
  } else {
    if (f[17] <= 0.003873803f) {
      if (f[0] <= 0.274f) {
        return 0.000000f;
      } else {
        return 1.000000f;
      }
    } else {
      if (f[0] <= 0.265f) {
        if (f[12] <= 0.01602769f) {
          return 0.000000f;
        } else {
          return 0.750000f;
        }
      } else {
        if (f[7] <= 0.2622555f) {
          if (f[2] <= 1.270667f) {
            if (f[6] <= 0.09084f) {
              return 1.000000f;
            } else {
              if (f[5] <= 0.0302035f) {
                return 1.000000f;
              } else {
                if (f[17] <= 0.007585535f) {
                  return 0.250000f;
                } else {
                  if (f[16] <= 0.458647f) {
                    return 1.000000f;
                  } else {
                    return 0.333333f;
                  }
                }
              }
            }
          } else {
            return 0.000000f;
          }
        } else {
          if (f[6] <= 0.8720605f) {
            if (f[2] <= 1.606167f) {
              if (f[2] <= 1.273333f) {
                if (f[3] <= 0.005811362f) {
                  if (f[1] <= 0.5f) {
                    if (f[10] <= 2.202512f) {
                      return 0.857143f;
                    } else {
                      return 0.111111f;
                    }
                  } else {
                    if (f[9] <= 24.36278f) {
                      return 0.969697f;
                    } else {
                      return 0.764706f;
                    }
                  }
                } else {
                  if (f[9] <= 8.035269f) {
                    return 1.000000f;
                  } else {
                    if (f[9] <= 17.63329f) {
                      return 0.260870f;
                    } else {
                      return 1.000000f;
                    }
                  }
                }
              } else {
                if (f[0] <= 1.5915f) {
                  if (f[4] <= 0.182f) {
                    return 0.000000f;
                  } else {
                    return 0.250000f;
                  }
                } else {
                  if (f[16] <= 0.06833344f) {
                    if (f[2] <= 1.604f) {
                      return 0.004464f;
                    } else {
                      return 0.222222f;
                    }
                  } else {
                    if (f[12] <= 0.01408501f) {
                      return 0.352941f;
                    } else {
                      return 0.000000f;
                    }
                  }
                }
              }
            } else {
              if (f[2] <= 1.628667f) {
                if (f[10] <= 0.205617f) {
                  if (f[11] <= 0.005263086f) {
                    if (f[7] <= 0.915126f) {
                      return 0.000000f;
                    } else {
                      return 0.761364f;
                    }
                  } else {
                    if (f[2] <= 1.614833f) {
                      return 0.000000f;
                    } else {
                      return 0.500000f;
                    }
                  }
                } else {
                  if (f[17] <= 0.01205085f) {
                    return 0.250000f;
                  } else {
                    if (f[4] <= 0.039f) {
                      return 0.962963f;
                    } else {
                      return 0.600000f;
                    }
                  }
                }
              } else {
                if (f[10] <= 0.3315155f) {
                  if (f[2] <= 1.629833f) {
                    return 0.400000f;
                  } else {
                    return 0.000000f;
                  }
                } else {
                  if (f[5] <= 0.210438f) {
                    if (f[8] <= 21.64031f) {
                      return 0.400000f;
                    } else {
                      return 0.000000f;
                    }
                  } else {
                    if (f[6] <= 0.6389125f) {
                      return 0.666667f;
                    } else {
                      return 1.000000f;
                    }
                  }
                }
              }
            }
          } else {
            if (f[14] <= 0.6393483f) {
              if (f[13] <= 0.02184166f) {
                if (f[14] <= 0.2776592f) {
                  if (f[13] <= 0.02037952f) {
                    return 0.000000f;
                  } else {
                    return 0.500000f;
                  }
                } else {
                  return 0.400000f;
                }
              } else {
                if (f[9] <= 48.35546f) {
                  return 0.000000f;
                } else {
                  if (f[13] <= 0.0736427f) {
                    return 0.000000f;
                  } else {
                    return 0.500000f;
                  }
                }
              }
            } else {
              if (f[11] <= 0.00257844f) {
                if (f[8] <= 29.38563f) {
                  return 1.000000f;
                } else {
                  return 0.000000f;
                }
              } else {
                if (f[4] <= 0.019f) {
                  return 0.000000f;
                } else {
                  if (f[7] <= 0.9903585f) {
                    return 0.000000f;
                  } else {
                    return 0.250000f;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
}

static float nilm_prob_class_3(const float f[NILM_NUM_FEATURES]) {
  float sum = 0.0f;
  sum += nilm_c3_t0(f);
  sum += nilm_c3_t1(f);
  sum += nilm_c3_t2(f);
  sum += nilm_c3_t3(f);
  sum += nilm_c3_t4(f);
  sum += nilm_c3_t5(f);
  sum += nilm_c3_t6(f);
  sum += nilm_c3_t7(f);
  sum += nilm_c3_t8(f);
  sum += nilm_c3_t9(f);
  sum += nilm_c3_t10(f);
  sum += nilm_c3_t11(f);
  sum += nilm_c3_t12(f);
  sum += nilm_c3_t13(f);
  sum += nilm_c3_t14(f);
  sum += nilm_c3_t15(f);
  sum += nilm_c3_t16(f);
  sum += nilm_c3_t17(f);
  sum += nilm_c3_t18(f);
  sum += nilm_c3_t19(f);
  sum += nilm_c3_t20(f);
  sum += nilm_c3_t21(f);
  sum += nilm_c3_t22(f);
  sum += nilm_c3_t23(f);
  sum += nilm_c3_t24(f);
  return sum / 25.0f;
}

static inline void nilm_predict_proba(const float f[NILM_NUM_FEATURES], float probs[NILM_NUM_CLASSES]) {
  probs[0] = nilm_prob_class_0(f);
  probs[1] = nilm_prob_class_1(f);
  probs[2] = nilm_prob_class_2(f);
  probs[3] = nilm_prob_class_3(f);
}

static inline void nilm_predict(const float f[NILM_NUM_FEATURES], uint8_t preds[NILM_NUM_CLASSES], float threshold = 0.5f) {
  float probs[NILM_NUM_CLASSES];
  nilm_predict_proba(f, probs);
  for (int i = 0; i < NILM_NUM_CLASSES; i++) {
    preds[i] = (probs[i] >= threshold) ? 1 : 0;
  }
}

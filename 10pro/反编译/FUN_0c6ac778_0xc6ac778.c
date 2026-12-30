// FUN_0c6ac778 @ 0xc6ac778  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_0c6ac778(float param_1,float param_2,byte *param_3)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (param_2 == 0.01 || param_2 < 0.01 != NAN(param_2)) {
    fVar6 = 1.0;
  }
  else {
    if (param_2 < 200.0 == NAN(param_2)) {
      cVar3 = '\f';
    }
    else {
      if ((int)((uint)(param_2 < 85.0) << 0x1f) < 0) {
        fVar6 = ((85.0 - param_2) * 0.15) / 35.0 + 0.5;
        goto LAB_0c6ac828;
      }
      if ((int)((uint)(param_2 < 100.0) << 0x1f) < 0) {
        cVar3 = '\x01';
      }
      else {
        iVar2 = 100;
        cVar3 = '\x01';
        do {
          iVar2 = (int)(short)((short)iVar2 + 10);
          if (cVar3 == '\v') break;
          cVar3 = cVar3 + '\x01';
        } while (-1 < (int)((uint)(param_2 < (float)(longlong)iVar2) << 0x1f));
      }
    }
    fVar6 = *(float *)((char)(cVar3 + -1) * 4 + 0x2cd5fbbc);
    if (param_2 != 145.0 && param_2 < 145.0 == NAN(param_2)) {
      if ((int)((uint)(param_2 < 155.0) << 0x1f) < 0) {
        fVar5 = 1.05;
      }
      else {
        if (param_2 == 165.0 || param_2 < 165.0 != NAN(param_2)) goto LAB_0c6ac828;
        if ((int)((uint)(param_2 < 170.0) << 0x1f) < 0) {
          fVar5 = 0.95;
        }
        else {
          if ((param_2 == 185.0 || param_2 < 185.0 != NAN(param_2)) ||
             (-1 < (int)((uint)(param_2 < 195.0) << 0x1f))) goto LAB_0c6ac828;
          fVar5 = 1.5;
        }
      }
      fVar6 = fVar6 * fVar5;
    }
  }
LAB_0c6ac828:
  fVar5 = *(float *)(param_3 + 4);
  if (param_3[0x10] == 0) {
    if (fVar5 == 170.0) {
      fVar4 = *(float *)(param_3 + 8);
      if (fVar4 == 60.0) {
        if (*param_3 - 0x24 < 4) {
          if (param_2 < 170.0 == NAN(param_2)) {
            fVar5 = 1.516;
            goto LAB_0c6ad004;
          }
          goto LAB_0c6ac86c;
        }
LAB_0c6acc94:
        if (*param_3 - 0x1b < 5) {
          fVar5 = 1.4;
          goto LAB_0c6ad004;
        }
      }
      else if (fVar4 == 54.0) {
        if (*param_3 - 0x13 < 7) {
          if (param_2 != 200.0 && param_2 < 200.0 == NAN(param_2)) {
            fVar5 = 1.3;
            goto LAB_0c6ad004;
          }
          if (param_2 == 190.0 || param_2 < 190.0 != NAN(param_2)) {
            if (param_2 != 180.0 && param_2 < 180.0 == NAN(param_2)) {
LAB_0c6ae062:
              fVar5 = 1.28;
              goto LAB_0c6ad004;
            }
            if (param_2 < 170.0 == NAN(param_2)) {
              fVar5 = 1.26;
              goto LAB_0c6ad004;
            }
            goto LAB_0c6ac86c;
          }
LAB_0c6adfe0:
          fVar5 = 1.29;
          goto LAB_0c6ad004;
        }
      }
      else if (fVar4 == 60.0) goto LAB_0c6acc94;
LAB_0c6acc9e:
      fVar4 = *(float *)(param_3 + 8);
      if (fVar4 == 70.0) {
        if (*param_3 - 0x1f < 4) {
          if (param_2 < 180.0 == NAN(param_2)) {
            if (param_2 <= 185.0) {
              fVar6 = fVar6 * 0.815;
            }
          }
          else if (param_2 < 173.0 == NAN(param_2)) {
            fVar6 = fVar6 * 0.75;
          }
          goto LAB_0c6ac86c;
        }
LAB_0c6ad362:
        if ((fVar4 < 65.0 == NAN(fVar4)) && ((int)((uint)(fVar4 < 66.0) << 0x1f) < 0)) {
          if (param_2 < 187.0 == NAN(param_2)) {
            if ((int)((uint)(param_2 < 190.0) << 0x1f) < 0) {
              fVar5 = 0.5;
              goto LAB_0c6ad004;
            }
            if ((int)((uint)(param_2 < 195.0) << 0x1f) < 0) {
              fVar5 = 1.0;
              goto LAB_0c6ad004;
            }
            if ((int)((uint)(param_2 < 200.0) << 0x1f) < 0) {
              fVar5 = 1.1;
              goto LAB_0c6ad004;
            }
            if ((int)((uint)(param_2 < 210.0) << 0x1f) < 0) {
              fVar5 = 1.6;
              goto LAB_0c6ad004;
            }
            fVar4 = 220.0;
            fVar6 = 1.0;
            fVar5 = 1.55;
            goto LAB_0c6acffe;
          }
          if (param_2 < 160.0 == NAN(param_2)) {
            if (-1 < (int)((uint)(param_2 < 170.0) << 0x1f)) {
              if ((int)((uint)(param_2 < 180.0) << 0x1f) < 0) {
                fVar5 = 0.95;
                goto LAB_0c6ad004;
              }
              fVar5 = 185.0;
              goto LAB_0c6ad350;
            }
            fVar6 = fVar6 * 0.68;
          }
        }
        else {
LAB_0c6ad4ce:
          if (fVar5 == 176.0) {
            if ((*(float *)(param_3 + 8) == 65.0) && (*param_3 - 0x1e < 0xf)) {
              if (param_2 < 180.0 == NAN(param_2)) {
                if (param_2 <= 185.0) {
                  fVar6 = fVar6 * 0.95;
                }
              }
              else if (param_2 < 175.0 == NAN(param_2)) {
                fVar6 = fVar6 * 0.7;
              }
            }
          }
          else {
LAB_0c6ad540:
            if (fVar5 == 182.0) {
              fVar5 = *(float *)(param_3 + 8);
              if ((fVar5 != 80.0 && fVar5 < 80.0 == NAN(fVar5)) && (*param_3 - 0x12 < 0x1b)) {
                if (param_2 == 155.0 || param_2 < 155.0 != NAN(param_2)) {
                  if (param_2 == 150.0 || param_2 < 150.0 != NAN(param_2)) {
                    if (param_2 < 145.0 == NAN(param_2)) {
                      fVar6 = fVar6 * 1.1;
                    }
                    else if (param_2 < 130.0 == NAN(param_2)) {
                      if (param_2 <= 135.0) goto LAB_0c6ad602;
                    }
                    else if (param_2 < 120.0 == NAN(param_2)) {
                      fVar5 = 1.5;
                      goto LAB_0c6ad004;
                    }
                  }
                  else {
                    fVar6 = fVar6 * 0.976;
                  }
                }
                else if (163.0 < param_2) {
                  if (param_2 <= 165.0) {
                    fVar6 = fVar6 * 1.4;
                  }
                }
                else {
                  fVar6 = fVar6 * 1.26;
                }
              }
            }
            else {
              if (fVar5 == 180.0) goto FUN_0c6ad62c;
              if (fVar5 == 175.0) goto LAB_0c6ad72c;
LAB_0c6ad91e:
              if (fVar5 != 171.0) goto LAB_0c6ad976;
              if ((((*(float *)(param_3 + 8) == 60.0) && (*param_3 - 0x12 < 0xb)) &&
                  (param_2 < 180.0 == NAN(param_2))) && ((int)((uint)(param_2 < 190.0) << 0x1f) < 0)
                 ) {
                fVar6 = fVar6 * 0.85;
              }
            }
          }
        }
      }
      else {
        if ((fVar4 != 75.0) || (0x1d < *param_3)) goto LAB_0c6ad362;
        if (param_2 < 180.0 != NAN(param_2)) goto LAB_0c6ac86c;
        fVar5 = 190.0;
LAB_0c6ad350:
        if ((int)((uint)(param_2 < fVar5) << 0x1f) < 0) {
          fVar5 = 0.8;
          goto LAB_0c6ad004;
        }
      }
    }
    else {
      if (fVar5 == 174.0) {
        if (*(float *)(param_3 + 8) == 50.0) {
          if (*param_3 - 0x2a < 7) {
            fVar5 = 1.403;
            goto LAB_0c6ad004;
          }
        }
        else if ((*(float *)(param_3 + 8) == 52.0) && (*param_3 - 0x27 < 7)) {
          if (param_2 < 170.0 == NAN(param_2)) {
            fVar5 = 1.366;
            goto LAB_0c6ad004;
          }
          goto LAB_0c6ac86c;
        }
LAB_0c6ac8fa:
        fVar5 = *(float *)(param_3 + 8);
        if (fVar5 == 71.0) {
          fVar5 = _FUN_0c6ae104;
          if (*param_3 - 0x23 < 0xb) goto LAB_0c6ad004;
LAB_0c6ac918:
          if (((*param_3 < 0x28) && (param_2 < 164.0 == NAN(param_2))) &&
             ((int)((uint)(param_2 < 175.0) << 0x1f) < 0)) {
            fVar6 = fVar6 * 0.7;
          }
          goto LAB_0c6ac86c;
        }
        if (fVar5 != 73.0) {
          if ((int)((uint)(fVar5 < 55.0) << 0x1f) < 0) {
            if (((*param_3 - 0x2d < 10) && (param_2 < 170.0 == NAN(param_2))) &&
               ((int)((uint)(param_2 < 175.0) << 0x1f) < 0)) {
              fVar6 = fVar6 * 1.1;
            }
          }
          else if (fVar5 < 60.0 == NAN(fVar5)) goto LAB_0c6ac918;
          goto LAB_0c6ac86c;
        }
        if (6 < *param_3 - 0x28) goto LAB_0c6ac918;
        if ((int)((uint)(param_2 < 173.0) << 0x1f) < 0) {
LAB_0c6adfc8:
          fVar5 = 1.05;
          goto LAB_0c6ad004;
        }
        if ((int)((uint)(param_2 < 178.0) << 0x1f) < 0) {
          fVar5 = 0.96;
          goto LAB_0c6ad004;
        }
        if ((int)((uint)(param_2 < 183.0) << 0x1f) < 0) {
          fVar5 = 1.35;
          goto LAB_0c6ad004;
        }
        if ((int)((uint)(param_2 < 188.0) << 0x1f) < 0) goto LAB_0c6adfe0;
        fVar4 = 192.0;
        fVar6 = 0.3;
        fVar5 = 1.1;
LAB_0c6acffe:
        if (fVar4 <= param_2) {
          fVar5 = fVar6;
        }
        goto LAB_0c6ad004;
      }
      if (fVar5 == 172.0) {
        if ((*(float *)(param_3 + 8) == 62.0) && (*param_3 - 0x17 < 7)) {
          fVar5 = 0.821;
          goto LAB_0c6ad004;
        }
LAB_0c6ac994:
        if (*(float *)(param_3 + 8) == 62.0) {
          if (*param_3 - 0x28 < 6) {
            if (param_2 < 180.0 == NAN(param_2)) {
              if ((int)((uint)(param_2 < 190.0) << 0x1f) < 0) {
                fVar6 = fVar6 * 0.9;
              }
            }
            else if ((param_2 < 160.0 == NAN(param_2)) &&
                    ((int)((uint)(param_2 < 170.0) << 0x1f) < 0)) {
              fVar6 = fVar6 * 1.2;
            }
          }
        }
        else if ((*(float *)(param_3 + 8) == 71.0) && (*param_3 - 0x23 < 0xb)) {
          fVar5 = 0.76;
          goto LAB_0c6ad004;
        }
      }
      else {
        if (fVar5 == 177.0) {
          if (*(float *)(param_3 + 8) == 73.0) {
            if (*param_3 - 0x1b < 7) {
              fVar5 = 1.33;
              goto LAB_0c6ad004;
            }
          }
          else {
LAB_0c6acc66:
            if ((*(float *)(param_3 + 8) == 67.0) && (*param_3 - 0x18 < 5)) {
              fVar5 = 0.954;
              goto LAB_0c6ad004;
            }
          }
          goto LAB_0c6ac86c;
        }
        if (fVar5 == 175.0) {
          if (*(float *)(param_3 + 8) == 63.0) {
            if (*param_3 - 0x1c < 7) {
              if (param_2 < 170.0 == NAN(param_2)) {
                fVar5 = 0.837;
                goto LAB_0c6ad004;
              }
              goto LAB_0c6ac86c;
            }
LAB_0c6acd80:
            if (*(float *)(param_3 + 8) == 70.0) {
              if (*param_3 - 0x28 < 0xb) {
                fVar5 = 1.005;
                goto LAB_0c6ad004;
              }
              if (*param_3 - 0x1e < 5) {
                if (param_2 < 173.0 == NAN(param_2)) {
                  if ((int)((uint)(param_2 < 180.0) << 0x1f) < 0) goto LAB_0c6adfc8;
LAB_0c6acdc6:
                  fVar6 = fVar6 * 1.3;
                }
              }
              else if (param_2 < 175.0 == NAN(param_2)) goto LAB_0c6acdc6;
              goto LAB_0c6ac86c;
            }
          }
          else {
            if (*(float *)(param_3 + 8) != 65.0) goto LAB_0c6acd80;
            if (*param_3 - 0x18 < 3) {
              if (param_2 < 170.0 == NAN(param_2)) {
                fVar5 = 1.126;
                goto LAB_0c6ad004;
              }
              goto LAB_0c6ac86c;
            }
          }
LAB_0c6ad72c:
          fVar4 = *(float *)(param_3 + 8);
          if (fVar4 == 72.0) {
            if (*param_3 - 0x22 < 5) {
              fVar5 = 1.355;
              goto LAB_0c6ad004;
            }
          }
          else if (fVar4 == 67.0) {
            if (*param_3 - 0x23 < 6) {
              if ((param_2 < 170.0 == NAN(param_2)) && ((int)((uint)(param_2 < 180.0) << 0x1f) < 0))
              {
                fVar6 = fVar6 * 0.5;
              }
              goto LAB_0c6ac86c;
            }
          }
          else if ((fVar4 == 63.0) && (*param_3 - 0x23 < 6)) {
            fVar5 = 0.846;
            goto LAB_0c6ad004;
          }
          if (fVar4 < 63.0 == NAN(fVar4)) {
            if ((fVar4 <= 65.0) && (*param_3 - 0x12 < 0xb)) {
              if (*param_3 == 0x1c) {
                fVar5 = 1.211;
              }
              else if (param_2 < 180.0 == NAN(param_2)) {
                fVar5 = 1.515;
              }
              else if (param_2 < 172.0 == NAN(param_2)) {
                fVar5 = 1.249;
              }
              else {
                bVar1 = param_2 < 168.0 == NAN(param_2);
                fVar5 = (float)((uint)bVar1 * 0x3f7c6a7f + (uint)!bVar1 * 0x3f610625);
              }
              goto LAB_0c6ad004;
            }
          }
          else if ((fVar4 < 60.0 == NAN(fVar4)) && (fVar4 <= 61.0)) {
            if (param_2 < 190.0 == NAN(param_2)) {
              if ((int)((uint)(param_2 < 195.0) << 0x1f) < 0) {
                fVar6 = fVar6 * 0.8;
              }
              else if ((int)((uint)(param_2 < 200.0) << 0x1f) < 0) {
                fVar6 = fVar6 * 0.95;
              }
              else if ((int)((uint)(param_2 < 210.0) << 0x1f) < 0) {
                fVar6 = fVar6 * 1.1;
              }
            }
            else if (param_2 < 170.0 == NAN(param_2)) {
              fVar5 = 180.0;
              iVar2 = (uint)(param_2 < 180.0) << 0x1f;
              if (iVar2 < 0) {
                fVar5 = 1.18;
              }
              if (-1 < iVar2) {
                fVar5 = 0.8;
              }
              fVar6 = fVar6 * fVar5;
            }
            else if (param_2 < 155.0 == NAN(param_2)) {
              if ((int)((uint)(param_2 < 160.0) << 0x1f) < 0) {
                fVar6 = fVar6 * 1.15;
              }
              else {
                fVar6 = fVar6 * 1.4;
              }
            }
            else if (param_2 < 150.0 == NAN(param_2)) {
              fVar6 = fVar6 * 0.95;
            }
            else if (param_2 < 145.0 == NAN(param_2)) {
              fVar6 = fVar6 * 0.88;
            }
            goto LAB_0c6ac86c;
          }
LAB_0c6ad976:
          if (fVar5 == 168.0) {
            if (*param_3 < 0x2d) {
              if ((param_2 < 180.0 == NAN(param_2)) && ((int)((uint)(param_2 < 190.0) << 0x1f) < 0))
              {
                fVar6 = fVar6 * _FUN_0c6ada44;
              }
            }
            else if ((param_2 < 170.0 == NAN(param_2)) &&
                    ((int)((uint)(param_2 < 180.0) << 0x1f) < 0)) {
              fVar6 = fVar6 * 0.9;
            }
          }
          else if (fVar5 == 166.0) {
            if ((*(float *)(param_3 + 8) <= 60.0) && (*param_3 - 0x12 < 0xb)) {
              if (param_2 < 180.0 == NAN(param_2)) {
                if ((int)((uint)(param_2 < 200.0) << 0x1f) < 0) {
                  fVar6 = fVar6 * 0.8;
                }
              }
              else if (param_2 < 170.0 == NAN(param_2)) {
                fVar6 = fVar6 * 0.95;
              }
            }
          }
          else if (fVar5 < 179.0 == NAN(fVar5)) {
            if (fVar5 <= 180.0) goto LAB_0c6adb58;
          }
          else if (fVar5 == 172.0) goto LAB_0c6ac994;
        }
        else {
          if (fVar5 == 173.0) {
            if ((*(float *)(param_3 + 8) == 69.0) && (*param_3 - 0x25 < 7)) {
              if (param_2 < 170.0 == NAN(param_2)) {
                fVar5 = 1.315;
                goto LAB_0c6ad004;
              }
              goto LAB_0c6ac86c;
            }
LAB_0c6ad1aa:
            fVar4 = *(float *)(param_3 + 8);
            if ((fVar4 == 61.0) && (*param_3 - 0x12 < 0xb)) {
              fVar5 = 1.375;
              goto LAB_0c6ad004;
            }
            if (*param_3 - 0x12 < 0x11) {
              if ((fVar4 != 62.0 && fVar4 < 62.0 == NAN(fVar4)) && (fVar4 <= 65.0)) {
                if (param_2 < 180.0 == NAN(param_2)) {
                  fVar5 = 185.0;
                  iVar2 = (uint)(param_2 < 185.0) << 0x1f;
                  if (iVar2 < 0) {
                    fVar5 = 1.4;
                  }
                  if (-1 < iVar2) {
                    fVar5 = 1.5;
                  }
                  fVar6 = fVar6 * fVar5;
                }
                else if (param_2 < 170.0 == NAN(param_2)) {
                  fVar6 = fVar6 * 1.3;
                }
              }
              goto LAB_0c6ac86c;
            }
            goto LAB_0c6ad540;
          }
          if (fVar5 != 180.0) {
            if (fVar5 == 177.0) goto LAB_0c6acc66;
            if (fVar5 == 165.0) {
              if ((*(float *)(param_3 + 8) == 58.0) && (*param_3 - 0x1c < 7)) {
                if (param_2 < 173.0 == NAN(param_2)) {
                  fVar5 = 186.0;
                  iVar2 = (uint)(param_2 < 186.0) << 0x1f;
                  if (iVar2 < 0) {
                    fVar5 = 0.78;
                  }
                  if (-1 < iVar2) {
                    fVar5 = 0.72;
                  }
                  fVar6 = fVar6 * fVar5;
                }
                goto LAB_0c6ac86c;
              }
LAB_0c6acf3e:
              fVar4 = *(float *)(param_3 + 8);
              if (fVar4 == 54.0) {
                if (10 < *param_3 - 0x14) {
LAB_0c6ad19e:
                  if (fVar5 == 173.0) goto LAB_0c6ad1aa;
                  goto LAB_0c6ad43a;
                }
                if (param_2 == 160.0 || param_2 < 160.0 != NAN(param_2)) {
                  if (param_2 == 155.0 || param_2 < 155.0 != NAN(param_2)) {
                    if (param_2 < 150.0 == NAN(param_2)) {
                      param_1 = 0.95699996;
                      fVar6 = fVar6 * 0.6;
                    }
                    else {
                      param_1 = 0.95699996;
                    }
                  }
                  else {
                    param_1 = 0.95699996;
                    fVar6 = fVar6 * 0.68;
                  }
                }
                else {
                  if (param_2 <= 165.0) {
                    fVar5 = 1.25;
LAB_0c6adfec:
                    param_1 = 0.95699996;
                    goto LAB_0c6ad004;
                  }
                  if ((int)((uint)(param_2 < 170.0) << 0x1f) < 0) {
                    param_1 = 0.95699996;
                    fVar6 = fVar6 * 0.3;
                  }
                  else if (param_2 < 180.0 == NAN(param_2)) {
                    if ((int)((uint)(param_2 < 190.0) << 0x1f) < 0) {
                      fVar5 = 0.5;
                      goto LAB_0c6adfec;
                    }
                    param_1 = 0.95699996;
                  }
                  else {
                    param_1 = 0.95699996;
                  }
                }
                goto LAB_0c6ac86c;
              }
              if (fVar4 != 63.0) {
                if ((fVar4 < 74.0 != NAN(fVar4)) || (80.0 < fVar4)) goto LAB_0c6ad43a;
                if ((*param_3 < 0x1f) && ((param_2 < 175.0 == NAN(param_2) && (param_2 <= 180.0))))
                {
                  fVar6 = fVar6 * 0.85;
                }
                goto LAB_0c6ac86c;
              }
              if (*param_3 - 0x12 < 0xd) {
                if (param_2 < 180.0 == NAN(param_2)) {
                  if ((int)((uint)(param_2 < 200.0) << 0x1f) < 0) {
                    fVar6 = fVar6 * 0.8;
                  }
                }
                else if (param_2 < 176.0 == NAN(param_2)) {
                  fVar6 = fVar6 * 0.95;
                }
                goto LAB_0c6ac86c;
              }
LAB_0c6ad43a:
              if (fVar5 == 178.0) goto LAB_0c6ad448;
              goto LAB_0c6ad4ce;
            }
            if (fVar5 == 167.0) {
              if (((*(float *)(param_3 + 8) == 55.0) && (*param_3 == 0x27)) &&
                 (param_2 < 170.0 == NAN(param_2))) goto LAB_0c6acd70;
              goto LAB_0c6ac86c;
            }
            if (fVar5 == 175.0) goto LAB_0c6acd80;
            if (fVar5 != 178.0) {
              if (fVar5 < 183.0 != NAN(fVar5)) {
                if (fVar5 == 174.0) goto LAB_0c6ac8fa;
                if (fVar5 == 165.0) goto LAB_0c6acf3e;
                if (fVar5 == 170.0) goto LAB_0c6acc9e;
                goto LAB_0c6ad19e;
              }
              fVar4 = *(float *)(param_3 + 8);
              if (((fVar4 == 65.0 || fVar4 < 65.0 != NAN(fVar4)) ||
                  (-1 < (int)((uint)(fVar4 < 70.0) << 0x1f))) || (0x1d < *param_3)) {
                if ((((fVar5 == 186.0) && (fVar4 != 75.0 && fVar4 < 75.0 == NAN(fVar4))) &&
                    (((int)((uint)(fVar4 < 80.0) << 0x1f) < 0 &&
                     ((*param_3 < 0x1e && (param_2 < 150.0 == NAN(param_2))))))) &&
                   ((int)((uint)(param_2 < 160.0) << 0x1f) < 0)) {
                  fVar6 = fVar6 * 0.97;
                }
              }
              else if (param_2 < 160.0 == NAN(param_2)) {
                if (170.0 < param_2) {
                  if ((int)((uint)(param_2 < 176.0) << 0x1f) < 0) {
                    fVar6 = fVar6 * 0.82;
                  }
                  else if ((int)((uint)(param_2 < 185.0) << 0x1f) < 0) {
                    fVar6 = fVar6 * 0.84;
                  }
                }
                else {
                  fVar6 = fVar6 * 0.775;
                }
              }
              goto LAB_0c6ac86c;
            }
            if ((((*(float *)(param_3 + 8) == 67.0) &&
                 (param_2 != 155.0 && param_2 < 155.0 == NAN(param_2))) &&
                ((int)((uint)(param_2 < 160.0) << 0x1f) < 0)) &&
               ((int)((uint)(fVar6 < 1.0) << 0x1f) < 0)) {
              fVar6 = fVar6 * 1.33;
              goto LAB_0c6ac86c;
            }
LAB_0c6ad448:
            if (*(float *)(param_3 + 8) == 65.0) {
              if (((*param_3 - 0x12 < 0xc) && (param_2 < 160.0 == NAN(param_2))) &&
                 (param_2 <= 172.0)) {
                fVar6 = fVar6 * 0.71;
              }
              goto LAB_0c6ac86c;
            }
            if ((*(float *)(param_3 + 8) == 66.0) && (*param_3 - 0x1e < 0xf)) {
              if ((param_2 < 171.0 == NAN(param_2)) && ((int)((uint)(param_2 < 180.0) << 0x1f) < 0))
              {
                fVar6 = fVar6 * 0.8;
              }
              goto LAB_0c6ac86c;
            }
            goto LAB_0c6ad91e;
          }
          if ((*(float *)(param_3 + 8) == 68.0) && (*param_3 - 0x23 < 4)) {
            if (param_2 < 170.0 == NAN(param_2)) {
              fVar5 = 1.273;
              goto LAB_0c6ad004;
            }
            goto LAB_0c6ac86c;
          }
FUN_0c6ad62c:
          fVar4 = *(float *)(param_3 + 8);
          if (((fVar4 < 75.0 != NAN(fVar4)) || (76.0 < fVar4)) || (0x1e < *param_3)) {
            if (fVar4 < 63.0 == NAN(fVar4)) {
              if (65.0 < fVar4) {
                if (fVar4 < 68.0 != NAN(fVar4)) goto LAB_0c6adb58;
                if ((69.0 < fVar4) || (0x19 < *param_3)) goto LAB_0c6ad976;
                if ((param_2 < _FUN_0c6ad9fc == (NAN(param_2) || NAN(_FUN_0c6ad9fc))) &&
                   ((int)((uint)(param_2 < 130.0) << 0x1f) < 0)) goto LAB_0c6ad602;
              }
              else {
                if (0x1c < *param_3) goto LAB_0c6adb58;
                if ((param_2 < 160.0 == NAN(param_2)) &&
                   ((int)((uint)(param_2 < 170.0) << 0x1f) < 0)) {
                  fVar5 = 0.85;
                  goto LAB_0c6ad004;
                }
              }
            }
            else {
LAB_0c6adb58:
              if ((*(float *)(param_3 + 8) < 87.0 == NAN(*(float *)(param_3 + 8))) &&
                 (*param_3 - 0x12 < 0xb)) {
                if (param_2 < 180.0 == NAN(param_2)) {
                  if ((int)((uint)(param_2 < 200.0) << 0x1f) < 0) {
                    fVar6 = fVar6 * 0.8;
                  }
                }
                else if (param_2 < 170.0 == NAN(param_2)) {
                  fVar6 = fVar6 * 0.95;
                }
              }
            }
          }
          else {
            if (param_2 < 190.0 == NAN(param_2)) {
              fVar5 = 195.0;
              goto LAB_0c6ad350;
            }
            if ((param_2 < 165.0 == NAN(param_2)) && ((int)((uint)(param_2 < 170.0) << 0x1f) < 0)) {
              fVar5 = 1.52;
              goto LAB_0c6ad004;
            }
          }
        }
      }
    }
  }
  else if (fVar5 == 165.0) {
    if (*(float *)(param_3 + 8) == 55.0) {
      if (*param_3 - 0x14 < 4) {
        if (param_2 < 186.0 == NAN(param_2)) {
          fVar6 = fVar6 * 1.165;
        }
      }
      else {
        fVar5 = _FUN_0c6ae140;
        if (*param_3 - 0x18 < 4) goto LAB_0c6ad004;
      }
    }
    else if ((*(float *)(param_3 + 8) == 52.0) && (*param_3 - 0x1d < 5)) {
      fVar5 = 0.904;
      goto LAB_0c6ad004;
    }
  }
  else if (fVar5 == 161.0) {
    if ((*(float *)(param_3 + 8) == 65.0) && (*param_3 - 0x2c < 7)) {
      fVar5 = 0.887;
      goto LAB_0c6ad004;
    }
  }
  else {
    if (fVar5 == _FUN_0c6ada8c) {
      if (*(float *)(param_3 + 8) != 50.0) {
        if (((*(float *)(param_3 + 8) == 48.0) && (*param_3 - 0x28 < 5)) &&
           (param_2 < 180.0 == NAN(param_2))) {
          if (190.0 < param_2) {
            if (param_2 <= 200.0) {
              fVar6 = fVar6 * 1.3;
            }
          }
          else {
            fVar6 = fVar6 * 1.4;
          }
        }
        goto LAB_0c6ac86c;
      }
      if (6 < *param_3 - 0x18) goto LAB_0c6ac86c;
      if (param_2 != 200.0 && param_2 < 200.0 == NAN(param_2)) {
        fVar5 = 1.48;
        goto LAB_0c6ad004;
      }
      if (param_2 != 190.0 && param_2 < 190.0 == NAN(param_2)) {
        fVar5 = 1.43;
        goto LAB_0c6ad004;
      }
      if (param_2 != 180.0 && param_2 < 180.0 == NAN(param_2)) {
        fVar5 = 1.38;
        goto LAB_0c6ad004;
      }
      if (param_2 != 175.0 && param_2 < 175.0 == NAN(param_2)) goto LAB_0c6ae062;
      if (param_2 != 170.0 && param_2 < 170.0 == NAN(param_2)) {
        fVar5 = 1.25;
        goto LAB_0c6ad004;
      }
      if (param_2 < 165.0 != NAN(param_2)) {
        if (param_2 != 160.0 && param_2 < 160.0 == NAN(param_2)) {
          fVar5 = 1.15;
          goto LAB_0c6ad004;
        }
        goto LAB_0c6ac86c;
      }
LAB_0c6ad602:
      fVar5 = 1.2;
      goto LAB_0c6ad004;
    }
    if (fVar5 == 160.0) {
      if (*(float *)(param_3 + 8) == 51.0) {
        if (*param_3 - 0x31 < 5) {
LAB_0c6acd70:
          fVar5 = 0.865;
          goto LAB_0c6ad004;
        }
      }
      else if (*(float *)(param_3 + 8) == 50.0) {
        if (((param_2 < 180.0 == NAN(param_2)) && (param_2 <= 190.0)) && (*param_3 - 0x14 < 0x19)) {
          fVar5 = 0.7;
          goto LAB_0c6ad004;
        }
        if ((*param_3 - 0x33 < 9) && (param_2 < 180.0 == NAN(param_2))) {
          if (185.0 < param_2) {
            if (190.0 < param_2) {
              if (param_2 <= 195.0) {
                fVar6 = fVar6 * 0.9;
              }
            }
            else {
              fVar6 = fVar6 * 0.88;
            }
          }
          else {
            fVar6 = fVar6 * 0.91;
          }
        }
      }
    }
    else if (fVar5 == 168.0) {
      if (((*(float *)(param_3 + 8) == 55.0) && (*param_3 - 0x28 < 5)) &&
         ((param_2 < 180.0 == NAN(param_2) && (param_2 <= _FUN_0c6ae0c8)))) {
        fVar6 = fVar6 * 1.4;
      }
    }
    else if (((fVar5 == 158.0) && (*(float *)(param_3 + 8) == 45.0)) && (*param_3 - 0x1c < 7)) {
      if (param_2 < 210.0 == NAN(param_2)) {
        if (param_2 <= 220.0) {
          fVar6 = fVar6 * 1.3;
        }
      }
      else if (param_2 < 200.0 == NAN(param_2)) {
        fVar6 = fVar6 * 1.2;
      }
      else if (param_2 < _FUN_0c6ae0c8 == (NAN(param_2) || NAN(_FUN_0c6ae0c8))) {
        fVar6 = fVar6 * 1.1;
      }
      else if (param_2 < 180.0 == NAN(param_2)) {
        fVar6 = fVar6 * 0.95;
      }
      else if (param_2 < 170.0 == NAN(param_2)) {
        fVar6 = fVar6 * 0.9;
      }
    }
  }
LAB_0c6ac86c:
  bVar1 = fVar6 < 0.3 == NAN(fVar6);
  fVar5 = (float)((uint)(fVar6 != 0.3 && bVar1) * (int)fVar6 +
                 (uint)(fVar6 == 0.3 || !bVar1) * 0x3e99999a);
LAB_0c6ad004:
  fVar5 = fVar5 * param_1;
  if (param_2 == 0.0 || param_2 < 0.0 != NAN(param_2)) {
    return fVar5;
  }
  if (fVar5 == 0.2 || fVar5 < 0.2 != NAN(fVar5)) {
    return 0.2;
  }
  if (-1 < (int)((uint)(fVar5 < 2.0) << 0x1f)) {
    fVar5 = 2.0;
  }
  return fVar5;
}



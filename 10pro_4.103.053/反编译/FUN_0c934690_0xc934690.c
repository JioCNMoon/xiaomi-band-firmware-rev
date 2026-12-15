// FUN_0c934690 @ 0xc934690  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c934690(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
  int iStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_70;
  int iStack_6c;
  uint auStack_68 [2];
  int aiStack_60 [6];
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  uVar10 = FUN_0ca40af8(param_1,0);
  switch(uVar10) {
  case 2:
    func_0x0c596e18(&iStack_70,0,0x50);
    iVar11 = FUN_0ca40c7c(&iStack_70,param_1);
    if (iVar11 != 0) {
      iVar11 = FUN_0c930a34();
      if (iStack_3c == 0) {
        fVar24 = NAN;
      }
      else {
        fVar24 = (float)(longlong)iStack_40 / (float)(longlong)iStack_3c;
      }
      *(float *)(iVar11 + 0x18) = fVar24;
      if (iStack_30 == 0) {
        fVar24 = NAN;
      }
      else {
        fVar24 = (float)(longlong)iStack_34 / (float)(longlong)iStack_30;
      }
      *(float *)(iVar11 + 0x1c) = fVar24;
      if (iStack_44 == 0) {
        fVar24 = NAN;
      }
      else {
        fVar24 = (float)(longlong)iStack_48 / (float)(longlong)iStack_44;
      }
      *(float *)(iVar11 + 0x28) = fVar24;
      uRam2011b09c = uRam2011b09c | 1;
      *(int *)(iVar11 + 0x3c) = aiStack_60[5];
    }
    break;
  case 4:
    func_0x0c596e18(&iStack_70,0,0x50);
    iStack_a4 = 0;
    piVar12 = &iStack_6c;
    iVar11 = FUN_0ca40360(param_1,0x2cce1cac,&uStack_a0,&iStack_70,piVar12,auStack_68,auStack_68 + 1
                          ,aiStack_60,aiStack_60 + 1,aiStack_60 + 2,aiStack_60 + 3,aiStack_60 + 4,
                          aiStack_60 + 5,&iStack_48,&iStack_44,&iStack_40,&iStack_3c,&iStack_38,
                          &iStack_30,&iStack_28,&iStack_a4);
    if ((iVar11 != 0) && (iVar11 = func_0x0c597140((int)&uStack_a0 + 2,0x2cce1cc4), iVar11 == 0)) {
      iVar17 = param_1 + 1;
      iVar11 = FUN_0ca4ed90(iVar17,0x2cce1cc8,2);
      if (iVar11 == 0) {
        if (iStack_a4 == 8) {
          do {
            piVar12 = piVar12 + 1;
            if (*piVar12 == 0) break;
            if (iRam2011b220 == 0) {
              piVar15 = (int *)0x2011b220;
code_r0x0c935514:
              *piVar15 = *piVar12;
            }
            else {
              if (iRam2011b224 == 0) {
                piVar15 = (int *)0x2011b224;
                goto code_r0x0c935514;
              }
              if (iRam2011b228 == 0) {
                piVar15 = (int *)0x2011b228;
                goto code_r0x0c935514;
              }
              if (iRam2011b22c == 0) {
                piVar15 = (int *)0x2011b22c;
                goto code_r0x0c935514;
              }
              if (iRam2011b230 == 0) {
                piVar15 = (int *)0x2011b230;
                goto code_r0x0c935514;
              }
              if (iRam2011b234 == 0) {
                piVar15 = (int *)0x2011b234;
                goto code_r0x0c935514;
              }
              if (iRam2011b238 == 0) {
                piVar15 = (int *)0x2011b238;
                goto code_r0x0c935514;
              }
              if (iRam2011b23c == 0) {
                piVar15 = (int *)0x2011b23c;
                goto code_r0x0c935514;
              }
              if (iRam2011b240 == 0) {
                piVar15 = (int *)0x2011b240;
                goto code_r0x0c935514;
              }
              if (iRam2011b244 == 0) {
                piVar15 = (int *)0x2011b244;
                goto code_r0x0c935514;
              }
              if (iRam2011b248 == 0) {
                piVar15 = (int *)0x2011b248;
                goto code_r0x0c935514;
              }
              if (iRam2011b24c == 0) {
                piVar15 = (int *)0x2011b24c;
                goto code_r0x0c935514;
              }
            }
          } while (piVar12 != &iStack_3c);
        }
        else {
          do {
            piVar12 = piVar12 + 1;
            if (*piVar12 == 0) break;
            if (iRam2011b250 == 0) {
              piVar15 = (int *)0x2011b250;
code_r0x0c93521a:
              *piVar15 = *piVar12;
            }
            else {
              if (iRam2011b254 == 0) {
                piVar15 = (int *)0x2011b254;
                goto code_r0x0c93521a;
              }
              if (iRam2011b258 == 0) {
                piVar15 = (int *)0x2011b258;
                goto code_r0x0c93521a;
              }
              if (iRam2011b25c == 0) {
                piVar15 = (int *)0x2011b25c;
                goto code_r0x0c93521a;
              }
              if (iRam2011b260 == 0) {
                piVar15 = (int *)0x2011b260;
                goto code_r0x0c93521a;
              }
              if (iRam2011b264 == 0) {
                piVar15 = (int *)0x2011b264;
                goto code_r0x0c93521a;
              }
              if (iRam2011b268 == 0) {
                piVar15 = (int *)0x2011b268;
                goto code_r0x0c93521a;
              }
              if (iRam2011b26c == 0) {
                piVar15 = (int *)0x2011b26c;
                goto code_r0x0c93521a;
              }
              if (iRam2011b270 == 0) {
                piVar15 = (int *)0x2011b270;
                goto code_r0x0c93521a;
              }
              if (iRam2011b274 == 0) {
                piVar15 = (int *)0x2011b274;
                goto code_r0x0c93521a;
              }
              if (iRam2011b278 == 0) {
                piVar15 = (int *)0x2011b278;
                goto code_r0x0c93521a;
              }
              if (iRam2011b27c == 0) {
                piVar15 = (int *)0x2011b27c;
                goto code_r0x0c93521a;
              }
            }
          } while (&iStack_3c != piVar12);
        }
      }
      else {
        iVar11 = FUN_0ca4ed90(iVar17,0x2cce1c84,2);
        if (iVar11 == 0) {
          do {
            piVar12 = piVar12 + 1;
            if (*piVar12 == 0) break;
            if (iRam2011b1f0 == 0) {
              piVar15 = (int *)0x2011b1f0;
code_r0x0c93551a:
              *piVar15 = *piVar12;
            }
            else {
              if (iRam2011b1f4 == 0) {
                piVar15 = (int *)0x2011b1f4;
                goto code_r0x0c93551a;
              }
              if (iRam2011b1f8 == 0) {
                piVar15 = (int *)0x2011b1f8;
                goto code_r0x0c93551a;
              }
              if (iRam2011b1fc == 0) {
                piVar15 = (int *)0x2011b1fc;
                goto code_r0x0c93551a;
              }
              if (iRam2011b200 == 0) {
                piVar15 = (int *)0x2011b200;
                goto code_r0x0c93551a;
              }
              if (iRam2011b204 == 0) {
                piVar15 = (int *)0x2011b204;
                goto code_r0x0c93551a;
              }
              if (iRam2011b208 == 0) {
                piVar15 = (int *)0x2011b208;
                goto code_r0x0c93551a;
              }
              if (iRam2011b20c == 0) {
                piVar15 = (int *)0x2011b20c;
                goto code_r0x0c93551a;
              }
              if (iRam2011b210 == 0) {
                piVar15 = (int *)0x2011b210;
                goto code_r0x0c93551a;
              }
              if (iRam2011b214 == 0) {
                piVar15 = (int *)0x2011b214;
                goto code_r0x0c93551a;
              }
              if (iRam2011b218 == 0) {
                piVar15 = (int *)0x2011b218;
                goto code_r0x0c93551a;
              }
              if (iRam2011b21c == 0) {
                piVar15 = (int *)0x2011b21c;
                goto code_r0x0c93551a;
              }
            }
          } while (&iStack_3c != piVar12);
        }
        else {
          iVar11 = FUN_0ca4ed90(iVar17,0x2cce1c8c,2);
          if ((iVar11 == 0) || (iVar11 = FUN_0ca4ed90(iVar17,0x2cce1c90,2), iVar11 == 0)) {
            if (iStack_a4 - 7U < 2) {
              do {
                piVar12 = piVar12 + 1;
                if (*piVar12 == 0) break;
                if (iRam2011b190 == 0) {
                  piVar15 = (int *)0x2011b190;
code_r0x0c935aa8:
                  *piVar15 = *piVar12;
                }
                else {
                  if (iRam2011b194 == 0) {
                    piVar15 = (int *)0x2011b194;
                    goto code_r0x0c935aa8;
                  }
                  if (iRam2011b198 == 0) {
                    piVar15 = (int *)0x2011b198;
                    goto code_r0x0c935aa8;
                  }
                  if (iRam2011b19c == 0) {
                    piVar15 = (int *)0x2011b19c;
                    goto code_r0x0c935aa8;
                  }
                  if (iRam2011b1a0 == 0) {
                    piVar15 = (int *)0x2011b1a0;
                    goto code_r0x0c935aa8;
                  }
                  if (iRam2011b1a4 == 0) {
                    piVar15 = (int *)0x2011b1a4;
                    goto code_r0x0c935aa8;
                  }
                  if (iRam2011b1a8 == 0) {
                    piVar15 = (int *)0x2011b1a8;
                    goto code_r0x0c935aa8;
                  }
                  if (iRam2011b1ac == 0) {
                    piVar15 = (int *)0x2011b1ac;
                    goto code_r0x0c935aa8;
                  }
                  if (iRam2011b1b0 == 0) {
                    piVar15 = (int *)0x2011b1b0;
                    goto code_r0x0c935aa8;
                  }
                  if (iRam2011b1b4 == 0) {
                    piVar15 = (int *)0x2011b1b4;
                    goto code_r0x0c935aa8;
                  }
                  if (iRam2011b1b8 == 0) {
                    piVar15 = (int *)0x2011b1b8;
                    goto code_r0x0c935aa8;
                  }
                  if (iRam2011b1bc == 0) {
                    piVar15 = (int *)0x2011b1bc;
                    goto code_r0x0c935aa8;
                  }
                }
              } while (piVar12 != &iStack_3c);
            }
            else {
              do {
                piVar12 = piVar12 + 1;
                if (*piVar12 == 0) break;
                if (iRam2011b1c0 == 0) {
                  piVar15 = (int *)0x2011b1c0;
code_r0x0c935a7e:
                  *piVar15 = *piVar12;
                }
                else {
                  if (iRam2011b1c4 == 0) {
                    piVar15 = (int *)0x2011b1c4;
                    goto code_r0x0c935a7e;
                  }
                  if (iRam2011b1c8 == 0) {
                    piVar15 = (int *)0x2011b1c8;
                    goto code_r0x0c935a7e;
                  }
                  if (iRam2011b1cc == 0) {
                    piVar15 = (int *)0x2011b1cc;
                    goto code_r0x0c935a7e;
                  }
                  if (iRam2011b1d0 == 0) {
                    piVar15 = (int *)0x2011b1d0;
                    goto code_r0x0c935a7e;
                  }
                  if (iRam2011b1d4 == 0) {
                    piVar15 = (int *)0x2011b1d4;
                    goto code_r0x0c935a7e;
                  }
                  if (iRam2011b1d8 == 0) {
                    piVar15 = (int *)0x2011b1d8;
                    goto code_r0x0c935a7e;
                  }
                  if (iRam2011b1dc == 0) {
                    piVar15 = (int *)0x2011b1dc;
                    goto code_r0x0c935a7e;
                  }
                  if (iRam2011b1e0 == 0) {
                    piVar15 = (int *)0x2011b1e0;
                    goto code_r0x0c935a7e;
                  }
                  if (iRam2011b1e4 == 0) {
                    piVar15 = (int *)0x2011b1e4;
                    goto code_r0x0c935a7e;
                  }
                  if (iRam2011b1e8 == 0) {
                    piVar15 = (int *)0x2011b1e8;
                    goto code_r0x0c935a7e;
                  }
                  if (iRam2011b1ec == 0) {
                    piVar15 = (int *)0x2011b1ec;
                    goto code_r0x0c935a7e;
                  }
                }
              } while (&iStack_3c != piVar12);
            }
          }
          else {
            iVar11 = FUN_0ca4ed90(iVar17,0x2cce1c80,2);
            if ((iVar11 == 0) || (iVar11 = FUN_0ca4ed90(iVar17,0x2cbf6284,2), iVar11 == 0)) {
              if (iStack_a4 == 5) {
                do {
                  piVar12 = piVar12 + 1;
                  if (*piVar12 == 0) break;
                  if (iRam2011b100 == 0) {
                    piVar15 = (int *)0x2011b100;
code_r0x0c935ca8:
                    *piVar15 = *piVar12;
                  }
                  else {
                    if (iRam2011b104 == 0) {
                      piVar15 = (int *)0x2011b104;
                      goto code_r0x0c935ca8;
                    }
                    if (iRam2011b108 == 0) {
                      piVar15 = (int *)0x2011b108;
                      goto code_r0x0c935ca8;
                    }
                    if (iRam2011b10c == 0) {
                      piVar15 = (int *)0x2011b10c;
                      goto code_r0x0c935ca8;
                    }
                    if (iRam2011b110 == 0) {
                      piVar15 = (int *)0x2011b110;
                      goto code_r0x0c935ca8;
                    }
                    if (iRam2011b114 == 0) {
                      piVar15 = (int *)0x2011b114;
                      goto code_r0x0c935ca8;
                    }
                    if (iRam2011b118 == 0) {
                      piVar15 = (int *)0x2011b118;
                      goto code_r0x0c935ca8;
                    }
                    if (iRam2011b11c == 0) {
                      piVar15 = (int *)0x2011b11c;
                      goto code_r0x0c935ca8;
                    }
                    if (iRam2011b120 == 0) {
                      piVar15 = (int *)0x2011b120;
                      goto code_r0x0c935ca8;
                    }
                    if (iRam2011b124 == 0) {
                      piVar15 = (int *)0x2011b124;
                      goto code_r0x0c935ca8;
                    }
                    if (iRam2011b128 == 0) {
                      piVar15 = (int *)0x2011b128;
                      goto code_r0x0c935ca8;
                    }
                    if (iRam2011b12c == 0) {
                      piVar15 = (int *)0x2011b12c;
                      goto code_r0x0c935ca8;
                    }
                  }
                } while (&iStack_3c != piVar12);
              }
              else if (iStack_a4 == 3) {
                iVar11 = 0;
                do {
                  piVar12 = piVar12 + 1;
                  if (*piVar12 == 0) break;
                  if (iRam2011b130 == 0) {
                    piVar15 = (int *)0x2011b130;
code_r0x0c935e2a:
                    *piVar15 = *piVar12;
                  }
                  else {
                    if (iRam2011b134 == 0) {
                      piVar15 = (int *)0x2011b134;
                      goto code_r0x0c935e2a;
                    }
                    if (iRam2011b138 == 0) {
                      piVar15 = (int *)0x2011b138;
                      goto code_r0x0c935e2a;
                    }
                    if (iRam2011b13c == 0) {
                      piVar15 = (int *)0x2011b13c;
                      goto code_r0x0c935e2a;
                    }
                    if (iRam2011b140 == 0) {
                      piVar15 = (int *)0x2011b140;
                      goto code_r0x0c935e2a;
                    }
                    if (iRam2011b144 == 0) {
                      piVar15 = (int *)0x2011b144;
                      goto code_r0x0c935e2a;
                    }
                    if (iRam2011b148 == 0) {
                      piVar15 = (int *)0x2011b148;
                      goto code_r0x0c935e2a;
                    }
                    if (iRam2011b14c == 0) {
                      piVar15 = (int *)0x2011b14c;
                      goto code_r0x0c935e2a;
                    }
                    if (iRam2011b150 == 0) {
                      piVar15 = (int *)0x2011b150;
                      goto code_r0x0c935e2a;
                    }
                    if (iRam2011b154 == 0) {
                      piVar15 = (int *)0x2011b154;
                      goto code_r0x0c935e2a;
                    }
                    if (iRam2011b158 == 0) {
                      piVar15 = (int *)0x2011b158;
                      goto code_r0x0c935e2a;
                    }
                    if (iRam2011b15c == 0) {
                      piVar15 = (int *)0x2011b15c;
                      goto code_r0x0c935e2a;
                    }
                  }
                  iVar11 = iVar11 + 1;
                } while (iVar11 != 0xc);
              }
              else {
                do {
                  piVar12 = piVar12 + 1;
                  if (*piVar12 == 0) break;
                  if (iRam2011b160 == 0) {
                    piVar15 = (int *)0x2011b160;
code_r0x0c935c0c:
                    *piVar15 = *piVar12;
                  }
                  else {
                    if (iRam2011b164 == 0) {
                      piVar15 = (int *)0x2011b164;
                      goto code_r0x0c935c0c;
                    }
                    if (iRam2011b168 == 0) {
                      piVar15 = (int *)0x2011b168;
                      goto code_r0x0c935c0c;
                    }
                    if (iRam2011b16c == 0) {
                      piVar15 = (int *)0x2011b16c;
                      goto code_r0x0c935c0c;
                    }
                    if (iRam2011b170 == 0) {
                      piVar15 = (int *)0x2011b170;
                      goto code_r0x0c935c0c;
                    }
                    if (iRam2011b174 == 0) {
                      piVar15 = (int *)0x2011b174;
                      goto code_r0x0c935c0c;
                    }
                    if (iRam2011b178 == 0) {
                      piVar15 = (int *)0x2011b178;
                      goto code_r0x0c935c0c;
                    }
                    if (iRam2011b17c == 0) {
                      piVar15 = (int *)0x2011b17c;
                      goto code_r0x0c935c0c;
                    }
                    if (iRam2011b180 == 0) {
                      piVar15 = (int *)0x2011b180;
                      goto code_r0x0c935c0c;
                    }
                    if (iRam2011b184 == 0) {
                      piVar15 = (int *)0x2011b184;
                      goto code_r0x0c935c0c;
                    }
                    if (iRam2011b188 == 0) {
                      piVar15 = (int *)0x2011b188;
                      goto code_r0x0c935c0c;
                    }
                    if (iRam2011b18c == 0) {
                      piVar15 = (int *)0x2011b18c;
                      goto code_r0x0c935c0c;
                    }
                  }
                } while (&iStack_3c != piVar12);
              }
            }
            else {
              iVar11 = FUN_0ca4ed90(iVar17,0x2cce1c88,2);
              if (iVar11 == 0) {
                if (iStack_a4 == 1) {
                  iVar11 = 0;
                  do {
                    piVar12 = piVar12 + 1;
                    if (*piVar12 == 0) break;
                    iVar17 = 0;
                    piVar15 = (int *)0x2011b0a0;
                    do {
                      iVar17 = iVar17 + 1;
                      if (*piVar15 == 0) {
                        *piVar15 = *piVar12;
                        break;
                      }
                      piVar15 = piVar15 + 1;
                    } while (iVar17 != 0xc);
                    iVar11 = iVar11 + 1;
                  } while (iVar11 != 0xc);
                }
                else {
                  iVar11 = 0;
                  do {
                    piVar12 = piVar12 + 1;
                    if (*piVar12 == 0) break;
                    if (iRam2011b0d0 == 0) {
                      piVar15 = (int *)0x2011b0d0;
code_r0x0c935cba:
                      *piVar15 = *piVar12;
                    }
                    else {
                      if (iRam2011b0d4 == 0) {
                        piVar15 = (int *)0x2011b0d4;
                        goto code_r0x0c935cba;
                      }
                      if (iRam2011b0d8 == 0) {
                        piVar15 = (int *)0x2011b0d8;
                        goto code_r0x0c935cba;
                      }
                      if (iRam2011b0dc == 0) {
                        piVar15 = (int *)0x2011b0dc;
                        goto code_r0x0c935cba;
                      }
                      if (iRam2011b0e0 == 0) {
                        piVar15 = (int *)0x2011b0e0;
                        goto code_r0x0c935cba;
                      }
                      if (iRam2011b0e4 == 0) {
                        piVar15 = (int *)0x2011b0e4;
                        goto code_r0x0c935cba;
                      }
                      if (iRam2011b0e8 == 0) {
                        piVar15 = (int *)0x2011b0e8;
                        goto code_r0x0c935cba;
                      }
                      if (iRam2011b0ec == 0) {
                        piVar15 = (int *)0x2011b0ec;
                        goto code_r0x0c935cba;
                      }
                      if (iRam2011b0f0 == 0) {
                        piVar15 = (int *)0x2011b0f0;
                        goto code_r0x0c935cba;
                      }
                      if (iRam2011b0f4 == 0) {
                        piVar15 = (int *)0x2011b0f4;
                        goto code_r0x0c935cba;
                      }
                      if (iRam2011b0f8 == 0) {
                        piVar15 = (int *)0x2011b0f8;
                        goto code_r0x0c935cba;
                      }
                      if (iRam2011b0fc == 0) {
                        piVar15 = (int *)0x2011b0fc;
                        goto code_r0x0c935cba;
                      }
                    }
                    iVar11 = iVar11 + 1;
                  } while (iVar11 != 0xc);
                }
              }
              else {
                FUN_0ca4ef40(7,0,0x2cce1ccc,param_1);
              }
            }
          }
        }
      }
    }
    break;
  case 5:
    func_0x0c596e18(&iStack_70,0,0x48);
    iVar11 = FUN_0ca40d18(&iStack_70,param_1);
    if (iVar11 != 0) {
      iVar11 = FUN_0c930a34();
      if (iStack_3c == 0) {
        fVar24 = NAN;
      }
      else {
        fVar24 = ((float)(longlong)iStack_40 / (float)(longlong)iStack_3c) *
                 ((float)(longlong)iStack_40 / (float)(longlong)iStack_3c);
      }
      if (iStack_34 == 0) {
        fVar23 = NAN;
      }
      else {
        fVar23 = ((float)(longlong)iStack_38 / (float)(longlong)iStack_34) *
                 ((float)(longlong)iStack_38 / (float)(longlong)iStack_34);
      }
      *(float *)(iVar11 + 0x20) = SQRT(fVar24 + fVar23);
      if (iStack_2c == 0) {
        fVar24 = NAN;
      }
      else {
        fVar24 = (float)(longlong)iStack_30 / (float)(longlong)iStack_2c;
      }
      *(float *)(iVar11 + 0x24) = fVar24;
      uRam2011b09c = uRam2011b09c | 0x20;
    }
    break;
  case 6:
    piVar12 = (int *)FUN_0c930a50();
    iVar17 = param_1 + 1;
    func_0x0c596e18(&iStack_70,0,0x50);
    iVar11 = FUN_0ca4ed90(iVar17,0x2cce1c80,2);
    if ((iVar11 == 0) || (iVar11 = FUN_0ca4ed90(iVar17,0x2cbf6284,2), iVar11 == 0)) {
      iVar11 = 5;
      iVar17 = 5;
    }
    else {
      iVar11 = FUN_0ca4ed90(iVar17,0x2cce1c84,2);
      if (iVar11 == 0) {
        iVar11 = 3;
        iVar17 = 3;
      }
      else {
        iVar11 = FUN_0ca4ed90(iVar17,0x2cce1c88,2);
        if (iVar11 == 0) {
          iVar11 = 6;
          iVar17 = 6;
        }
        else {
          iVar11 = FUN_0ca4ed90(iVar17,0x2cce1c8c,2);
          if ((iVar11 == 0) || (iVar11 = FUN_0ca4ed90(iVar17,0x2cce1c90,2), iVar11 == 0)) {
            iVar11 = 4;
            iVar17 = 4;
          }
          else {
            iVar11 = 1;
            iVar17 = 1;
          }
        }
      }
    }
    iVar13 = FUN_0ca40360(param_1,0x2cce1c94,&uStack_a0,&iStack_70,&iStack_6c,auStack_68,
                          auStack_68 + 1,aiStack_60,aiStack_60 + 1,aiStack_60 + 2,aiStack_60 + 3,
                          aiStack_60 + 4,aiStack_60 + 5,&iStack_48,&iStack_44,&iStack_40,&iStack_3c,
                          &iStack_38,&iStack_34,&iStack_30,&iStack_2c,&iStack_28,&iStack_24);
    if ((iVar13 == 0) || (iVar13 = func_0x0c597140((int)&uStack_a0 + 2,0x2cce0edc), iVar13 != 0))
    break;
    if (aiStack_60[2] != 0) {
      aiStack_60[2] = 1;
    }
    if (iStack_48 != 0) {
      aiStack_60[2] = aiStack_60[2] + 1;
    }
    if (iStack_38 == 0) {
      if (iStack_28 != 0) {
code_r0x0c934f98:
        aiStack_60[2] = aiStack_60[2] + 1;
        iVar13 = iStack_28;
        if (iStack_24 != 0) {
          iVar13 = iStack_24;
        }
        goto code_r0x0c934ba6;
      }
      if (iStack_24 == 0) {
code_r0x0c934b74:
        iStack_24 = iStack_2c;
        if (((((((iStack_2c == 0) && (iStack_24 = iStack_30, iStack_30 == 0)) &&
               (iStack_24 = iStack_34, iStack_34 == 0)) &&
              ((iStack_24 = iStack_38, iStack_38 == 0 && (iStack_24 = iStack_3c, iStack_3c == 0))))
             && ((iStack_24 = iStack_40, iStack_40 == 0 &&
                 ((iStack_24 = iStack_44, iStack_44 == 0 && (iStack_24 = iStack_48, iStack_48 == 0))
                 )))) && (iStack_24 = aiStack_60[5], aiStack_60[5] == 0)) &&
           (iStack_24 = aiStack_60[4], aiStack_60[4] == 0)) {
          iStack_24 = aiStack_60[3];
        }
      }
      iVar13 = iStack_24;
      if (aiStack_60[2] != 0) goto code_r0x0c934ba6;
    }
    else {
      aiStack_60[2] = aiStack_60[2] + 1;
      if (iStack_28 != 0) goto code_r0x0c934f98;
      iVar13 = iStack_24;
      if (iStack_24 == 0) goto code_r0x0c934b74;
code_r0x0c934ba6:
      if (iVar17 == 1) {
        piVar19 = &iStack_70;
        piVar15 = piVar12;
        do {
          piVar15[6] = piVar19[3];
          piVar15[7] = piVar19[4];
          piVar15[8] = piVar19[5];
          iVar21 = piVar19[6];
          piVar15[9] = iVar21;
          iVar18 = piVar19[3];
          iVar16 = iRam2011b220;
          iVar20 = iRam2011b224;
          iVar22 = iRam2011b228;
          iVar1 = iRam2011b22c;
          iVar2 = iRam2011b230;
          iVar3 = iRam2011b234;
          iVar4 = iRam2011b238;
          iVar5 = iRam2011b23c;
          iVar6 = iRam2011b240;
          iVar7 = iRam2011b244;
          iVar8 = iRam2011b248;
          iVar9 = iRam2011b24c;
          if (iVar13 != 8) {
            iVar16 = iRam2011b250;
            iVar20 = iRam2011b254;
            iVar22 = iRam2011b258;
            iVar1 = iRam2011b25c;
            iVar2 = iRam2011b260;
            iVar3 = iRam2011b264;
            iVar4 = iRam2011b268;
            iVar5 = iRam2011b26c;
            iVar6 = iRam2011b270;
            iVar7 = iRam2011b274;
            iVar8 = iRam2011b278;
            iVar9 = iRam2011b27c;
          }
          if ((iVar16 != 0) &&
             ((iVar18 == iVar16 ||
              ((iVar20 != 0 &&
               ((iVar18 == iVar20 ||
                ((iVar22 != 0 &&
                 ((iVar18 == iVar22 ||
                  ((iVar1 != 0 &&
                   ((iVar18 == iVar1 ||
                    ((iVar2 != 0 &&
                     ((iVar18 == iVar2 ||
                      ((iVar3 != 0 &&
                       ((iVar18 == iVar3 ||
                        ((iVar4 != 0 &&
                         ((iVar18 == iVar4 ||
                          ((iVar5 != 0 &&
                           ((iVar18 == iVar5 ||
                            ((iVar6 != 0 &&
                             ((iVar18 == iVar6 ||
                              ((iVar7 != 0 &&
                               ((iVar18 == iVar7 ||
                                ((iVar8 != 0 &&
                                 ((iVar18 == iVar8 || ((iVar9 != 0 && (iVar18 == iVar9))))))))))))))
                            )))))))))))))))))))))))))))))))) {
            piVar15[9] = iVar21 + 100;
          }
          piVar15 = piVar15 + 5;
          piVar19 = piVar19 + 4;
        } while (piVar12 + aiStack_60[2] * 5 != piVar15);
      }
      else if (iVar17 == 3) {
        piVar19 = &iStack_70;
        piVar15 = piVar12;
        do {
          piVar15[6] = piVar19[3];
          piVar15[7] = piVar19[4];
          piVar15[8] = piVar19[5];
          iVar16 = piVar19[6];
          piVar15[9] = iVar16;
          if ((iRam2011b1f0 != 0) &&
             ((iVar20 = piVar19[3], iVar20 == iRam2011b1f0 ||
              ((iRam2011b1f4 != 0 &&
               ((iVar20 == iRam2011b1f4 ||
                ((iRam2011b1f8 != 0 &&
                 ((iVar20 == iRam2011b1f8 ||
                  ((iRam2011b1fc != 0 &&
                   ((iVar20 == iRam2011b1fc ||
                    ((iRam2011b200 != 0 &&
                     ((iVar20 == iRam2011b200 ||
                      ((iRam2011b204 != 0 &&
                       ((iVar20 == iRam2011b204 ||
                        ((iRam2011b208 != 0 &&
                         ((iVar20 == iRam2011b208 ||
                          ((iRam2011b20c != 0 &&
                           ((iVar20 == iRam2011b20c ||
                            ((iRam2011b210 != 0 &&
                             ((iVar20 == iRam2011b210 ||
                              ((iRam2011b214 != 0 &&
                               ((iVar20 == iRam2011b214 ||
                                ((iRam2011b218 != 0 &&
                                 ((iVar20 == iRam2011b218 ||
                                  ((iRam2011b21c != 0 && (iVar20 == iRam2011b21c))))))))))))))))))))
                         )))))))))))))))))))))))))) {
            piVar15[9] = iVar16 + 100;
          }
          piVar15 = piVar15 + 5;
          piVar19 = piVar19 + 4;
        } while (piVar12 + aiStack_60[2] * 5 != piVar15);
      }
      else if (iVar17 == 4) {
        piVar19 = &iStack_70;
        piVar15 = piVar12;
        do {
          piVar15[6] = piVar19[3];
          piVar15[7] = piVar19[4];
          piVar15[8] = piVar19[5];
          iVar20 = piVar19[6];
          piVar15[9] = iVar20;
          iVar16 = piVar19[3];
          if (iVar13 - 7U < 2) {
            iVar22 = 0x2011b190;
            iVar1 = iRam2011b190;
          }
          else {
            iVar22 = 0x2011b1c0;
            iVar1 = iRam2011b1c0;
          }
          if ((iVar1 != 0) &&
             ((iVar1 == iVar16 ||
              ((*(int *)(iVar22 + 4) != 0 &&
               ((*(int *)(iVar22 + 4) == iVar16 ||
                ((*(int *)(iVar22 + 8) != 0 &&
                 ((*(int *)(iVar22 + 8) == iVar16 ||
                  ((*(int *)(iVar22 + 0xc) != 0 &&
                   ((*(int *)(iVar22 + 0xc) == iVar16 ||
                    ((*(int *)(iVar22 + 0x10) != 0 &&
                     ((*(int *)(iVar22 + 0x10) == iVar16 ||
                      ((*(int *)(iVar22 + 0x14) != 0 &&
                       ((*(int *)(iVar22 + 0x14) == iVar16 ||
                        ((*(int *)(iVar22 + 0x18) != 0 &&
                         ((*(int *)(iVar22 + 0x18) == iVar16 ||
                          ((*(int *)(iVar22 + 0x1c) != 0 &&
                           ((*(int *)(iVar22 + 0x1c) == iVar16 ||
                            ((*(int *)(iVar22 + 0x20) != 0 &&
                             ((*(int *)(iVar22 + 0x20) == iVar16 ||
                              ((*(int *)(iVar22 + 0x24) != 0 &&
                               ((*(int *)(iVar22 + 0x24) == iVar16 ||
                                ((*(int *)(iVar22 + 0x28) != 0 &&
                                 ((*(int *)(iVar22 + 0x28) == iVar16 ||
                                  ((*(int *)(iVar22 + 0x2c) != 0 &&
                                   (*(int *)(iVar22 + 0x2c) == iVar16)))))))))))))))))))))))))))))))
                    ))))))))))))))) {
            piVar15[9] = iVar20 + 100;
          }
          piVar15 = piVar15 + 5;
          piVar19 = piVar19 + 4;
        } while (piVar12 + aiStack_60[2] * 5 != piVar15);
      }
      else if (iVar17 == 5) {
        piVar19 = &iStack_70;
        piVar15 = piVar12;
        do {
          piVar15[6] = piVar19[3];
          piVar15[7] = piVar19[4];
          piVar15[8] = piVar19[5];
          iVar16 = piVar19[6];
          piVar15[9] = iVar16;
          iVar20 = piVar19[3];
          if (iVar13 == 5) {
            iVar22 = 0x2011b100;
            if (iRam2011b100 != 0) {
              if (iRam2011b100 != iVar20) {
                if (iRam2011b104 == 0) goto code_r0x0c93543c;
                if (iRam2011b104 != iVar20) {
                  if (iRam2011b108 == 0) goto code_r0x0c93543c;
                  if (iRam2011b108 != iVar20) {
                    if (iRam2011b10c == 0) goto code_r0x0c93543c;
                    if (iRam2011b10c != iVar20) {
                      if (iRam2011b110 == 0) goto code_r0x0c93543c;
                      if (iRam2011b110 != iVar20) {
                        if (iRam2011b114 == 0) goto code_r0x0c93543c;
                        if (iRam2011b114 != iVar20) {
                          if (iRam2011b118 == 0) goto code_r0x0c93543c;
                          if (iRam2011b118 != iVar20) {
                            if (iRam2011b11c == 0) goto code_r0x0c93543c;
                            if (iRam2011b11c != iVar20) {
                              iVar1 = iRam2011b120;
                              if (iRam2011b120 == 0) goto code_r0x0c93543c;
joined_r0x0c935a58:
                              if (iVar1 != iVar20) {
                                if (*(int *)(iVar22 + 0x24) == 0) goto code_r0x0c93543c;
                                if (*(int *)(iVar22 + 0x24) != iVar20) {
                                  if (*(int *)(iVar22 + 0x28) == 0) goto code_r0x0c93543c;
                                  if (*(int *)(iVar22 + 0x28) != iVar20) {
                                    iVar22 = *(int *)(iVar22 + 0x2c);
joined_r0x0c9359a4:
                                    if ((iVar22 == 0) || (iVar22 != iVar20)) goto code_r0x0c93543c;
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
code_r0x0c935438:
              piVar15[9] = iVar16 + 100;
            }
          }
          else if (iVar13 == 3) {
            if (iRam2011b130 != 0) {
              if (iVar20 != iRam2011b130) {
                if (iRam2011b134 == 0) goto code_r0x0c93543c;
                if (iVar20 != iRam2011b134) {
                  if (iRam2011b138 == 0) goto code_r0x0c93543c;
                  if (iVar20 != iRam2011b138) {
                    if (iRam2011b13c == 0) goto code_r0x0c93543c;
                    if (iVar20 != iRam2011b13c) {
                      if (iRam2011b140 == 0) goto code_r0x0c93543c;
                      if (iVar20 != iRam2011b140) {
                        if (iRam2011b144 == 0) goto code_r0x0c93543c;
                        if (iVar20 != iRam2011b144) {
                          if (iRam2011b148 == 0) goto code_r0x0c93543c;
                          if (iVar20 != iRam2011b148) {
                            if (iRam2011b14c == 0) goto code_r0x0c93543c;
                            if (iVar20 != iRam2011b14c) {
                              if (iRam2011b150 == 0) goto code_r0x0c93543c;
                              if (iVar20 != iRam2011b150) {
                                if (iRam2011b154 == 0) goto code_r0x0c93543c;
                                if (iVar20 != iRam2011b154) {
                                  if (iRam2011b158 == 0) goto code_r0x0c93543c;
                                  iVar22 = iRam2011b15c;
                                  if (iVar20 != iRam2011b158) goto joined_r0x0c9359a4;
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
              goto code_r0x0c935438;
            }
          }
          else {
            iVar22 = 0x2011b160;
            if (iRam2011b160 != 0) {
              if (iVar20 == iRam2011b160) goto code_r0x0c935438;
              if (iRam2011b164 != 0) {
                if (iVar20 == iRam2011b164) goto code_r0x0c935438;
                if (iRam2011b168 != 0) {
                  if (iVar20 == iRam2011b168) goto code_r0x0c935438;
                  if (iRam2011b16c != 0) {
                    if (iVar20 == iRam2011b16c) goto code_r0x0c935438;
                    if (iRam2011b170 != 0) {
                      if (iVar20 == iRam2011b170) goto code_r0x0c935438;
                      if (iRam2011b174 != 0) {
                        if (iVar20 == iRam2011b174) goto code_r0x0c935438;
                        if (iRam2011b178 != 0) {
                          if (iVar20 == iRam2011b178) goto code_r0x0c935438;
                          if (iRam2011b17c != 0) {
                            if (iVar20 == iRam2011b17c) goto code_r0x0c935438;
                            iVar1 = iRam2011b180;
                            if (iRam2011b180 != 0) goto joined_r0x0c935a58;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
code_r0x0c93543c:
          piVar15 = piVar15 + 5;
          piVar19 = piVar19 + 4;
        } while (piVar15 != piVar12 + aiStack_60[2] * 5);
      }
      else {
        piVar19 = &iStack_70;
        piVar15 = piVar12;
        if (iVar13 == 1) {
          do {
            piVar15[6] = piVar19[3];
            piVar15[7] = piVar19[4];
            piVar15[8] = piVar19[5];
            iVar16 = piVar19[6];
            piVar15[9] = iVar16;
            if ((iRam2011b0a0 != 0) &&
               ((iVar20 = piVar19[3], iRam2011b0a0 == iVar20 ||
                ((iRam2011b0a4 != 0 &&
                 ((iRam2011b0a4 == iVar20 ||
                  ((iRam2011b0a8 != 0 &&
                   ((iRam2011b0a8 == iVar20 ||
                    ((iRam2011b0ac != 0 &&
                     ((iRam2011b0ac == iVar20 ||
                      ((iRam2011b0b0 != 0 &&
                       ((iRam2011b0b0 == iVar20 ||
                        ((iRam2011b0b4 != 0 &&
                         ((iRam2011b0b4 == iVar20 ||
                          ((iRam2011b0b8 != 0 &&
                           ((iRam2011b0b8 == iVar20 ||
                            ((iRam2011b0bc != 0 &&
                             ((iRam2011b0bc == iVar20 ||
                              ((iRam2011b0c0 != 0 &&
                               ((iRam2011b0c0 == iVar20 ||
                                ((iRam2011b0c4 != 0 &&
                                 ((iRam2011b0c4 == iVar20 ||
                                  ((iRam2011b0c8 != 0 &&
                                   ((iRam2011b0c8 == iVar20 ||
                                    ((iRam2011b0cc != 0 && (iRam2011b0cc == iVar20))))))))))))))))))
                            )))))))))))))))))))))))))))) {
              piVar15[9] = iVar16 + 100;
            }
            piVar15 = piVar15 + 5;
            piVar19 = piVar19 + 4;
          } while (piVar12 + aiStack_60[2] * 5 != piVar15);
        }
        else {
          do {
            piVar15[6] = piVar19[3];
            piVar15[7] = piVar19[4];
            piVar15[8] = piVar19[5];
            iVar16 = piVar19[6];
            piVar15[9] = iVar16;
            if ((iRam2011b0d0 != 0) &&
               ((iVar20 = piVar19[3], iRam2011b0d0 == iVar20 ||
                ((iRam2011b0d4 != 0 &&
                 ((iRam2011b0d4 == iVar20 ||
                  ((iRam2011b0d8 != 0 &&
                   ((iRam2011b0d8 == iVar20 ||
                    ((iRam2011b0dc != 0 &&
                     ((iRam2011b0dc == iVar20 ||
                      ((iRam2011b0e0 != 0 &&
                       ((iRam2011b0e0 == iVar20 ||
                        ((iRam2011b0e4 != 0 &&
                         ((iRam2011b0e4 == iVar20 ||
                          ((iRam2011b0e8 != 0 &&
                           ((iRam2011b0e8 == iVar20 ||
                            ((iRam2011b0ec != 0 &&
                             ((iRam2011b0ec == iVar20 ||
                              ((iRam2011b0f0 != 0 &&
                               ((iRam2011b0f0 == iVar20 ||
                                ((iRam2011b0f4 != 0 &&
                                 ((iRam2011b0f4 == iVar20 ||
                                  ((iRam2011b0f8 != 0 &&
                                   ((iRam2011b0f8 == iVar20 ||
                                    ((iRam2011b0fc != 0 && (iRam2011b0fc == iVar20))))))))))))))))))
                            )))))))))))))))))))))))))))) {
              piVar15[9] = iVar16 + 100;
            }
            piVar15 = piVar15 + 5;
            piVar19 = piVar19 + 4;
          } while (piVar12 + aiStack_60[2] * 5 != piVar15);
        }
      }
    }
    FUN_0ca61a5c(2,&uStack_a0);
    iVar20 = iStack_9c +
             ((((iStack_9c << 5 | uStack_a0 >> 0x1b) - iStack_9c) -
              (uint)(uStack_a0 * 0x20 < uStack_a0)) * 0x200 | uStack_a0 * 0x1f >> 0x17) +
             (uint)CARRY4(uStack_a0 * 0x3e00,uStack_a0);
    iVar16 = iRam2011b098 + 1;
    piVar12[2] = iRam2011b098;
    iRam2011b098 = iVar16;
    uVar14 = iStack_98 / 1000;
    *piVar12 = uStack_a0 * 1000000 + uVar14;
    piVar12[1] = iStack_9c +
                 (((iVar20 * 0x40 | uStack_a0 * 0x3e01 >> 0x1a) - iVar20) -
                 (uint)(uStack_a0 * 0xf8040 < uStack_a0 * 0x3e01)) +
                 (uint)CARRY4(uStack_a0 * 999999,uStack_a0) +
                 ((int)uVar14 >> 0x1f) + (uint)CARRY4(uStack_a0 * 1000000,uVar14);
    piVar12[3] = auStack_68[0];
    piVar12[4] = iVar11;
    switch(iVar17) {
    case 1:
      iVar11 = (uint)(iVar13 == 8) * 0x4e8c3e67 + (uint)(iVar13 != 8) * 0x4ebbce01;
      break;
    default:
      iVar11 = 0x4ebbce01;
      break;
    case 3:
      iVar11 = 0x4ebef04f;
      break;
    case 4:
      iVar11 = 0x4e8c3e67;
      if (1 < iVar13 - 7U) {
        iVar11 = 0x4ebbce01;
      }
      break;
    case 5:
      iVar11 = (uint)(iVar13 == 5) * 0x4e8c3e67 + (uint)(iVar13 != 5) * 0x4ebbce01;
      break;
    case 6:
      iVar11 = (uint)(iVar13 == 1) * 0x4e8fe6fd + (uint)(iVar13 != 1) * 0x4ebbce01;
    }
    piVar12[5] = iVar11;
    uRam2011b09c = uRam2011b09c | 0x40;
    break;
  case 7:
    iRam2011b098 = 0;
    FUN_0c9309f8();
    func_0x0c596e18(0x2011b250,0,0x30);
    func_0x0c596e18(0x2011b220,0,0x30);
    func_0x0c596e18(0x2011b1f0,0,0x30);
    func_0x0c596e18(0x2011b1c0,0,0x30);
    func_0x0c596e18(0x2011b190,0,0x30);
    func_0x0c596e18(0x2011b160,0,0x30);
    func_0x0c596e18(0x2011b130,0,0x30);
    func_0x0c596e18(0x2011b100,0,0x30);
    func_0x0c596e18(0x2011b0d0,0,0x30);
    func_0x0c596e18(0x2011b0a0,0,0x30);
    func_0x0c596e18(&iStack_70,0,0x48);
    iVar11 = FUN_0ca40bd4(&iStack_70,param_1);
    if (iVar11 != 0) {
      piVar12 = (int *)FUN_0c930a34();
      FUN_0ca61a5c(2,&uStack_a0);
      iVar11 = iStack_9c +
               ((((iStack_9c << 5 | uStack_a0 >> 0x1b) - iStack_9c) -
                (uint)(uStack_a0 * 0x20 < uStack_a0)) * 0x200 | uStack_a0 * 0x1f >> 0x17) +
               (uint)CARRY4(uStack_a0 * 0x3e00,uStack_a0);
      uVar14 = iStack_98 / 1000;
      *piVar12 = uStack_a0 * 1000000 + uVar14;
      piVar12[1] = iStack_9c +
                   (((iVar11 * 0x40 | uStack_a0 * 0x3e01 >> 0x1a) - iVar11) -
                   (uint)(uStack_a0 * 0xf8040 < uStack_a0 * 0x3e01)) +
                   (uint)CARRY4(uStack_a0 * 999999,uStack_a0) +
                   ((int)uVar14 >> 0x1f) + (uint)CARRY4(uStack_a0 * 1000000,uVar14);
      if ((char)aiStack_60[0] == '\0') {
        piVar12[4] = 0x7fc00000;
        piVar12[5] = 0x7fc00000;
      }
      else {
        iStack_98 = iStack_70;
        iStack_90 = iStack_38 + -1;
        iStack_8c = iStack_34 + 100;
        uStack_88 = 0;
        uStack_84 = 0;
        uStack_80 = 0;
        uStack_7c = 0;
        uStack_78 = 0;
        iStack_94 = iStack_3c;
        uStack_a0 = auStack_68[0];
        iStack_9c = iStack_6c;
        uVar25 = FUN_0ca532bc(&uStack_a0);
        iVar11 = (int)((ulonglong)uVar25 >> 0x20);
        uVar14 = (uint)uVar25;
        iVar17 = iVar11 + ((((iVar11 << 5 | uVar14 >> 0x1b) - iVar11) -
                           (uint)(uVar14 * 0x20 < uVar14)) * 0x200 | uVar14 * 0x1f >> 0x17) +
                          (uint)CARRY4(uVar14 * 0x3e00,uVar14);
        piVar12[2] = uVar14 * 1000000 + auStack_68[1];
        piVar12[3] = iVar11 + (((iVar17 * 0x40 | uVar14 * 0x3e01 >> 0x1a) - iVar17) -
                              (uint)(uVar14 * 0xf8040 < uVar14 * 0x3e01)) +
                              (uint)CARRY4(uVar14 * 999999,uVar14) +
                     ((int)auStack_68[1] >> 0x1f) + (uint)CARRY4(uVar14 * 1000000,auStack_68[1]);
        if ((aiStack_60[2] == 0) || (0x28f5c28 < aiStack_60[2] + 0x147ae14U)) {
          fVar24 = NAN;
        }
        else {
          iVar11 = aiStack_60[1] / (aiStack_60[2] * 100);
          fVar24 = (float)(longlong)(aiStack_60[1] - aiStack_60[2] * 100 * iVar11) /
                   (float)(longlong)(aiStack_60[2] * 0x3c) + (float)(longlong)iVar11;
        }
        piVar12[4] = (int)fVar24;
        if ((aiStack_60[4] == 0) || (0x28f5c28 < aiStack_60[4] + 0x147ae14U)) {
          fVar24 = NAN;
        }
        else {
          iVar11 = aiStack_60[3] / (aiStack_60[4] * 100);
          fVar24 = (float)(longlong)(aiStack_60[3] - aiStack_60[4] * 100 * iVar11) /
                   (float)(longlong)(aiStack_60[4] * 0x3c) + (float)(longlong)iVar11;
        }
        piVar12[5] = (int)fVar24;
        if (iStack_48 == 0) {
          fVar24 = NAN;
        }
        else {
          fVar24 = (((float)(longlong)aiStack_60[5] / (float)(longlong)iStack_48) * 1.852) / 3.6;
        }
        piVar12[0xd] = (int)fVar24;
        if (iStack_40 == 0) {
          fVar24 = NAN;
        }
        else {
          fVar24 = (float)(longlong)iStack_44 / (float)(longlong)iStack_40;
        }
        piVar12[0xe] = (int)fVar24;
      }
      uRam2011b09c = uRam2011b09c | 2;
    }
  }
  FUN_0c930870();
  return 0;
}



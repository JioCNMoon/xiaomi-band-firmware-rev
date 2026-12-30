// FUN_0c44f9ac @ 0xc44f9ac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c44f9ac(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  func_0x0c4349c0(param_2,0,0x80,param_4,param_4);
  if ((int)param_1 < 0) {
    param_1 = -param_1;
  }
  uVar4 = param_1 & 0xff80;
  if (uVar4 != 0) {
    if (uVar4 == 0x4d80) {
      uVar3 = 0x2c77c544;
LAB_0c4503aa:
      uVar2 = 0x2c64bb12;
    }
    else {
      if (0x4d80 < uVar4) {
        if (uVar4 == 0x6800) {
          uVar3 = 0x2c77b15a;
        }
        else if (uVar4 < 0x6801) {
          if (uVar4 == 0x5800) {
            uVar3 = 0x2c77bb7e;
          }
          else if (uVar4 < 0x5801) {
            if (uVar4 == 0x5380) {
              uVar3 = 0x2c77bd29;
            }
            else if (uVar4 < 0x5381) {
              if (uVar4 == 0x5080) {
                uVar3 = 0x2c77c426;
              }
              else if (uVar4 < 0x5081) {
                if (uVar4 == 0x4f00) {
                  uVar3 = 0x2c77c5e4;
                }
                else if (uVar4 < 0x4f01) {
                  if (uVar4 == 0x4e00) {
                    uVar3 = 0x2c77c563;
                  }
                  else {
                    if (uVar4 != 0x4e80) goto LAB_0c44fb50;
                    uVar3 = 0x2c77c584;
                  }
                }
                else {
                  if (uVar4 != 0x4f80) goto LAB_0c44fb50;
                  uVar3 = 0x2c77c60e;
                }
              }
              else if (uVar4 == 0x5200) {
                uVar3 = 0x2c77c3ba;
              }
              else if (uVar4 < 0x5201) {
                if (uVar4 == 0x5100) {
                  uVar3 = 0x2c77c400;
                }
                else {
                  if (uVar4 != 0x5180) goto LAB_0c44fb50;
                  uVar3 = 0x2c77c3e1;
                }
              }
              else {
                if (uVar4 != 0x5300) goto LAB_0c44fb50;
                uVar3 = 0x2c77bd6b;
              }
            }
            else if (uVar4 == 0x5600) {
              uVar3 = 0x2c77bbfc;
            }
            else if (uVar4 < 0x5601) {
              if (uVar4 == 0x5500) {
                uVar3 = 0x2c77bc64;
              }
              else if (uVar4 < 0x5501) {
                if (uVar4 == 0x5400) {
                  uVar3 = 0x2c77bce6;
                }
                else {
                  if (uVar4 != 0x5480) goto LAB_0c44fb50;
                  uVar3 = 0x2c77bca6;
                }
              }
              else {
                if (uVar4 != 0x5580) goto LAB_0c44fb50;
                uVar3 = 0x2c77bc20;
              }
            }
            else if (uVar4 == 0x5700) {
              uVar3 = 0x2c77bbbe;
            }
            else if (uVar4 == 0x5780) {
              uVar3 = 0x2c77bb9a;
            }
            else {
              if (uVar4 != 0x5680) goto LAB_0c44fb50;
              uVar3 = 0x2c77bbd4;
            }
          }
          else if (uVar4 == 0x6300) {
            uVar3 = 0x2c77c809;
          }
          else if (uVar4 < 0x6301) {
            if (uVar4 == 0x6080) {
              uVar3 = 0x2c77c8ea;
            }
            else if (uVar4 < 0x6081) {
              if (uVar4 == 0x5f00) {
                uVar3 = 0x2c77af0c;
              }
              else if (uVar4 < 0x5f01) {
                if (uVar4 == 0x5880) {
                  uVar3 = 0x2c77bb44;
                }
                else {
                  if (uVar4 != 0x5e80) goto LAB_0c44fb50;
                  uVar3 = 0x2c77aeea;
                }
              }
              else {
                if (uVar4 != 0x6000) goto LAB_0c44fb50;
                uVar3 = 0x2c77af54;
              }
            }
            else if (uVar4 == 0x6200) {
              uVar3 = 0x2c77c86c;
            }
            else if (uVar4 < 0x6201) {
              if (uVar4 == 0x6100) {
                uVar3 = 0x2c77c8cc;
              }
              else {
                if (uVar4 != 0x6180) goto LAB_0c44fb50;
                uVar3 = 0x2c77c8a9;
              }
            }
            else {
              if (uVar4 != 0x6280) goto LAB_0c44fb50;
              uVar3 = 0x2c77c839;
            }
          }
          else if (uVar4 == 0x6600) {
            uVar3 = 0x2c77b064;
          }
          else if (uVar4 < 0x6601) {
            if (uVar4 == 0x6500) {
              uVar3 = 0x2c77afd9;
            }
            else if (uVar4 < 0x6501) {
              if (uVar4 == 0x6380) {
                uVar3 = 0x2c77c7c6;
              }
              else {
                if (uVar4 != 0x6480) goto LAB_0c44fb50;
                uVar3 = 0x2c77af96;
              }
            }
            else {
              if (uVar4 != 0x6580) goto LAB_0c44fb50;
              uVar3 = 0x2c77b00f;
            }
          }
          else if (uVar4 == 0x6700) {
            uVar3 = 0x2c77b0ec;
          }
          else if (uVar4 == 0x6780) {
            uVar3 = 0x2c77b120;
          }
          else {
            if (uVar4 != 0x6680) goto LAB_0c44fb50;
            uVar3 = 0x2c77b0af;
          }
        }
        else if (uVar4 == 0x7280) {
          uVar3 = 0x2c77b881;
        }
        else if (uVar4 < 0x7281) {
          if (uVar4 == 0x6d80) {
            uVar3 = 0x2c77b39b;
          }
          else if (uVar4 < 0x6d81) {
            if (uVar4 == 0x6b00) {
              uVar3 = 0x2c77b259;
            }
            else if (uVar4 < 0x6b01) {
              if (uVar4 == 0x6a00) {
                uVar3 = 0x2c77b1eb;
              }
              else if (uVar4 < 0x6a01) {
                if (uVar4 == 0x6880) {
                  uVar3 = 0x2c77b178;
                }
                else {
                  if (uVar4 != 0x6900) goto LAB_0c44fb50;
                  uVar3 = 0x2c77b19f;
                }
              }
              else {
                if (uVar4 != 0x6a80) goto LAB_0c44fb50;
                uVar3 = 0x2c77b225;
              }
            }
            else if (uVar4 == 0x6c80) {
              uVar3 = 0x2c77b313;
            }
            else if (uVar4 < 0x6c81) {
              if (uVar4 == 0x6b80) {
                uVar3 = 0x2c77b292;
              }
              else {
                if (uVar4 != 0x6c00) goto LAB_0c44fb50;
                uVar3 = 0x2c77b2cf;
              }
            }
            else {
              if (uVar4 != 0x6d00) goto LAB_0c44fb50;
              uVar3 = 0x2c77b346;
            }
          }
          else if (uVar4 == 0x7080) {
            uVar3 = 0x2c77b924;
          }
          else if (uVar4 < 0x7081) {
            if (uVar4 == 0x6f80) {
              uVar3 = 0x2c77b41a;
            }
            else if (uVar4 < 0x6f81) {
              if (uVar4 == 0x6e00) {
                uVar3 = 0x2c77b3bc;
              }
              else {
                if (uVar4 != 0x6e80) goto LAB_0c44fb50;
                uVar3 = 0x2c77b3e3;
              }
            }
            else {
              if (uVar4 != 0x7000) goto LAB_0c44fb50;
              uVar3 = 0x2c77b951;
            }
          }
          else if (uVar4 == 0x7180) {
            uVar3 = 0x2c77b8d0;
          }
          else if (uVar4 == 0x7200) {
            uVar3 = 0x2c77b8a7;
          }
          else {
            if (uVar4 != 0x7100) goto LAB_0c44fb50;
            uVar3 = 0x2c77b8fd;
          }
        }
        else if (uVar4 == 0x7780) {
          uVar3 = 0x2c77b645;
        }
        else if (uVar4 < 0x7781) {
          if (uVar4 == 0x7580) {
            uVar3 = 0x2c77b728;
          }
          else if (uVar4 < 0x7581) {
            if (uVar4 == 0x7480) {
              uVar3 = 0x2c77b7b8;
            }
            else if (uVar4 < 0x7481) {
              if (uVar4 == 0x7300) {
                uVar3 = 0x2c77b844;
              }
              else {
                if (uVar4 != 0x7400) goto LAB_0c44fb50;
                uVar3 = 0x2c77b818;
              }
            }
            else {
              if (uVar4 != 0x7500) goto LAB_0c44fb50;
              uVar3 = 0x2c77b765;
            }
          }
          else if (uVar4 == 0x7680) {
            uVar3 = 0x2c77b6b3;
          }
          else if (uVar4 == 0x7700) {
            uVar3 = 0x2c77b67c;
          }
          else {
            if (uVar4 != 0x7600) goto LAB_0c44fb50;
            uVar3 = 0x2c77b6e5;
          }
        }
        else if (uVar4 == 0x7b80) {
          uVar3 = 0x2c77b4d8;
        }
        else if (uVar4 < 0x7b81) {
          uVar3 = _FUN_0c450738;
          if (uVar4 != 0x7a00) {
            if (uVar4 < 0x7a01) {
              if (uVar4 == 0x7800) {
                uVar3 = 0x2c77b607;
              }
              else {
                uVar3 = _FUN_0c45026c;
                if (uVar4 != 0x7880) goto LAB_0c44fb50;
              }
            }
            else {
              if (uVar4 != 0x7b00) goto LAB_0c44fb50;
              uVar3 = 0x2c77b4fe;
            }
          }
        }
        else if (uVar4 == 0x7f00) {
          uVar3 = 0x2c77b492;
        }
        else if (uVar4 == 0x7f80) {
          uVar3 = 0x2c77b459;
        }
        else {
          if (uVar4 != 0x7c00) goto LAB_0c44fb50;
          uVar3 = 0x2c77b4b1;
        }
        goto LAB_0c4503aa;
      }
      if (uVar4 == 0x3080) {
        uVar3 = 0x2c77c7ab;
        goto LAB_0c4503aa;
      }
      if (0x3080 < uVar4) {
        if (uVar4 == 0x3d00) {
          uVar3 = 0x2c77c154;
        }
        else if (uVar4 < 0x3d01) {
          if (uVar4 == 0x3880) {
            uVar3 = 0x2c77bf4f;
          }
          else if (uVar4 < 0x3881) {
            if (uVar4 == 0x3300) {
              uVar3 = 0x2c77c6d9;
            }
            else if (uVar4 < 0x3301) {
              if (uVar4 == 0x3200) {
                uVar3 = 0x2c77c72c;
              }
              else if (uVar4 < 0x3201) {
                if (uVar4 == 0x3100) {
                  uVar3 = 0x2c77c780;
                }
                else {
                  if (uVar4 != 0x3180) goto LAB_0c44fb50;
                  uVar3 = 0x2c77c756;
                }
              }
              else {
                if (uVar4 != 0x3280) goto LAB_0c44fb50;
                uVar3 = 0x2c77c704;
              }
            }
            else if (uVar4 == 0x3480) {
              uVar3 = 0x2c77c664;
            }
            else if (uVar4 < 0x3481) {
              if (uVar4 == 0x3380) {
                uVar3 = 0x2c77c6a9;
              }
              else {
                if (uVar4 != 0x3400) goto LAB_0c44fb50;
                uVar3 = 0x2c77c687;
              }
            }
            else {
              if (uVar4 != 0x3580) goto LAB_0c44fb50;
              uVar3 = 0x2c77c635;
            }
          }
          else if (uVar4 == 0x3b00) {
            uVar3 = 0x2c77c05b;
          }
          else if (uVar4 < 0x3b01) {
            if (uVar4 == 0x3a00) {
              uVar3 = 0x2c77bfec;
            }
            else if (uVar4 < 0x3a01) {
              if (uVar4 == 0x3900) {
                uVar3 = 0x2c77bf73;
              }
              else {
                if (uVar4 != 0x3980) goto LAB_0c44fb50;
                uVar3 = 0x2c77bfb4;
              }
            }
            else {
              if (uVar4 != 0x3a80) goto LAB_0c44fb50;
              uVar3 = 0x2c77c030;
            }
          }
          else if (uVar4 == 0x3c00) {
            uVar3 = 0x2c77c0e9;
          }
          else if (uVar4 == 0x3c80) {
            uVar3 = 0x2c77c112;
          }
          else {
            if (uVar4 != 0x3b80) goto LAB_0c44fb50;
            uVar3 = 0x2c77c0a3;
          }
        }
        else if (uVar4 == 0x4280) {
          uVar3 = 0x2c77ba50;
        }
        else if (uVar4 < 0x4281) {
          if (uVar4 == 0x3f80) {
            uVar3 = 0x2c77c210;
          }
          else if (uVar4 < 0x3f81) {
            if (uVar4 == 16000) {
              uVar3 = 0x2c77c1ae;
            }
            else if (uVar4 < 0x3e81) {
              if (uVar4 == 0x3d80) {
                uVar3 = 0x2c77c172;
              }
              else {
                if (uVar4 != 0x3e00) goto LAB_0c44fb50;
                uVar3 = 0x2c77c18f;
              }
            }
            else {
              if (uVar4 != 0x3f00) goto LAB_0c44fb50;
              uVar3 = 0x2c77c1d4;
            }
          }
          else if (uVar4 == 0x4180) {
            uVar3 = 0x2c77bab1;
          }
          else if (uVar4 < 0x4181) {
            if (uVar4 == 0x4080) {
              uVar3 = 0x2c77bb1d;
            }
            else {
              if (uVar4 != 0x4100) goto LAB_0c44fb50;
              uVar3 = 0x2c77bae3;
            }
          }
          else {
            if (uVar4 != 0x4200) goto LAB_0c44fb50;
            uVar3 = 0x2c77ba76;
          }
        }
        else if (uVar4 == 0x4b00) {
          uVar3 = 0x2c77c451;
        }
        else if (uVar4 < 0x4b01) {
          if (uVar4 == 0x4400) {
            uVar3 = 0x2c77b9c9;
          }
          else if (uVar4 < 0x4401) {
            if (uVar4 == 0x4300) {
              uVar3 = 0x2c77ba29;
            }
            else {
              if (uVar4 != 0x4380) goto LAB_0c44fb50;
              uVar3 = 0x2c77ba04;
            }
          }
          else {
            if (uVar4 != 0x4480) goto LAB_0c44fb50;
            uVar3 = 0x2c77b991;
          }
        }
        else if (uVar4 == 0x4c80) {
          uVar3 = 0x2c77c4e0;
        }
        else if (uVar4 == 0x4d00) {
          uVar3 = 0x2c77c504;
        }
        else {
          if (uVar4 != 0x4c00) goto LAB_0c44fb50;
          uVar3 = 0x2c77c49e;
        }
        goto LAB_0c4503aa;
      }
      if (uVar4 == 0x2300) {
        uVar3 = 0x2c77adb6;
        goto LAB_0c4503aa;
      }
      if (0x2300 < uVar4) {
        if (uVar4 == 0x2800) {
          uVar3 = 0x2c77abcd;
        }
        else if (uVar4 < 0x2801) {
          if (uVar4 == 0x2580) {
            uVar3 = 0x2c77acda;
          }
          else if (uVar4 < 0x2581) {
            if (uVar4 == 0x2480) {
              uVar3 = 0x2c77ad3c;
            }
            else if (uVar4 < 0x2481) {
              if (uVar4 == 0x2380) {
                uVar3 = 0x2c77ad8e;
              }
              else {
                if (uVar4 != 0x2400) goto LAB_0c44fb50;
                uVar3 = 0x2c77ad66;
              }
            }
            else {
              if (uVar4 != 0x2500) goto LAB_0c44fb50;
              uVar3 = 0x2c77ad0f;
            }
          }
          else if (uVar4 == 0x2700) {
            uVar3 = 0x2c77ac0d;
          }
          else if (uVar4 < 0x2701) {
            if (uVar4 == 0x2600) {
              uVar3 = 0x2c77acaa;
            }
            else {
              if (uVar4 != 0x2680) goto LAB_0c44fb50;
              uVar3 = 0x2c77ac5c;
            }
          }
          else {
            if (uVar4 != 0x2780) goto LAB_0c44fb50;
            uVar3 = 0x2c77abe2;
          }
        }
        else if (uVar4 == 0x2e80) {
          uVar3 = 0x2c77bdf0;
        }
        else if (uVar4 < 0x2e81) {
          if (uVar4 == 0x2980) {
            uVar3 = 0x2c77ab62;
          }
          else if (uVar4 < 0x2981) {
            if (uVar4 == 0x2880) {
              uVar3 = 0x2c77abaa;
            }
            else {
              if (uVar4 != 0x2900) goto LAB_0c44fb50;
              uVar3 = 0x2c77ab89;
            }
          }
          else {
            if (uVar4 != 0x2e00) goto LAB_0c44fb50;
            uVar3 = 0x2c77bda7;
          }
        }
        else if (uVar4 == 0x2f80) {
          uVar3 = 0x2c77be47;
        }
        else if (uVar4 == 0x3000) {
          uVar3 = 0x2c77ab0e;
        }
        else {
          if (uVar4 != 0x2f00) goto LAB_0c44fb50;
          uVar3 = 0x2c77be29;
        }
        goto LAB_0c4503aa;
      }
      if (uVar4 == 0x1e00) {
        uVar3 = 0x2c77be70;
        goto LAB_0c4503aa;
      }
      if (0x1e00 < uVar4) {
        if (uVar4 == 0x2100) {
          uVar3 = 0x2c77ae86;
        }
        else if (uVar4 < 0x2101) {
          if (uVar4 == 0x1f80) {
            uVar3 = 0x2c77bf25;
          }
          else if (uVar4 < 0x1f81) {
            if (uVar4 == 0x1e80) {
              uVar3 = 0x2c77beba;
            }
            else {
              if (uVar4 != 0x1f00) goto LAB_0c44fb50;
              uVar3 = 0x2c77bee2;
            }
          }
          else {
            if (uVar4 != 0x2080) goto LAB_0c44fb50;
            uVar3 = 0x2c77aea6;
          }
        }
        else if (uVar4 == 0x2200) {
          uVar3 = 0x2c77ae0d;
        }
        else if (uVar4 == 0x2280) {
          uVar3 = 0x2c77ade3;
        }
        else {
          if (uVar4 != 0x2180) goto LAB_0c44fb50;
          uVar3 = 0x2c77ae3f;
        }
        goto LAB_0c4503aa;
      }
      if (uVar4 == 0x1280) {
        uVar3 = 0x2c77c305;
        goto LAB_0c4503aa;
      }
      if (0x1280 < uVar4) {
        if (uVar4 == 0x1400) {
          uVar3 = 0x2c77c255;
        }
        else if (uVar4 < 0x1401) {
          if (uVar4 == 0x1300) {
            uVar3 = 0x2c77c2db;
          }
          else {
            if (uVar4 != 0x1380) goto LAB_0c44fb50;
            uVar3 = 0x2c77c294;
          }
        }
        else {
          if (uVar4 != 0x1480) goto LAB_0c44fb50;
          uVar3 = 0x2c77c22e;
        }
        goto LAB_0c4503aa;
      }
      if (uVar4 == 0x1180) {
        uVar3 = 0x2c77c352;
        goto LAB_0c4503aa;
      }
      if (uVar4 < 0x1181) {
        if (uVar4 == 0x1080) {
          uVar3 = 0x2c77c396;
        }
        else {
          if (uVar4 != 0x1100) goto LAB_0c44fb50;
          uVar3 = 0x2c77c372;
        }
        goto LAB_0c4503aa;
      }
      if (uVar4 == 0x1200) {
        uVar3 = 0x2c77c330;
        goto LAB_0c4503aa;
      }
LAB_0c44fb50:
      uVar2 = 0x2c77c919;
      uVar3 = uVar4;
    }
    FUN_0c068350(param_2,0x80,uVar2,uVar3);
    if (uVar4 == 0x7780) {
      return;
    }
  }
  param_1 = param_1 & 0xffff007f;
  if (param_1 == 0) {
    return;
  }
  iVar1 = func_0x0c434888(param_2);
  if (iVar1 == 0) {
    iVar1 = 0x80;
  }
  else {
    if (0x80U - iVar1 < 5) {
      return;
    }
    FUN_0c068350(param_2 + iVar1,0x80U - iVar1,0x2c657e05);
    param_2 = param_2 + iVar1 + 3;
    iVar1 = 0x7d - iVar1;
  }
  switch(param_1) {
  case 1:
    param_1 = 0x2c77a4b4;
    break;
  case 2:
    param_1 = 0x2c77a905;
    break;
  case 3:
    param_1 = 0x2c77a367;
    break;
  case 4:
    param_1 = 0x2c77a8db;
    break;
  case 5:
    param_1 = 0x2c77a334;
    break;
  case 6:
    param_1 = 0x2c77a8a0;
    break;
  case 7:
    param_1 = 0x2c77a30f;
    break;
  case 8:
    param_1 = 0x2c77a873;
    break;
  case 9:
    param_1 = 0x2c77a2e9;
    break;
  case 10:
    param_1 = 0x2c77a82d;
    break;
  case 0xb:
    param_1 = 0x2c779f7c;
    break;
  case 0xc:
    param_1 = 0x2c77a7e6;
    break;
  case 0xd:
    param_1 = 0x2c77a769;
    break;
  case 0xe:
    param_1 = 0x2c77a7b6;
    break;
  case 0xf:
    param_1 = 0x2c77a743;
    break;
  case 0x10:
    param_1 = 0x2c77a794;
    break;
  case 0x11:
    param_1 = 0x2c77a2b8;
    break;
  case 0x12:
    param_1 = 0x2c77a400;
    break;
  case 0x13:
    param_1 = 0x2c77a27b;
    break;
  case 0x14:
    param_1 = 0x2c77a3d9;
    break;
  case 0x15:
    param_1 = 0x2c77a253;
    break;
  case 0x16:
    param_1 = 0x2c77a3b5;
    break;
  case 0x17:
    param_1 = 0x2c77a21e;
    break;
  default:
    uVar2 = 0x2c77c919;
    goto code_r0x0c450398;
  case 0x19:
    param_1 = 0x2c77a1de;
    break;
  case 0x1c:
    param_1 = 0x2c779eaf;
    break;
  case 0x1e:
    param_1 = 0x2c779e71;
    break;
  case 0x20:
    param_1 = 0x2c77aad5;
    break;
  case 0x21:
    param_1 = 0x2c77a39c;
    break;
  case 0x22:
    param_1 = 0x2c77aaee;
    break;
  case 0x2a:
    param_1 = 0x2c77a96c;
    break;
  case 0x2c:
    param_1 = 0x2c77a948;
    break;
  case 0x2e:
    param_1 = 0x2c779f9d;
    break;
  case 0x32:
    param_1 = 0x2c77a59f;
    break;
  case 0x34:
    param_1 = 0x2c77a668;
    break;
  case 0x36:
    param_1 = 0x2c77a62f;
    break;
  case 0x38:
    param_1 = 0x2c77a5f1;
    break;
  case 0x3a:
    param_1 = 0x2c77a5ca;
    break;
  case 0x3c:
    param_1 = 0x2c77a575;
    break;
  case 0x3d:
    param_1 = 0x2c77a4ed;
    break;
  case 0x3e:
    param_1 = 0x2c77a54e;
    break;
  case 0x3f:
    param_1 = 0x2c77a4ca;
    break;
  case 0x40:
    param_1 = 0x2c77a521;
    break;
  case 0x42:
    param_1 = 0x2c77a1c0;
    break;
  case 0x43:
    param_1 = 0x2c77a026;
    break;
  case 0x44:
    param_1 = 0x2c77a189;
    break;
  case 0x45:
    param_1 = 0x2c779fed;
    break;
  case 0x46:
    param_1 = 0x2c77a166;
    break;
  case 0x47:
    param_1 = 0x2c779fc8;
    break;
  case 0x48:
    param_1 = 0x2c77a141;
    break;
  case 0x49:
    param_1 = 0x2c779fb4;
    break;
  case 0x4a:
    param_1 = 0x2c77a112;
    break;
  case 0x4c:
    param_1 = 0x2c77a0e1;
    break;
  case 0x4e:
    param_1 = 0x2c77a0ad;
    break;
  case 0x50:
    param_1 = 0x2c77a08a;
    break;
  case 0x51:
    param_1 = 0x2c77a71d;
    break;
  case 0x52:
    param_1 = 0x2c77a051;
    break;
  case 0x54:
    param_1 = 0x2c77a6d2;
    break;
  case 0x56:
    param_1 = 0x2c77a68d;
    break;
  case 0x57:
    param_1 = 0x2c779f56;
    break;
  case 0x60:
    param_1 = 0x2c77aa9e;
    break;
  case 0x62:
    param_1 = 0x2c77aa73;
    break;
  case 100:
    param_1 = 0x2c77aa30;
    break;
  case 0x66:
    param_1 = 0x2c77a9fe;
    break;
  case 0x68:
    param_1 = 0x2c77a9e7;
    break;
  case 0x6a:
    param_1 = 0x2c77a9c7;
    break;
  case 0x6c:
    param_1 = 0x2c77a98d;
    break;
  case 0x6e:
    param_1 = 0x2c77a48f;
    break;
  case 0x70:
    param_1 = 0x2c77a468;
    break;
  case 0x72:
    param_1 = 0x2c77a426;
    break;
  case 0x73:
    param_1 = 0x2c779f30;
    break;
  case 0x74:
    param_1 = 0x2c779f06;
    break;
  case 0x75:
    param_1 = 0x2c779edc;
  }
  uVar2 = 0x2c64bb12;
code_r0x0c450398:
  FUN_0c068350(param_2,iVar1,uVar2,param_1);
  return;
}



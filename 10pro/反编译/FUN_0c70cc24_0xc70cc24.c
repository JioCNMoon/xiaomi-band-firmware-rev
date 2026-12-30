// FUN_0c70cc24 @ 0xc70cc24  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_0c70cc24(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5
                 ,undefined4 param_6)

{
  uint uVar1;
  int unaff_r4;
  byte unaff_r5;
  uint unaff_r6;
  uint uVar2;
  uint unaff_r9;
  char in_ZR;
  bool bVar3;
  
LAB_0c70c940:
  if (in_ZR == '\0') {
    param_4 = param_3;
  }
LAB_0c70c81a:
  uVar2 = 0x86b9f667;
  if (param_4 == 0x86b9f667) {
LAB_0c70c884:
    uVar2 = 0x42f52200;
  }
  else {
    if (param_4 < 0x86b9f668) {
      if (param_4 == 0x42f52200) {
LAB_0c70c864:
        param_4 = 0x83a35fe7;
        goto LAB_0c70c81a;
      }
      if (param_4 < 0x42f52201) {
        uVar2 = 0x278b9d9e;
        if (param_4 == 0x278b9d9e) {
          param_4 = 0x8ad97654;
          goto LAB_0c70c81a;
        }
        if (0x278b9d9e < param_4) {
          if (param_4 == 0x32dc8bf0) {
            uVar2 = FUN_0c70b4b0(3,unaff_r4 + 0x110,0x82);
            param_3 = 0x951d05f3;
            in_ZR = (uVar2 & 1) == 0;
            param_4 = 0x673d5426;
            goto LAB_0c70c940;
          }
          if (param_4 < 0x32dc8bf1) {
            if (param_4 == 0x2913390c) {
              param_3 = 0x90097002;
              in_ZR = (param_5._1_1_ & 1) == 0;
              param_4 = 0xe1a89454;
              goto LAB_0c70c940;
            }
            if (param_4 == 0x2e9459d9) goto LAB_0c70c884;
            uVar2 = 0x28841b8d;
LAB_0c70c8da:
            if (param_4 == uVar2) goto LAB_0c70c8de;
          }
          else {
            if (param_4 == 0x3e4e182a) {
              uVar1 = FUN_0c70b4b0(2,unaff_r4 + 0x196,0x40);
              bVar3 = (uVar1 & 1) == 0;
              if (!bVar3) {
                param_4 = 0x32dc8bf0;
              }
              goto LAB_0c70cc30;
            }
            if (param_4 == 0x42644d63) {
              unaff_r5 = 1;
              param_4 = 0x42f52200;
            }
            else if (param_4 == 0x3b386d7a) {
              param_4 = 0x6d9ef28c;
            }
          }
          goto LAB_0c70c81a;
        }
        if (param_4 == 0x12bf9404) {
          param_5._3_1_ = FUN_0c70b4b0(6,unaff_r4 + 0x78,*(undefined4 *)(unaff_r4 + 0x98));
          param_5._3_1_ = param_5._3_1_ & 1;
          param_4 = 0x91f6eeea;
          goto LAB_0c70c81a;
        }
        if (0x12bf9404 < param_4) {
          if (param_4 == 0x23c80aab) {
            param_6._3_1_ = (undefined1)*(undefined4 *)(unaff_r4 + 4);
            param_6._2_1_ = FUN_0c70b4b0(8,(int)&param_6 + 3,1);
            param_6._2_1_ = param_6._2_1_ & 1;
            param_4 = 0x451ef7bc;
          }
          else {
            if (param_4 == 0x24bc77c6) goto LAB_0c70c864;
            if (param_4 == 0x1a33566c) {
              FUN_0c70b4b0(10,unaff_r4 + 0x104,8);
              goto LAB_0c70c8b2;
            }
          }
          goto LAB_0c70c81a;
        }
        if (param_4 != 0x45b8c78) {
          if (param_4 == 0x4ae42dc) {
            param_3 = 0xeba60b8b;
            in_ZR = (param_6._1_1_ & 1) == 0;
            param_4 = 0x2e9459d9;
            goto LAB_0c70c940;
          }
          if (param_4 == 0x18e2e79) {
            param_4 = 0x8cdf775f;
          }
          goto LAB_0c70c81a;
        }
      }
      else if (param_4 != 0x673d5426) {
        if (param_4 < 0x673d5427) {
          if (param_4 != 0x5a833f5e) {
            if (param_4 < 0x5a833f5f) {
              if (param_4 == 0x55a375e7) {
                param_5._2_1_ = FUN_0c70b4b0(0xb,unaff_r4 + 0xc0,*(undefined4 *)(unaff_r4 + 0x100));
                param_5._2_1_ = param_5._2_1_ & 1;
                param_4 = _FUN_0c70cd48;
              }
              else if (param_4 == unaff_r9) {
                param_4 = 0x5a833f5e;
                if (unaff_r4 != 0) {
                  param_4 = 0xaf21f367;
                }
              }
              else if (param_4 == 0x451ef7bc) {
                param_3 = 0xd91a6103;
                in_ZR = (param_6._2_1_ & 1) == 0;
                param_4 = 0x45b8c78;
                goto LAB_0c70c940;
              }
            }
            else if (param_4 == 0x6440bfe8) {
              param_4 = 0xb3c70601;
              if (*(int *)(unaff_r4 + 0x100) == 0) {
                param_4 = 0xd976fb5e;
              }
            }
            else if (param_4 == 0x664d9f4e) {
LAB_0c70cd30:
              param_4 = 0x12bf9404;
            }
            else if (param_4 == 0x5f51b3e9) {
              param_4 = 0xffd5f0ab;
            }
            goto LAB_0c70c81a;
          }
        }
        else if (param_4 != 0x8226001b) {
          if (0x8226001b < param_4) {
            if (param_4 == 0x83a35fe7) {
              param_5._0_1_ = unaff_r5;
              param_4 = 0xb2efddc4;
            }
            else if (param_4 == 0x848a0165) {
              uVar2 = 0x8ad97654;
              goto LAB_0c70c870;
            }
            goto LAB_0c70c81a;
          }
          if (param_4 == 0x68abfa14) {
LAB_0c70c8de:
            param_4 = 0x42f52200;
            goto LAB_0c70c81a;
          }
          uVar2 = unaff_r6;
          if (param_4 != 0x6d9ef28c) {
            uVar2 = 0x67708901;
            goto LAB_0c70c8da;
          }
          goto LAB_0c70c870;
        }
      }
      goto LAB_0c70c884;
    }
    param_3 = 0xc5275d00;
    if (param_4 == 0xc5275d00) {
      uVar2 = FUN_0c70b4b0(7,unaff_r4 + 0x9c,*(undefined4 *)(unaff_r4 + 0xbc));
      param_3 = 0x6440bfe8;
      in_ZR = (uVar2 & 1) == 0;
      param_4 = _FUN_0c70cd7c;
      goto LAB_0c70c940;
    }
    if (0xc5275d00 < param_4) {
      if (param_4 == 0xe338ca7a) {
        param_5._1_1_ = FUN_0c70b4b0(10,unaff_r4 + 0x104,8);
        param_5._1_1_ = param_5._1_1_ & 1;
        param_4 = 0x2913390c;
      }
      else {
        if (0xe338ca7a < param_4) {
          if (param_4 == 0xfb49f06c) {
            param_6._1_1_ = FUN_0c70b4b0(5,unaff_r4 + 8,*(undefined4 *)(unaff_r4 + 0x28));
            param_6._1_1_ = param_6._1_1_ & 1;
            param_4 = 0x4ae42dc;
          }
          else if (param_4 < 0xfb49f06d) {
            if (param_4 == 0xe9f87d67) {
              FUN_0c70b4b0(6,unaff_r4 + 0x78,*(undefined4 *)(unaff_r4 + 0x98));
              goto LAB_0c70cd30;
            }
            if (param_4 == 0xeba60b8b) {
LAB_0c70ca92:
              param_4 = 0xc465185a;
            }
            else if (param_4 == 0xe56f5e4c) {
              param_6._3_1_ = (undefined1)*(undefined4 *)(unaff_r4 + 4);
              FUN_0c70b4b0(8,(int)&param_6 + 3,1);
              goto LAB_0c70cae6;
            }
          }
          else {
            if (param_4 == _FUN_0c70cd48) {
              param_3 = 0xd976fb5e;
              in_ZR = (param_5._2_1_ & 1) == 0;
              param_4 = 0x8226001b;
              goto LAB_0c70c940;
            }
            if (param_4 == 0xffd5f0ab) {
              uVar2 = 0x67708901;
              goto LAB_0c70c870;
            }
          }
          goto LAB_0c70c81a;
        }
        if (param_4 != 0xd667b3ea) {
          if (param_4 < 0xd667b3eb) {
            if (param_4 == unaff_r6) goto LAB_0c70c8de;
            if (param_4 != 0xd59acdf5) {
              if (param_4 == 0xcf9bbc8c) {
                FUN_0c70b4b0(4,unaff_r4 + 0x2c,*(undefined4 *)(unaff_r4 + 0x74));
                goto LAB_0c70ca92;
              }
              goto LAB_0c70c81a;
            }
            FUN_0c70b4b0(5,unaff_r4 + 8,*(undefined4 *)(unaff_r4 + 0x28));
          }
          else {
            if (param_4 == 0xd976fb5e) {
LAB_0c70c8b2:
              param_4 = 0xe338ca7a;
              goto LAB_0c70c81a;
            }
            if (param_4 == 0xe1a89454) goto LAB_0c70c884;
            if (param_4 != 0xd91a6103) goto LAB_0c70c81a;
          }
          param_4 = 0xfb49f06c;
          goto LAB_0c70c81a;
        }
        FUN_0c70b4b0(0xb,unaff_r4 + 0xc0,*(undefined4 *)(unaff_r4 + 0x100));
LAB_0c70cd42:
        param_4 = 0x55a375e7;
      }
      goto LAB_0c70c81a;
    }
    if (param_4 == 0x91f6eeea) {
      in_ZR = (param_5._3_1_ & 1) == 0;
      param_4 = 0x3b386d7a;
      goto LAB_0c70c940;
    }
    if (0x91f6eeea < param_4) {
      if (param_4 == 0xb2efddc4) {
        return (byte)param_5 & 1;
      }
      if (0xb2efddc4 < param_4) {
        if (param_4 == 0xb3c70601) goto LAB_0c70cd42;
        if (param_4 == 0xc465185a) {
          param_6._0_1_ = FUN_0c70b4b0(4,unaff_r4 + 0x2c,*(undefined4 *)(unaff_r4 + 0x74));
          param_6._0_1_ = (byte)param_6 & 1;
          param_4 = 0x8e2119fc;
        }
        goto LAB_0c70c81a;
      }
      if (param_4 == 0x9cff899e) {
        uVar2 = 0xffd5f0ab;
        goto LAB_0c70c870;
      }
      if (param_4 == 0xaf21f367) {
LAB_0c70cae6:
        param_4 = 0x23c80aab;
        goto LAB_0c70c81a;
      }
      if (param_4 != 0x951d05f3) goto LAB_0c70c81a;
      uVar2 = FUN_0c70b4b0(1,unaff_r4 + 0x1ee,*(int *)(unaff_r4 + 0x29e) + 0x30);
      param_3 = 0x42644d63;
      in_ZR = (uVar2 & 1) == 0;
      param_4 = 0x9086cb82;
      goto LAB_0c70c940;
    }
    if (param_4 == 0x8e2119fc) {
      bVar3 = ((byte)param_6 & 1) == 0;
      param_4 = 0x664d9f4e;
LAB_0c70cc30:
      if (bVar3) {
        param_4 = uVar2;
      }
      goto LAB_0c70c81a;
    }
    if (param_4 < 0x8e2119fd) {
      if (param_4 == 0x8ad97654) {
        uVar2 = 0x28841b8d;
      }
      else {
        if (param_4 != 0x8cdf775f) {
          if (param_4 == 0x8a671f38) {
            uVar2 = 0x6d9ef28c;
            goto LAB_0c70c870;
          }
          goto LAB_0c70c81a;
        }
        uVar2 = 0x68abfa14;
      }
    }
    else {
      if (param_4 == 0x9086cb82) goto LAB_0c70c884;
      if (param_4 != 0x91141260) {
        if (param_4 == 0x90097002) {
          uVar2 = FUN_0c70b4b0(9,unaff_r4 + 0x10c,4);
          param_3 = 0x3e4e182a;
          in_ZR = (uVar2 & 1) == 0;
          param_4 = 0x5f51b3e9;
          goto LAB_0c70c940;
        }
        goto LAB_0c70c81a;
      }
      uVar2 = 0x8cdf775f;
    }
  }
LAB_0c70c870:
  unaff_r5 = 0;
  param_4 = uVar2;
  goto LAB_0c70c81a;
}



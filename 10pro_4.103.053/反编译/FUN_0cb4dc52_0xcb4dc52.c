// FUN_0cb4dc52 @ 0xcb4dc52  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0cb4dc52(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 uVar4;
  uint uVar5;
  bool bVar6;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  uVar4 = 0;
  uStack_28 = param_3;
  uStack_2c = param_2;
  uStack_30 = param_1;
  uVar3 = param_4;
LAB_0cb4dc72:
  uVar5 = 0x86b9f667;
  if (uVar3 == 0x86b9f667) goto LAB_0cb4dcdc;
  if (uVar3 < 0x86b9f668) {
    if (uVar3 == 0x42f52200) {
LAB_0cb4dcbc:
      uVar3 = 0x83a35fe7;
      goto LAB_0cb4dc72;
    }
    if (uVar3 < 0x42f52201) {
      uVar5 = 0x278b9d9e;
      if (uVar3 != 0x278b9d9e) {
        if (uVar3 < 0x278b9d9f) {
          if (uVar3 == 0x12bf9404) {
            uVar1 = FUN_0cb4c908(6,param_1 + 0x78,*(undefined4 *)(param_1 + 0x98));
            uStack_30 = CONCAT13(uVar1,(undefined3)uStack_30) & 0x1ffffff;
            uVar3 = 0x91f6eeea;
            goto LAB_0cb4dc72;
          }
          if (0x12bf9404 < uVar3) {
            if (uVar3 == 0x23c80aab) {
              uStack_2c = CONCAT13((char)*(undefined4 *)(param_1 + 4),(undefined3)uStack_2c);
              uVar1 = FUN_0cb4c908(8,(int)&uStack_2c + 3,1);
              uStack_2c = CONCAT13(uStack_2c._3_1_,CONCAT12(uVar1,(undefined2)uStack_2c)) &
                          0xff01ffff;
              uVar3 = 0x451ef7bc;
            }
            else {
              if (uVar3 == 0x24bc77c6) goto LAB_0cb4dcbc;
              if (uVar3 == 0x1a33566c) {
                FUN_0cb4c908(10,param_1 + 0x104,8);
                goto LAB_0cb4dd0a;
              }
            }
            goto LAB_0cb4dc72;
          }
          if (uVar3 == 0x45b8c78) goto LAB_0cb4dcdc;
          if (uVar3 != 0x4ae42dc) {
            if (uVar3 == 0x18e2e79) {
              uVar3 = 0x8cdf775f;
            }
            goto LAB_0cb4dc72;
          }
          uVar2 = 0xeba60b8b;
          bVar6 = (uStack_2c & 0x100) == 0;
          uVar3 = 0x2e9459d9;
        }
        else if (uVar3 == 0x32dc8bf0) {
          uVar5 = FUN_0cb4c908(3,param_1 + 0x110,0x82);
          uVar2 = 0x951d05f3;
          uVar3 = 0x673d5426;
          bVar6 = (uVar5 & 1) == 0;
        }
        else {
          if (0x32dc8bf0 < uVar3) {
            if (uVar3 == 0x3e4e182a) {
              uVar2 = FUN_0cb4c908(2,param_1 + 0x196,0x40);
              bVar6 = (uVar2 & 1) == 0;
              if (!bVar6) {
                uVar3 = 0x32dc8bf0;
              }
              goto LAB_0cb4e088;
            }
            if (uVar3 == 0x42644d63) {
              uVar4 = 1;
              uVar3 = 0x42f52200;
            }
            else if (uVar3 == 0x3b386d7a) {
              uVar3 = 0x6d9ef28c;
            }
            goto LAB_0cb4dc72;
          }
          if (uVar3 != 0x2913390c) {
            if (uVar3 == 0x2e9459d9) goto LAB_0cb4dcdc;
            uVar5 = 0x28841b8d;
LAB_0cb4dd32:
            if (uVar3 == uVar5) goto LAB_0cb4dd36;
            goto LAB_0cb4dc72;
          }
          uVar2 = 0x90097002;
          bVar6 = (uStack_30 & 0x100) == 0;
          uVar3 = 0xe1a89454;
        }
LAB_0cb4dd98:
        if (!bVar6) {
          uVar3 = uVar2;
        }
        goto LAB_0cb4dc72;
      }
      uVar3 = 0x8ad97654;
      goto LAB_0cb4dc72;
    }
    if (uVar3 != 0x673d5426) {
      if (uVar3 < 0x673d5427) {
        if (uVar3 != 0x5a833f5e) {
          if (uVar3 < 0x5a833f5f) {
            if (uVar3 == 0x55a375e7) {
              uVar1 = FUN_0cb4c908(0xb,param_1 + 0xc0,*(undefined4 *)(param_1 + 0x100));
              uStack_30 = CONCAT13(uStack_30._3_1_,CONCAT12(uVar1,(undefined2)uStack_30)) &
                          0xff01ffff;
              uVar3 = _FUN_0cb4e1a0;
            }
            else if (uVar3 == param_4) {
              uVar3 = 0x5a833f5e;
              if (param_1 != 0) {
                uVar3 = 0xaf21f367;
              }
            }
            else if (uVar3 == 0x451ef7bc) {
              uVar2 = 0xd91a6103;
              bVar6 = (uStack_2c & 0x10000) == 0;
              uVar3 = 0x45b8c78;
              goto LAB_0cb4dd98;
            }
          }
          else if (uVar3 == 0x6440bfe8) {
            uVar3 = 0xb3c70601;
            if (*(int *)(param_1 + 0x100) == 0) {
              uVar3 = 0xd976fb5e;
            }
          }
          else if (uVar3 == 0x664d9f4e) {
LAB_0cb4e188:
            uVar3 = 0x12bf9404;
          }
          else if (uVar3 == 0x5f51b3e9) {
            uVar3 = 0xffd5f0ab;
          }
          goto LAB_0cb4dc72;
        }
      }
      else if (uVar3 != 0x8226001b) {
        if (0x8226001b < uVar3) {
          if (uVar3 == 0x83a35fe7) {
            uStack_30 = CONCAT31(uStack_30._1_3_,uVar4);
            uVar3 = 0xb2efddc4;
          }
          else if (uVar3 == 0x848a0165) {
            uVar3 = 0x8ad97654;
            goto LAB_0cb4dcc8;
          }
          goto LAB_0cb4dc72;
        }
        if (uVar3 == 0x68abfa14) {
LAB_0cb4dd36:
          uVar3 = 0x42f52200;
          goto LAB_0cb4dc72;
        }
        if (uVar3 != 0x6d9ef28c) {
          uVar5 = 0x67708901;
          goto LAB_0cb4dd32;
        }
        uVar3 = 0xd2aa6d53;
        goto LAB_0cb4dcc8;
      }
    }
LAB_0cb4dcdc:
    uVar3 = 0x42f52200;
  }
  else {
    uVar2 = 0xc5275d00;
    if (uVar3 == 0xc5275d00) {
      uVar5 = FUN_0cb4c908(7,param_1 + 0x9c,*(undefined4 *)(param_1 + 0xbc));
      uVar2 = 0x6440bfe8;
      uVar3 = 0x18e2e79;
      bVar6 = (uVar5 & 1) == 0;
      goto LAB_0cb4dd98;
    }
    if (0xc5275d00 < uVar3) {
      if (uVar3 != 0xe338ca7a) {
        if (0xe338ca7a < uVar3) {
          if (uVar3 == 0xfb49f06c) {
            uVar1 = FUN_0cb4c908(5,param_1 + 8,*(undefined4 *)(param_1 + 0x28));
            uStack_2c = CONCAT22(uStack_2c._2_2_,CONCAT11(uVar1,(undefined1)uStack_2c)) & 0xffff01ff
            ;
            uVar3 = 0x4ae42dc;
          }
          else if (uVar3 < 0xfb49f06d) {
            if (uVar3 == 0xe9f87d67) {
              FUN_0cb4c908(6,param_1 + 0x78,*(undefined4 *)(param_1 + 0x98));
              goto LAB_0cb4e188;
            }
            if (uVar3 == 0xeba60b8b) {
LAB_0cb4deea:
              uVar3 = 0xc465185a;
            }
            else if (uVar3 == 0xe56f5e4c) {
              uStack_2c = CONCAT13((char)*(undefined4 *)(param_1 + 4),(undefined3)uStack_2c);
              FUN_0cb4c908(8,(int)&uStack_2c + 3,1);
              goto LAB_0cb4df3e;
            }
          }
          else {
            if (uVar3 == _FUN_0cb4e1a0) {
              uVar2 = 0xd976fb5e;
              bVar6 = (uStack_30 & 0x10000) == 0;
              uVar3 = 0x8226001b;
              goto LAB_0cb4dd98;
            }
            if (uVar3 == 0xffd5f0ab) {
              uVar3 = 0x67708901;
              goto LAB_0cb4dcc8;
            }
          }
          goto LAB_0cb4dc72;
        }
        if (uVar3 == 0xd667b3ea) {
          FUN_0cb4c908(0xb,param_1 + 0xc0,*(undefined4 *)(param_1 + 0x100));
LAB_0cb4e19a:
          uVar3 = 0x55a375e7;
          goto LAB_0cb4dc72;
        }
        if (uVar3 < 0xd667b3eb) {
          if (uVar3 == 0xd2aa6d53) goto LAB_0cb4dd36;
          if (uVar3 != 0xd59acdf5) {
            if (uVar3 == 0xcf9bbc8c) {
              FUN_0cb4c908(4,param_1 + 0x2c,*(undefined4 *)(param_1 + 0x74));
              goto LAB_0cb4deea;
            }
            goto LAB_0cb4dc72;
          }
          FUN_0cb4c908(5,param_1 + 8,*(undefined4 *)(param_1 + 0x28));
        }
        else {
          if (uVar3 == 0xd976fb5e) {
LAB_0cb4dd0a:
            uVar3 = 0xe338ca7a;
            goto LAB_0cb4dc72;
          }
          if (uVar3 == 0xe1a89454) goto LAB_0cb4dcdc;
          if (uVar3 != 0xd91a6103) goto LAB_0cb4dc72;
        }
        uVar3 = 0xfb49f06c;
        goto LAB_0cb4dc72;
      }
      uVar1 = FUN_0cb4c908(10,param_1 + 0x104,8);
      uStack_30 = CONCAT22(uStack_30._2_2_,CONCAT11(uVar1,(undefined1)uStack_30)) & 0xffff01ff;
      uVar3 = 0x2913390c;
      goto LAB_0cb4dc72;
    }
    if (uVar3 == 0x91f6eeea) {
      bVar6 = (uStack_30 & 0x1000000) == 0;
      uVar3 = 0x3b386d7a;
      goto LAB_0cb4dd98;
    }
    if (0x91f6eeea < uVar3) {
      if (uVar3 == 0xb2efddc4) {
        return uStack_30 & 1;
      }
      if (uVar3 < 0xb2efddc5) {
        if (uVar3 == 0x9cff899e) {
          uVar3 = 0xffd5f0ab;
          goto LAB_0cb4dcc8;
        }
        if (uVar3 == 0xaf21f367) {
LAB_0cb4df3e:
          uVar3 = 0x23c80aab;
        }
        else if (uVar3 == 0x951d05f3) {
          uVar5 = FUN_0cb4c908(1,param_1 + 0x1ee,*(int *)(param_1 + 0x29e) + 0x30);
          uVar2 = 0x42644d63;
          uVar3 = 0x9086cb82;
          bVar6 = (uVar5 & 1) == 0;
          goto LAB_0cb4dd98;
        }
      }
      else {
        if (uVar3 == 0xb3c70601) goto LAB_0cb4e19a;
        if (uVar3 == 0xc465185a) {
          uVar1 = FUN_0cb4c908(4,param_1 + 0x2c,*(undefined4 *)(param_1 + 0x74));
          uStack_2c = CONCAT31(uStack_2c._1_3_,uVar1) & 0xffffff01;
          uVar3 = 0x8e2119fc;
        }
      }
      goto LAB_0cb4dc72;
    }
    if (uVar3 == 0x8e2119fc) {
      bVar6 = (uStack_2c & 1) == 0;
      uVar3 = 0x664d9f4e;
LAB_0cb4e088:
      if (bVar6) {
        uVar3 = uVar5;
      }
      goto LAB_0cb4dc72;
    }
    if (uVar3 < 0x8e2119fd) {
      if (uVar3 == 0x8ad97654) {
        uVar3 = 0x28841b8d;
      }
      else if (uVar3 == 0x8cdf775f) {
        uVar3 = 0x68abfa14;
      }
      else {
        if (uVar3 != 0x8a671f38) goto LAB_0cb4dc72;
        uVar3 = 0x6d9ef28c;
      }
    }
    else {
      if (uVar3 == 0x9086cb82) goto LAB_0cb4dcdc;
      if (uVar3 != 0x91141260) {
        if (uVar3 == 0x90097002) {
          uVar5 = FUN_0cb4c908(9,param_1 + 0x10c,4);
          uVar2 = 0x3e4e182a;
          uVar3 = 0x5f51b3e9;
          bVar6 = (uVar5 & 1) == 0;
          goto LAB_0cb4dd98;
        }
        goto LAB_0cb4dc72;
      }
      uVar3 = 0x8cdf775f;
    }
  }
LAB_0cb4dcc8:
  uVar4 = 0;
  goto LAB_0cb4dc72;
}



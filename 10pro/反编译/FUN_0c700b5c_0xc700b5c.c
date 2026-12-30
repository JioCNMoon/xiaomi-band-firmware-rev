// FUN_0c700b5c @ 0xc700b5c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0c700b5c(uint param_1,uint param_2,uint param_3,int param_4,uint param_5,uint param_6,
            uint param_7,int param_8,int param_9,uint param_10,uint param_11,int param_12,
            int param_13,undefined4 param_14,uint param_15,uint param_16,uint param_17,int *param_18
            ,uint param_19,uint param_20,int param_21,int param_22,uint param_23,int *param_24,
            uint param_25,uint param_26,int *param_27,int param_28,uint param_29,undefined4 param_30
            ,undefined4 param_31,undefined4 param_32)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int unaff_r4;
  uint *unaff_r5;
  uint unaff_r6;
  int *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  uint *unaff_r11;
  uint in_r12;
  undefined1 in_ZR;
  bool bVar6;
  undefined1 in_CY;
  undefined8 unaff_d8;
  
  do {
    iVar2 = (int)((ulonglong)unaff_d8 >> 0x20);
    if ((bool)in_CY && !(bool)in_ZR) {
      if (param_1 == 0xc507c33a) {
        param_5 = param_5 + 0x10000;
        uVar3 = 0xc3dc13c2;
      }
      else if (param_1 < 0xc507c33b) {
        if (param_1 == param_2) {
          iVar5 = *(int *)(param_22 + 0xc);
          unaff_r7[1] = unaff_r4;
          unaff_r7[3] = iVar5;
          uVar3 = 0x940098c8;
          if (iVar2 != 0) {
            uVar3 = 0x75582199;
          }
        }
        else if (param_1 < param_2 || param_1 == param_2) {
          if (param_1 == 0x8dcdca53) {
            param_25 = *(uint *)(*unaff_r8 + (unaff_r4 + -2) * 4);
LAB_0c700bb8:
            uVar3 = 0xfdd438e3;
          }
          else if (param_1 < 0x8dcdca54) {
            if (param_1 == 0x869584ad) {
              uVar3 = 0x58bb133a;
            }
            else {
              if (0x869584ad < param_1) {
                if (param_1 == 0x86e58b48) {
                  uVar3 = 0x7334d774;
                  param_5 = param_5 + (param_23 >> 0x10);
                  bVar6 = CARRY4(param_17,param_23 * 0x10000);
                  param_17 = param_17 + param_23 * 0x10000;
                  uVar4 = 0x30ad51d;
                }
                else {
                  if (param_1 != 0x88ead291) goto LAB_0c700b54;
                  uVar3 = 0x8701f49;
                  bVar6 = CARRY4(param_11,param_15);
                  param_11 = param_11 + param_15;
                  unaff_r6 = unaff_r6 - 1;
                  uVar4 = 0xbfbe4dde;
                }
                goto LAB_0c7013f2;
              }
              if (param_1 == 0x8078a18b) {
                param_13 = param_9 - unaff_r4;
                unaff_r11 = (uint *)(*unaff_r7 + param_13 * 4);
                unaff_r5 = (uint *)(*unaff_r7 + (param_9 + -1) * 4);
                param_15 = *(uint *)(*unaff_r8 + (unaff_r4 + -1) * 4);
                uVar3 = 0x8dcdca53;
                if (unaff_r4 == 1) {
                  uVar3 = 0x27bb8fcb;
                }
              }
              else {
                if (param_1 != 0x859be6fe) goto LAB_0c700b54;
                uVar3 = 0xa815a7c8;
                if (unaff_r4 <= param_8) {
                  uVar3 = 0x76e7ed12;
                }
              }
            }
          }
          else if (param_1 == 0x940098c8) {
            uVar3 = 0xb34e03;
          }
          else {
            if (param_1 < 0x940098c9) {
              if (param_1 == 0x936d1fd1) goto LAB_0c700c1c;
              uVar3 = 0x93864116;
              goto LAB_0c700c30;
            }
            if (param_1 != 0x9926bfc6) {
              uVar4 = 0x9b9e6321;
              goto LAB_0c700c84;
            }
            uVar3 = 0xc555ab21;
            if (param_27 == (int *)0x0) {
              uVar3 = 0xd2d2f395;
            }
          }
        }
        else if (param_1 == in_r12) {
          param_26 = 0;
LAB_0c700be8:
          uVar3 = 0xd51c7664;
        }
        else if (param_1 < in_r12 || param_1 == in_r12) {
          if (param_1 == 0xa98e2089) {
            uVar3 = 0xdb6b2c95;
          }
          else if (param_1 < 0xa98e208a) {
            if (param_1 == 0xa2ca7ea5) {
              param_9 = unaff_r7[1];
              unaff_r4 = unaff_r8[1];
LAB_0c701126:
              uVar3 = 0xe9c1e808;
            }
            else {
              if (param_1 != 0xa815a7c8) goto LAB_0c700b54;
LAB_0c700ff6:
              uVar3 = 0xcea037d6;
            }
          }
          else if (param_1 == 0xaaf052c1) {
            uVar3 = 0x9c5d12ed;
            if (param_21 < param_13) {
              uVar3 = 0xc8698a3b;
            }
          }
          else {
            if (param_1 != 0xabc342c0) goto LAB_0c700b54;
            param_10 = FUN_0c705884(unaff_r11,unaff_r11,*unaff_r9,unaff_r4);
            *unaff_r5 = *unaff_r5 + param_10;
            *(uint *)(param_12 + -4) = unaff_r6;
            param_12 = param_12 + -4;
            uVar3 = 0xa98e2089;
          }
        }
        else if (param_1 == 0xc460ae40) {
          FUN_0c7006c0();
          uVar3 = 0xb34e03;
LAB_0c70150c:
          param_14 = 1;
        }
        else {
          if (0xc460ae40 < param_1) {
            uVar3 = 0xc4661c64;
            goto LAB_0c700c30;
          }
          if (param_1 == 0xbfbe4dde) goto LAB_0c700bf2;
          if (param_1 != 0xc3dc13c2) goto LAB_0c700b54;
          uVar3 = 0x86e58b48;
        }
      }
      else if (param_1 == 0xdb6b2c95) {
        param_21 = param_21 + 1;
        unaff_r5 = unaff_r5 + -1;
        uVar3 = 0xaaf052c1;
      }
      else if (param_1 < 0xdb6b2c96) {
        if (param_1 == 0xcea037d6) {
          *(uint *)(*unaff_r9 + param_8 * 4) = *(uint *)(*unaff_r8 + param_8 * 4) & param_10;
          uVar3 = 0xc8fe3f49;
        }
        else if (param_1 < 0xcea037d7) {
          if (param_1 == 0xc8fe3f49) {
            uVar3 = 0x7313071b;
          }
          else {
            if (0xc8fe3f49 < param_1) {
              if (param_1 != 0xcc53153a) {
                if (param_1 != 0xcda3e394) goto LAB_0c700b54;
                goto LAB_0c7010b2;
              }
              goto LAB_0c700c34;
            }
            if (param_1 == param_3) {
              param_24 = param_27;
LAB_0c700bfe:
              uVar3 = 0x573c99e3;
            }
            else {
              if (param_1 != 0xc8698a3b) goto LAB_0c700b54;
              uVar3 = 0x7a8b2ca;
            }
          }
        }
        else if (param_1 == 0xd51c7664) {
          unaff_r6 = FUN_0c67e7f8(param_20,param_19,param_15,0);
          param_11 = param_20 - param_15 * unaff_r6;
          param_6 = param_16 & 0xffff;
          param_17 = (unaff_r6 & 0xffff) * param_6;
          param_7 = param_16 >> 0x10;
          param_5 = (unaff_r6 >> 0x10) * param_7;
          uVar3 = 0x86e58b48;
          param_23 = param_6 * (unaff_r6 >> 0x10);
          uVar4 = param_7 * (unaff_r6 & 0xffff);
          bVar6 = CARRY4(param_23,uVar4);
          param_23 = param_23 + uVar4;
          param_29 = param_26;
          uVar4 = 0x2aad294d;
LAB_0c7013f2:
          if (bVar6) {
            uVar3 = uVar4;
          }
        }
        else if (param_1 < 0xd51c7665) {
          if (param_1 != 0xcffd6d82) {
            if (param_1 != 0xd2d2f395) goto LAB_0c700b54;
            param_24 = (int *)FUN_0c700818();
            goto LAB_0c700bfe;
          }
          iVar2 = unaff_r4 + 1;
          func_0x0c4c8980(*unaff_r7 + param_9 * 4,0,(iVar2 - param_9) * 4);
          unaff_r7[1] = iVar2;
          uVar3 = 0x8078a18b;
          param_9 = iVar2;
        }
        else {
          if (param_1 != 0xd5efbb67) {
            if (param_1 != 0xd646148d) goto LAB_0c700b54;
            FUN_0c6feffc(iVar2,unaff_r7,(int)unaff_d8);
            goto LAB_0c700f1a;
          }
          unaff_r6 = 0xffffffff;
          uVar3 = 0x4fb9a614;
        }
      }
      else {
        if (param_1 == 0xeace7125) {
          param_26 = unaff_r5[-2];
          goto LAB_0c700be8;
        }
        if (param_1 < 0xeace7126) {
          if (param_1 == 0xe6bed0cf) goto LAB_0c700c0a;
          if (param_1 < 0xe6bed0d0) {
            if (param_1 != _FUN_0c70126c) {
              if (param_1 != 0xe5ee5856) goto LAB_0c700b54;
              goto LAB_0c701126;
            }
            uVar3 = 0x8078a18b;
            bVar6 = (param_31._3_1_ & 1) == 0;
            uVar4 = 0x585ea872;
            goto LAB_0c7012b4;
          }
          if (param_1 != 0xe9c1e808) {
            if (param_1 != 0xe9f0b910) goto LAB_0c700b54;
            return param_32;
          }
          param_9 = unaff_r7[1];
          unaff_r4 = unaff_r8[1];
          iVar2 = param_9;
          if (unaff_r4 < param_9) {
            iVar2 = 0;
          }
          param_31._3_1_ = (byte)iVar2;
          uVar3 = _FUN_0c70126c;
          if (param_9 <= unaff_r4) {
            param_31._3_1_ = 1;
          }
        }
        else if (param_1 == 0xfc7288e3) {
          FUN_0c6feffc(iVar2,unaff_r7,(int)unaff_d8);
          uVar3 = 0x91c817c;
        }
        else {
          if (0xfc7288e3 < param_1) {
            if (param_1 != 0xfdd438e3) goto LAB_0c700b54;
            iVar2 = FUN_0c70266c(param_18,param_13);
            uVar3 = 0x1ecf4375;
            param_16 = param_25;
            uVar4 = 0x197ea61b;
            goto LAB_0c7011a0;
          }
          if (param_1 == 0xf229d5f3) {
            *(uint *)(*unaff_r9 + param_8 * 4) = *(uint *)(*unaff_r8 + param_8 * 4) & param_10;
            goto LAB_0c700ff6;
          }
          if (param_1 != 0xf446a875) goto LAB_0c700b54;
          uVar3 = 0x6e0e4ccd;
          bVar6 = (param_31._1_1_ & 1) == 0;
          uVar4 = 0x1e17e7aa;
LAB_0c7012b4:
          if (!bVar6) {
            uVar3 = uVar4;
          }
        }
      }
    }
    else {
      uVar3 = param_4 + 0xcf85bf3f;
      if (param_1 == uVar3) {
        param_7 = param_5;
        param_6 = param_17;
        uVar3 = 0xcda3e394;
      }
      else if (param_1 < uVar3 || param_1 == uVar3) {
        if (param_1 == 0x1e17e7aa) {
          param_7 = param_7 - 1;
          uVar3 = 0x6e0e4ccd;
        }
        else if (param_1 < 0x1e17e7ab) {
          if (param_1 == 0x91c817c) {
            uVar3 = 0x940098c8;
          }
          else if (param_1 < 0x91c817d) {
            if (param_1 == 0x338dbce) {
              FUN_0c7006c0();
              uVar3 = 0x27b2090d;
LAB_0c70151c:
              param_14 = 0;
            }
            else if (param_1 < 0x338dbcf) {
              if (param_1 == 0xb34e03) {
                FUN_0c7006c0();
                uVar3 = 0x12362032;
                goto LAB_0c70150c;
              }
              if (param_1 != 0x30ad51d) goto LAB_0c700b54;
              param_5 = param_5 + 1;
              uVar3 = 0x7334d774;
            }
            else {
              if (param_1 == 0x7a8b2ca) {
                param_19 = *unaff_r5;
                uVar3 = 0x2e1e7409;
                param_20 = unaff_r5[-1];
                param_31._2_1_ = param_15 == param_19;
                goto LAB_0c701380;
              }
              if (param_1 != 0x8701f49) goto LAB_0c700b54;
LAB_0c700c1c:
              uVar3 = 0x36486f93;
            }
          }
          else if (param_1 == 0x12362032) {
LAB_0c700bc2:
            uVar3 = 0x58393b61;
          }
          else {
            if (param_1 < 0x12362033) {
              if (param_1 == 0xd8e0f4e) {
LAB_0c700bf2:
                uVar3 = 0x4c0bb83e;
                goto LAB_0c700b4c;
              }
              uVar3 = 0xfdf8e46;
            }
            else {
              if (param_1 == 0x163a899e) {
                param_25 = 0;
                goto LAB_0c700bb8;
              }
              uVar3 = 0x197ea61b;
            }
LAB_0c700c30:
            if (param_1 != uVar3) goto LAB_0c700b54;
LAB_0c700c34:
            uVar3 = 0x6de3f291;
          }
        }
        else if (param_1 == 0x2aad294d) {
LAB_0c701532:
          uVar3 = 0xc507c33a;
        }
        else if (param_1 < 0x2aad294e) {
          if (param_1 == 0x2735e706) {
            uVar1 = FUN_0c7008f0(unaff_r8);
            unaff_r8[3] = 0;
            unaff_d8 = CONCAT44(iVar2,uVar1);
            iVar2 = FUN_0c6fed48(unaff_r7,param_22,uVar1);
            uVar3 = 0xe5ee5856;
            uVar4 = 0xc4661c64;
LAB_0c7011a0:
            if (iVar2 == 0) {
              uVar3 = uVar4;
            }
          }
          else if (param_1 < 0x2735e707) {
            if (param_1 == 0x1ecf4375) {
              param_18[3] = *(uint *)(param_22 + 0xc) ^ *(uint *)(param_28 + 0xc);
              param_18[1] = param_13;
              param_12 = *param_18 + param_13 * 4;
              iVar2 = FUN_0c70266c(unaff_r9,unaff_r4 + 1);
              uVar3 = 0x552458b1;
              uVar4 = 0xcc53153a;
              goto LAB_0c7011a0;
            }
            uVar3 = 0x1f910a2d;
LAB_0c700c6a:
            if (param_1 != uVar3) goto LAB_0c700b54;
            uVar3 = 0x869584ad;
          }
          else {
            if (param_1 == 0x27b2090d) {
              FUN_0c7006c0();
              uVar3 = 0x471cd294;
              goto LAB_0c70151c;
            }
            uVar4 = 0x27bb8fcb;
LAB_0c700c84:
            uVar3 = _FUN_0c700ea8;
            if (param_1 != uVar4) goto LAB_0c700b54;
          }
        }
        else if (param_1 == 0x36486f93) {
          uVar3 = param_6;
          if (param_16 <= param_6) {
            uVar3 = 0;
          }
          param_31._1_1_ = (byte)uVar3;
          uVar3 = 0xf446a875;
          if (param_16 > param_6) {
            param_31._1_1_ = 1;
          }
        }
        else {
          if (0x36486f93 < param_1) {
            if (param_1 != 0x36d9dc90) {
              if (param_1 != 0x3f858561) goto LAB_0c700b54;
              param_10 = FUN_0c705884(unaff_r11,unaff_r11,*unaff_r9,unaff_r4);
              *unaff_r5 = *unaff_r5 + param_10;
              *(uint *)(param_12 + -4) = unaff_r6;
              param_12 = param_12 + -4;
              goto LAB_0c700cf0;
            }
            param_5 = param_5 + 0x10000;
            goto LAB_0c701532;
          }
          if (param_1 == 0x2e1e7409) {
            uVar3 = 0x68bbe9d1;
            bVar6 = (param_31._2_1_ & 1) == 0;
            uVar4 = 0xd5efbb67;
            goto LAB_0c7012b4;
          }
          if (param_1 != 0x330f0a92) goto LAB_0c700b54;
          param_19 = *unaff_r5;
          uVar3 = 0x7a8b2ca;
          param_20 = unaff_r5[-1];
LAB_0c701380:
          param_11 = 0;
        }
      }
      else if (param_1 == _FUN_0c700ea8) {
        uVar3 = 0x163a899e;
      }
      else if (param_1 < _FUN_0c700ea8 || param_1 == _FUN_0c700ea8) {
        if (param_1 == 0x4fb9a614) {
          uVar1 = FUN_0c704e40(*unaff_r9,*unaff_r8,unaff_r4,unaff_r6);
          unaff_r11 = unaff_r11 + -1;
          *(undefined4 *)(*unaff_r9 + unaff_r4 * 4) = uVar1;
          iVar2 = FUN_0c705ab0(unaff_r11,unaff_r11,*unaff_r9,unaff_r4 + 1);
          param_10 = -iVar2;
          unaff_r6 = unaff_r6 - iVar2;
          param_8 = 0;
          uVar3 = 0x859be6fe;
        }
        else if (param_1 < 0x4fb9a615) {
          uVar3 = 0x4fb9a614;
          if (param_1 != 0x4c0bb83e) {
            if (param_1 < 0x4c0bb83f) {
              if (param_1 == 0x471cd294) goto LAB_0c700bc2;
              if (param_1 != 0x49791008) goto LAB_0c700b54;
              param_32 = param_14;
              uVar3 = 0xe9f0b910;
            }
            else if (param_1 == 0x4c9e8896) {
              param_7 = param_5;
              param_6 = param_17;
              uVar3 = 0x466dac51;
            }
            else {
              if (param_1 != 0x4f6d84cd) goto LAB_0c700b54;
              uVar3 = 0x88ead291;
              if (param_7 == param_11) {
                uVar3 = 0x7210d578;
              }
            }
          }
        }
        else if (param_1 == 0x58393b61) {
LAB_0c700c0a:
          uVar3 = 0x49791008;
        }
        else if (param_1 < 0x58393b62) {
          if (param_1 == 0x552458b1) {
            param_21 = 0;
            uVar3 = 0xaaf052c1;
          }
          else {
            if (param_1 != 0x573c99e3) goto LAB_0c700b54;
            unaff_r9 = (int *)FUN_0c700818();
            unaff_r7 = (int *)FUN_0c700818();
            unaff_r8 = (int *)FUN_0c700818();
            param_18 = param_24;
            uVar3 = 0x5aad97f6;
            if (unaff_r8 == (int *)0x0) {
              uVar3 = 0x1f910a2d;
            }
          }
        }
        else {
          if (param_1 != 0x585ea872) {
            uVar3 = 0x58bb133a;
            goto LAB_0c700c30;
          }
          iVar2 = FUN_0c70266c(unaff_r7,unaff_r4 + 1);
          if (iVar2 == 0) {
            uVar3 = 0xfdf8e46;
          }
          else {
            uVar3 = 0xcffd6d82;
          }
        }
      }
      else if (param_1 == 0x6e0e4ccd) {
        param_6 = param_6 - param_16;
LAB_0c7010b2:
        uVar3 = 0x5ef886b6;
      }
      else if (param_1 < 0x6e0e4cce) {
        if (param_1 == 0x5ef886b6) {
          uVar3 = 0x4f6d84cd;
          if (param_7 < param_11) {
            uVar3 = 0xd8e0f4e;
          }
        }
        else {
          if (param_1 < 0x5ef886b7) {
            if (param_1 != 0x5aad97f6) {
              uVar3 = 0x5dc00aed;
              goto LAB_0c700c6a;
            }
            iVar2 = FUN_0c70276c(unaff_r8,param_28);
            uVar3 = 0x2735e706;
            uVar4 = 0x93864116;
            goto LAB_0c7011a0;
          }
          if (param_1 == 0x68bbe9d1) {
            uVar3 = 0xeace7125;
            if (unaff_r11 == unaff_r5) {
              uVar3 = 0xad835650;
            }
          }
          else {
            if (param_1 != 0x6de3f291) goto LAB_0c700b54;
            uVar3 = 0x27b2090d;
          }
        }
      }
      else if (param_1 != 0x7334d774) {
        if (param_1 < 0x7334d775) {
          if (param_1 == 0x7210d578) {
            uVar3 = 0x88ead291;
            if (param_6 <= param_29) {
              uVar3 = 0xd8e0f4e;
            }
          }
          else {
            if (param_1 != 0x7313071b) goto LAB_0c700b54;
            param_8 = param_8 + 1;
            uVar3 = 0x859be6fe;
          }
        }
        else {
          if (param_1 != 0x75582199) goto LAB_0c700b54;
LAB_0c700f1a:
          uVar3 = 0xfc7288e3;
        }
      }
    }
LAB_0c700b4c:
    while( true ) {
      param_3 = 0xc555ab21;
      param_2 = 0x9c5d12ed;
      in_r12 = 0xad835650;
      param_1 = uVar3;
LAB_0c700b54:
      param_4 = 0x76e7ed12;
      in_CY = 0x76e7ed11 < param_1;
      in_ZR = param_1 == 0x76e7ed12;
      if (!(bool)in_ZR) break;
LAB_0c700cf0:
      uVar3 = 0xabc342c0;
    }
  } while( true );
}



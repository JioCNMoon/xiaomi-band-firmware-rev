// FUN_0c700ea8 @ 0xc700ea8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0c700ea8(undefined1 *param_1,undefined1 *param_2,uint param_3,int param_4,int param_5,
            int param_6,uint param_7,uint param_8,int param_9,int param_10,undefined4 param_11,
            uint param_12,uint param_13,uint param_14,int *param_15,uint param_16,uint param_17,
            int param_18,int param_19,uint param_20,int *param_21,uint param_22,uint param_23,
            int *param_24,int param_25,uint param_26,undefined4 param_27,undefined4 param_28,
            undefined4 param_29)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  uint unaff_r4;
  uint uVar8;
  uint *unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  int *piVar9;
  int *unaff_r8;
  int *unaff_r9;
  uint *unaff_r11;
  undefined1 *in_r12;
  uint in_lr;
  bool bVar10;
  undefined8 unaff_d8;
  uint uStack_4;
  
  piVar9 = *(int **)(param_1 + unaff_r6);
  puVar3 = (undefined1 *)(param_3 >> 10);
  uVar8 = unaff_r4;
  uStack_4 = in_lr;
  if (param_4 != -0xf && param_4 + 0xf < 0 == SCARRY4(param_4,0xf)) goto LAB_0c700dd4;
  unaff_r6 = unaff_r6 + 0xd9;
  *(short *)(unaff_r4 + 0x2a) = (short)param_2;
  bVar10 = CARRY4((uint)param_1,(uint)param_1);
  iVar2 = (int)param_1 * 2;
  puVar4 = &stack0x00000300;
  if (param_1 == (undefined1 *)0x0) {
    param_1 = (undefined1 *)0x258;
    uVar8 = 0x8b02ecbd;
    unaff_r8 = piRam0000025c;
  }
  *(short *)(param_2 + 0x26) = (short)unaff_r5;
  piVar9 = (int *)0x4b70d81b;
  if (-1 < iVar2) goto LAB_0c700c30;
  puVar3[8] = (char)param_1;
  if (bVar10) goto LAB_0c700c6a;
  puVar3 = (undefined1 *)(uint)*(ushort *)((int)unaff_r5 + 6);
  *(short *)(*(int *)(puVar4 + (int)param_2) + 0x34) = (short)*(int *)(puVar4 + (int)param_2);
  unaff_r8 = *(int **)(param_2 + 0x2f0);
  param_1 = (undefined1 *)(int)(char)puVar3[(int)param_2];
  unaff_r5 = (uint *)&stack0x00000200;
  uVar8 = 0x9926bfc6;
  unaff_r6 = *(uint *)(param_2 + 0x60);
LAB_0c700eec:
  if (param_1 != (undefined1 *)0x7334d774) {
    if ((undefined1 *)0x7334d774 < param_1) {
      if (param_1 != (undefined1 *)0x75582199) goto LAB_0c700b54;
      goto LAB_0c700f1a;
    }
    if (param_1 == (undefined1 *)0x7210d578) {
      puVar4 = (undefined1 *)0x88ead291;
      if (unaff_r7 <= param_26) {
        puVar4 = (undefined1 *)0xd8e0f4e;
      }
    }
    else {
      if (param_1 != (undefined1 *)0x7313071b) goto LAB_0c700b54;
      param_5 = param_5 + 1;
      puVar4 = (undefined1 *)0x859be6fe;
    }
  }
LAB_0c700b4c:
  do {
    puVar3 = (undefined1 *)0xc555ab21;
    param_2 = (undefined1 *)0x9c5d12ed;
    in_r12 = (undefined1 *)0xad835650;
    param_1 = puVar4;
LAB_0c700b54:
    if (param_1 == (undefined1 *)0x76e7ed12) {
LAB_0c700cf0:
      puVar4 = (undefined1 *)0xabc342c0;
      goto LAB_0c700b4c;
    }
    iVar2 = (int)((ulonglong)unaff_d8 >> 0x20);
    if (param_1 < (undefined1 *)0x76e7ed13) {
      puVar4 = (undefined1 *)0x466dac51;
      if (param_1 == (undefined1 *)0x466dac51) {
        puVar4 = (undefined1 *)0xcda3e394;
        unaff_r7 = param_14;
        uStack_4 = unaff_r4;
        goto LAB_0c700b4c;
      }
      if (param_1 < (undefined1 *)0x466dac52) {
        if (param_1 == (undefined1 *)0x1e17e7aa) {
          uStack_4 = uStack_4 - 1;
          puVar4 = (undefined1 *)0x6e0e4ccd;
          goto LAB_0c700b4c;
        }
        if (param_1 < (undefined1 *)0x1e17e7ab) {
          if (param_1 == (undefined1 *)0x91c817c) {
            puVar4 = (undefined1 *)0x940098c8;
            goto LAB_0c700b4c;
          }
          if ((undefined1 *)0x91c817c < param_1) {
            if (param_1 != (undefined1 *)0x12362032) {
              if (param_1 < (undefined1 *)0x12362033) {
                if (param_1 == (undefined1 *)0xd8e0f4e) goto LAB_0c700bf2;
                puVar4 = (undefined1 *)0xfdf8e46;
              }
              else {
                if (param_1 == (undefined1 *)0x163a899e) {
                  param_22 = 0;
                  goto LAB_0c700bb8;
                }
                puVar4 = (undefined1 *)0x197ea61b;
              }
              goto LAB_0c700c30;
            }
LAB_0c700bc2:
            puVar4 = (undefined1 *)0x58393b61;
            goto LAB_0c700b4c;
          }
          if (param_1 == (undefined1 *)0x338dbce) {
            FUN_0c7006c0();
            puVar4 = (undefined1 *)0x27b2090d;
LAB_0c70151c:
            param_11 = 0;
            goto LAB_0c700b4c;
          }
          if (param_1 < (undefined1 *)0x338dbcf) {
            if (param_1 == (undefined1 *)0xb34e03) {
              FUN_0c7006c0();
              puVar4 = (undefined1 *)0x12362032;
              goto LAB_0c70150c;
            }
            if (param_1 == (undefined1 *)0x30ad51d) {
              unaff_r4 = unaff_r4 + 1;
              puVar4 = (undefined1 *)0x7334d774;
              goto LAB_0c700b4c;
            }
          }
          else {
            if (param_1 == (undefined1 *)0x7a8b2ca) {
              param_16 = *unaff_r5;
              puVar4 = (undefined1 *)0x2e1e7409;
              param_17 = unaff_r5[-1];
              param_28._2_1_ = param_12 == param_16;
LAB_0c701380:
              param_8 = 0;
              goto LAB_0c700b4c;
            }
            if (param_1 == (undefined1 *)0x8701f49) goto LAB_0c700c1c;
          }
          goto LAB_0c700b54;
        }
        if (param_1 != (undefined1 *)0x2aad294d) {
          if (param_1 < (undefined1 *)0x2aad294e) {
            if (param_1 == (undefined1 *)0x2735e706) {
              uVar1 = FUN_0c7008f0(unaff_r8);
              unaff_r8[3] = 0;
              unaff_d8 = CONCAT44(iVar2,uVar1);
              iVar2 = FUN_0c6fed48(piVar9,param_19,uVar1);
              puVar4 = (undefined1 *)0xe5ee5856;
              puVar3 = (undefined1 *)0xc4661c64;
            }
            else {
              if ((undefined1 *)0x2735e706 < param_1) {
                if (param_1 != (undefined1 *)0x27b2090d) {
                  puVar5 = (undefined1 *)0x27bb8fcb;
                  goto LAB_0c700c84;
                }
                FUN_0c7006c0();
                puVar4 = (undefined1 *)0x471cd294;
                goto LAB_0c70151c;
              }
              if (param_1 != (undefined1 *)0x1ecf4375) {
                puVar4 = (undefined1 *)0x1f910a2d;
                goto LAB_0c700c6a;
              }
              param_15[3] = *(uint *)(param_19 + 0xc) ^ *(uint *)(param_25 + 0xc);
              param_15[1] = param_10;
              param_9 = *param_15 + param_10 * 4;
              iVar2 = FUN_0c70266c(unaff_r9,uVar8 + 1);
              puVar4 = (undefined1 *)0x552458b1;
              puVar3 = (undefined1 *)0xcc53153a;
            }
            goto LAB_0c7011a0;
          }
          if (param_1 == (undefined1 *)0x36486f93) {
            uVar6 = unaff_r7;
            if (param_13 <= unaff_r7) {
              uVar6 = 0;
            }
            param_28._1_1_ = (byte)uVar6;
            puVar4 = (undefined1 *)0xf446a875;
            if (param_13 > unaff_r7) {
              param_28._1_1_ = 1;
            }
            goto LAB_0c700b4c;
          }
          if (param_1 < (undefined1 *)0x36486f94) {
            if (param_1 == (undefined1 *)0x2e1e7409) {
              puVar4 = (undefined1 *)0x68bbe9d1;
              bVar10 = (param_28._2_1_ & 1) == 0;
              puVar3 = (undefined1 *)0xd5efbb67;
              goto LAB_0c7012b4;
            }
            if (param_1 == (undefined1 *)0x330f0a92) {
              param_16 = *unaff_r5;
              puVar4 = (undefined1 *)0x7a8b2ca;
              param_17 = unaff_r5[-1];
              goto LAB_0c701380;
            }
            goto LAB_0c700b54;
          }
          if (param_1 != (undefined1 *)0x36d9dc90) {
            if (param_1 == (undefined1 *)0x3f858561) {
              param_7 = FUN_0c705884(unaff_r11,unaff_r11,*unaff_r9,uVar8);
              *unaff_r5 = *unaff_r5 + param_7;
              *(uint *)(param_9 + -4) = unaff_r6;
              param_9 = param_9 + -4;
              goto LAB_0c700cf0;
            }
            goto LAB_0c700b54;
          }
          unaff_r4 = unaff_r4 + 0x10000;
        }
        puVar4 = (undefined1 *)0xc507c33a;
        goto LAB_0c700b4c;
      }
      if (param_1 == _FUN_0c700ea8) {
        puVar4 = (undefined1 *)0x163a899e;
        goto LAB_0c700b4c;
      }
      if (_FUN_0c700ea8 < param_1) {
        if (param_1 == (undefined1 *)0x6e0e4ccd) {
          unaff_r7 = unaff_r7 - param_13;
LAB_0c7010b2:
          puVar4 = (undefined1 *)0x5ef886b6;
          goto LAB_0c700b4c;
        }
        if ((undefined1 *)0x6e0e4ccd < param_1) goto LAB_0c700eec;
LAB_0c700dd4:
        if (param_1 == (undefined1 *)0x5ef886b6) {
          puVar4 = (undefined1 *)0x4f6d84cd;
          if (uStack_4 < param_8) {
            puVar4 = (undefined1 *)0xd8e0f4e;
          }
          goto LAB_0c700b4c;
        }
        if (param_1 < (undefined1 *)0x5ef886b7) {
          if (param_1 == (undefined1 *)0x5aad97f6) {
            iVar2 = FUN_0c70276c(unaff_r8,param_25);
            puVar4 = (undefined1 *)0x2735e706;
            puVar3 = (undefined1 *)0x93864116;
LAB_0c7011a0:
            if (iVar2 == 0) {
              puVar4 = puVar3;
            }
            goto LAB_0c700b4c;
          }
          puVar4 = (undefined1 *)0x5dc00aed;
LAB_0c700c6a:
          if (param_1 == puVar4) {
            puVar4 = (undefined1 *)0x869584ad;
            goto LAB_0c700b4c;
          }
        }
        else {
          if (param_1 == (undefined1 *)0x68bbe9d1) {
            puVar4 = (undefined1 *)0xeace7125;
            if (unaff_r11 == unaff_r5) {
              puVar4 = (undefined1 *)0xad835650;
            }
            goto LAB_0c700b4c;
          }
          if (param_1 == (undefined1 *)0x6de3f291) {
            puVar4 = (undefined1 *)0x27b2090d;
            goto LAB_0c700b4c;
          }
        }
        goto LAB_0c700b54;
      }
      if (param_1 == (undefined1 *)0x4fb9a614) {
        uVar1 = FUN_0c704e40(*unaff_r9,*unaff_r8,uVar8,unaff_r6);
        unaff_r11 = unaff_r11 + -1;
        *(undefined4 *)(*unaff_r9 + uVar8 * 4) = uVar1;
        iVar2 = FUN_0c705ab0(unaff_r11,unaff_r11,*unaff_r9,uVar8 + 1);
        param_7 = -iVar2;
        unaff_r6 = unaff_r6 - iVar2;
        param_5 = 0;
        puVar4 = (undefined1 *)0x859be6fe;
        goto LAB_0c700b4c;
      }
      if (param_1 < (undefined1 *)0x4fb9a615) {
        puVar4 = (undefined1 *)0x4fb9a614;
        if (param_1 == (undefined1 *)0x4c0bb83e) goto LAB_0c700b4c;
        if (param_1 < (undefined1 *)0x4c0bb83f) {
          if (param_1 == (undefined1 *)0x471cd294) goto LAB_0c700bc2;
          if (param_1 == (undefined1 *)0x49791008) {
            param_29 = param_11;
            puVar4 = (undefined1 *)0xe9f0b910;
            goto LAB_0c700b4c;
          }
        }
        else {
          if (param_1 == (undefined1 *)0x4c9e8896) {
            puVar4 = (undefined1 *)0x466dac51;
            unaff_r7 = param_14;
            uStack_4 = unaff_r4;
            goto LAB_0c700b4c;
          }
          if (param_1 == (undefined1 *)0x4f6d84cd) {
            puVar4 = (undefined1 *)0x88ead291;
            if (uStack_4 == param_8) {
              puVar4 = (undefined1 *)0x7210d578;
            }
            goto LAB_0c700b4c;
          }
        }
        goto LAB_0c700b54;
      }
      if (param_1 == (undefined1 *)0x58393b61) goto LAB_0c700c0a;
      if ((undefined1 *)0x58393b61 < param_1) {
        if (param_1 != (undefined1 *)0x585ea872) {
          puVar4 = (undefined1 *)0x58bb133a;
          goto LAB_0c700c30;
        }
        iVar2 = FUN_0c70266c(piVar9,uVar8 + 1);
        if (iVar2 == 0) {
          puVar4 = (undefined1 *)0xfdf8e46;
        }
        else {
          puVar4 = (undefined1 *)0xcffd6d82;
        }
        goto LAB_0c700b4c;
      }
      if (param_1 == (undefined1 *)0x552458b1) {
        param_18 = 0;
        puVar4 = (undefined1 *)0xaaf052c1;
        goto LAB_0c700b4c;
      }
      if (param_1 != (undefined1 *)0x573c99e3) goto LAB_0c700b54;
      unaff_r9 = (int *)FUN_0c700818();
      piVar9 = (int *)FUN_0c700818();
      unaff_r8 = (int *)FUN_0c700818();
      param_15 = param_21;
      puVar4 = (undefined1 *)0x5aad97f6;
      if (unaff_r8 == (int *)0x0) {
        puVar4 = (undefined1 *)0x1f910a2d;
      }
      goto LAB_0c700b4c;
    }
    if (param_1 == (undefined1 *)0xc507c33a) {
      unaff_r4 = unaff_r4 + 0x10000;
      puVar4 = (undefined1 *)0xc3dc13c2;
      goto LAB_0c700b4c;
    }
    if (param_1 < (undefined1 *)0xc507c33b) {
      if (param_1 == param_2) {
        iVar7 = *(int *)(param_19 + 0xc);
        piVar9[1] = uVar8;
        piVar9[3] = iVar7;
        puVar4 = (undefined1 *)0x940098c8;
        if (iVar2 != 0) {
          puVar4 = (undefined1 *)0x75582199;
        }
        goto LAB_0c700b4c;
      }
      if (param_2 < param_1) {
        if (param_1 == in_r12) {
          param_23 = 0;
          goto LAB_0c700be8;
        }
        if (param_1 <= in_r12) {
          if (param_1 == (undefined1 *)0xa98e2089) {
            puVar4 = (undefined1 *)0xdb6b2c95;
            goto LAB_0c700b4c;
          }
          if (param_1 < (undefined1 *)0xa98e208a) {
            if (param_1 == (undefined1 *)0xa2ca7ea5) {
              param_6 = piVar9[1];
              uVar8 = unaff_r8[1];
              goto LAB_0c701126;
            }
            if (param_1 == (undefined1 *)0xa815a7c8) {
LAB_0c700ff6:
              puVar4 = (undefined1 *)0xcea037d6;
              goto LAB_0c700b4c;
            }
          }
          else {
            if (param_1 == (undefined1 *)0xaaf052c1) {
              puVar4 = (undefined1 *)0x9c5d12ed;
              if (param_18 < param_10) {
                puVar4 = (undefined1 *)0xc8698a3b;
              }
              goto LAB_0c700b4c;
            }
            if (param_1 == (undefined1 *)0xabc342c0) {
              param_7 = FUN_0c705884(unaff_r11,unaff_r11,*unaff_r9,uVar8);
              *unaff_r5 = *unaff_r5 + param_7;
              *(uint *)(param_9 + -4) = unaff_r6;
              param_9 = param_9 + -4;
              puVar4 = (undefined1 *)0xa98e2089;
              goto LAB_0c700b4c;
            }
          }
          goto LAB_0c700b54;
        }
        if (param_1 == (undefined1 *)0xc460ae40) {
          FUN_0c7006c0();
          puVar4 = (undefined1 *)0xb34e03;
LAB_0c70150c:
          param_11 = 1;
          goto LAB_0c700b4c;
        }
        if (param_1 < (undefined1 *)0xc460ae41) {
          if (param_1 == (undefined1 *)0xbfbe4dde) {
LAB_0c700bf2:
            puVar4 = (undefined1 *)0x4c0bb83e;
            goto LAB_0c700b4c;
          }
          if (param_1 == (undefined1 *)0xc3dc13c2) {
            puVar4 = (undefined1 *)0x86e58b48;
            goto LAB_0c700b4c;
          }
          goto LAB_0c700b54;
        }
        puVar4 = (undefined1 *)0xc4661c64;
      }
      else {
        if (param_1 == (undefined1 *)0x8dcdca53) {
          param_22 = *(uint *)(*unaff_r8 + (uVar8 - 2) * 4);
LAB_0c700bb8:
          puVar4 = (undefined1 *)0xfdd438e3;
          goto LAB_0c700b4c;
        }
        if (param_1 < (undefined1 *)0x8dcdca54) {
          if (param_1 == (undefined1 *)0x869584ad) {
            puVar4 = (undefined1 *)0x58bb133a;
            goto LAB_0c700b4c;
          }
          if (param_1 < (undefined1 *)0x869584ae) {
            if (param_1 == (undefined1 *)0x8078a18b) {
              param_10 = param_6 - uVar8;
              unaff_r11 = (uint *)(*piVar9 + param_10 * 4);
              unaff_r5 = (uint *)(*piVar9 + (param_6 + -1) * 4);
              param_12 = *(uint *)(*unaff_r8 + (uVar8 - 1) * 4);
              puVar4 = (undefined1 *)0x8dcdca53;
              if (uVar8 == 1) {
                puVar4 = (undefined1 *)0x27bb8fcb;
              }
              goto LAB_0c700b4c;
            }
            if (param_1 == (undefined1 *)0x859be6fe) {
              puVar4 = (undefined1 *)0xa815a7c8;
              if ((int)uVar8 <= param_5) {
                puVar4 = (undefined1 *)0x76e7ed12;
              }
              goto LAB_0c700b4c;
            }
            goto LAB_0c700b54;
          }
          if (param_1 == (undefined1 *)0x86e58b48) {
            puVar4 = (undefined1 *)0x7334d774;
            unaff_r4 = unaff_r4 + (param_20 >> 0x10);
            bVar10 = CARRY4(param_14,param_20 * 0x10000);
            param_14 = param_14 + param_20 * 0x10000;
            puVar3 = (undefined1 *)0x30ad51d;
          }
          else {
            if (param_1 != (undefined1 *)0x88ead291) goto LAB_0c700b54;
            puVar4 = (undefined1 *)0x8701f49;
            bVar10 = CARRY4(param_8,param_12);
            param_8 = param_8 + param_12;
            unaff_r6 = unaff_r6 - 1;
            puVar3 = (undefined1 *)0xbfbe4dde;
          }
LAB_0c7013f2:
          if (bVar10) {
            puVar4 = puVar3;
          }
          goto LAB_0c700b4c;
        }
        if (param_1 == (undefined1 *)0x940098c8) {
          puVar4 = (undefined1 *)0xb34e03;
          goto LAB_0c700b4c;
        }
        if ((undefined1 *)0x940098c8 < param_1) {
          if (param_1 == (undefined1 *)0x9926bfc6) {
            puVar4 = (undefined1 *)0xc555ab21;
            if (param_24 == (int *)0x0) {
              puVar4 = (undefined1 *)0xd2d2f395;
            }
            goto LAB_0c700b4c;
          }
          puVar5 = (undefined1 *)0x9b9e6321;
LAB_0c700c84:
          puVar4 = _FUN_0c700ea8;
          if (param_1 == puVar5) goto LAB_0c700b4c;
          goto LAB_0c700b54;
        }
        if (param_1 == (undefined1 *)0x936d1fd1) {
LAB_0c700c1c:
          puVar4 = (undefined1 *)0x36486f93;
          goto LAB_0c700b4c;
        }
        puVar4 = (undefined1 *)0x93864116;
      }
LAB_0c700c30:
      if (param_1 == puVar4) {
LAB_0c700c34:
        puVar4 = (undefined1 *)0x6de3f291;
        goto LAB_0c700b4c;
      }
      goto LAB_0c700b54;
    }
    if (param_1 == (undefined1 *)0xdb6b2c95) {
      param_18 = param_18 + 1;
      unaff_r5 = unaff_r5 + -1;
      puVar4 = (undefined1 *)0xaaf052c1;
      goto LAB_0c700b4c;
    }
    if ((undefined1 *)0xdb6b2c95 < param_1) {
      if (param_1 == (undefined1 *)0xeace7125) {
        param_23 = unaff_r5[-2];
LAB_0c700be8:
        puVar4 = (undefined1 *)0xd51c7664;
        goto LAB_0c700b4c;
      }
      if (param_1 < (undefined1 *)0xeace7126) {
        if (param_1 == (undefined1 *)0xe6bed0cf) {
LAB_0c700c0a:
          puVar4 = (undefined1 *)0x49791008;
          goto LAB_0c700b4c;
        }
        if ((undefined1 *)0xe6bed0cf < param_1) {
          if (param_1 == (undefined1 *)0xe9c1e808) {
            param_6 = piVar9[1];
            uVar8 = unaff_r8[1];
            iVar2 = param_6;
            if ((int)uVar8 < param_6) {
              iVar2 = 0;
            }
            param_28._3_1_ = (byte)iVar2;
            puVar4 = _FUN_0c70126c;
            if (param_6 <= (int)uVar8) {
              param_28._3_1_ = 1;
              puVar4 = _FUN_0c70126c;
            }
            goto LAB_0c700b4c;
          }
          if (param_1 == (undefined1 *)0xe9f0b910) {
            return param_29;
          }
          goto LAB_0c700b54;
        }
        if (param_1 != _FUN_0c70126c) {
          if (param_1 == (undefined1 *)0xe5ee5856) {
LAB_0c701126:
            puVar4 = (undefined1 *)0xe9c1e808;
            goto LAB_0c700b4c;
          }
          goto LAB_0c700b54;
        }
        puVar4 = (undefined1 *)0x8078a18b;
        bVar10 = (param_28._3_1_ & 1) == 0;
        puVar3 = (undefined1 *)0x585ea872;
      }
      else {
        if (param_1 == (undefined1 *)0xfc7288e3) {
          FUN_0c6feffc(iVar2,piVar9,(int)unaff_d8);
          puVar4 = (undefined1 *)0x91c817c;
          goto LAB_0c700b4c;
        }
        if ((undefined1 *)0xfc7288e3 < param_1) {
          if (param_1 == (undefined1 *)0xfdd438e3) {
            iVar2 = FUN_0c70266c(param_15,param_10);
            puVar4 = (undefined1 *)0x1ecf4375;
            param_13 = param_22;
            puVar3 = (undefined1 *)0x197ea61b;
            goto LAB_0c7011a0;
          }
          goto LAB_0c700b54;
        }
        if (param_1 == (undefined1 *)0xf229d5f3) {
          *(uint *)(*unaff_r9 + param_5 * 4) = *(uint *)(*unaff_r8 + param_5 * 4) & param_7;
          goto LAB_0c700ff6;
        }
        if (param_1 != (undefined1 *)0xf446a875) goto LAB_0c700b54;
        puVar4 = (undefined1 *)0x6e0e4ccd;
        bVar10 = (param_28._1_1_ & 1) == 0;
        puVar3 = (undefined1 *)0x1e17e7aa;
      }
LAB_0c7012b4:
      if (!bVar10) {
        puVar4 = puVar3;
      }
      goto LAB_0c700b4c;
    }
    if (param_1 == (undefined1 *)0xcea037d6) {
      *(uint *)(*unaff_r9 + param_5 * 4) = *(uint *)(*unaff_r8 + param_5 * 4) & param_7;
      puVar4 = (undefined1 *)0xc8fe3f49;
      goto LAB_0c700b4c;
    }
    if (param_1 < (undefined1 *)0xcea037d7) {
      if (param_1 == (undefined1 *)0xc8fe3f49) {
        puVar4 = (undefined1 *)0x7313071b;
        goto LAB_0c700b4c;
      }
      if ((undefined1 *)0xc8fe3f49 < param_1) {
        if (param_1 == (undefined1 *)0xcc53153a) goto LAB_0c700c34;
        if (param_1 == (undefined1 *)0xcda3e394) goto LAB_0c7010b2;
        goto LAB_0c700b54;
      }
      if (param_1 != puVar3) {
        if (param_1 == (undefined1 *)0xc8698a3b) {
          puVar4 = (undefined1 *)0x7a8b2ca;
          goto LAB_0c700b4c;
        }
        goto LAB_0c700b54;
      }
      param_21 = param_24;
LAB_0c700bfe:
      puVar4 = (undefined1 *)0x573c99e3;
      goto LAB_0c700b4c;
    }
    if (param_1 == (undefined1 *)0xd51c7664) {
      unaff_r6 = FUN_0c67e7f8(param_17,param_16,param_12,0);
      param_8 = param_17 - param_12 * unaff_r6;
      unaff_r7 = param_13 & 0xffff;
      param_14 = (unaff_r6 & 0xffff) * unaff_r7;
      uStack_4 = param_13 >> 0x10;
      unaff_r4 = (unaff_r6 >> 0x10) * uStack_4;
      puVar4 = (undefined1 *)0x86e58b48;
      param_20 = unaff_r7 * (unaff_r6 >> 0x10);
      uVar6 = uStack_4 * (unaff_r6 & 0xffff);
      bVar10 = CARRY4(param_20,uVar6);
      param_20 = param_20 + uVar6;
      param_26 = param_23;
      puVar3 = (undefined1 *)0x2aad294d;
      goto LAB_0c7013f2;
    }
    if (param_1 < (undefined1 *)0xd51c7665) {
      if (param_1 == (undefined1 *)0xcffd6d82) {
        iVar2 = uVar8 + 1;
        func_0x0c4c8980(*piVar9 + param_6 * 4,0,(iVar2 - param_6) * 4);
        piVar9[1] = iVar2;
        puVar4 = (undefined1 *)0x8078a18b;
        param_6 = iVar2;
        goto LAB_0c700b4c;
      }
      if (param_1 != (undefined1 *)0xd2d2f395) goto LAB_0c700b54;
      param_21 = (int *)FUN_0c700818();
      goto LAB_0c700bfe;
    }
    if (param_1 == (undefined1 *)0xd5efbb67) {
      unaff_r6 = 0xffffffff;
      puVar4 = (undefined1 *)0x4fb9a614;
      goto LAB_0c700b4c;
    }
    if (param_1 != (undefined1 *)0xd646148d) goto LAB_0c700b54;
    FUN_0c6feffc(iVar2,piVar9,(int)unaff_d8);
LAB_0c700f1a:
    puVar4 = (undefined1 *)0xfc7288e3;
  } while( true );
}



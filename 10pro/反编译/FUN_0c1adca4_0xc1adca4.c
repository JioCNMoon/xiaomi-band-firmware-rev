// FUN_0c1adca4 @ 0xc1adca4  (thumb)

int FUN_0c1adca4(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  int unaff_r4;
  int unaff_r5;
  uint uVar7;
  byte *unaff_r6;
  uint uVar8;
  int unaff_r7;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  
  if (param_1 != 0) goto LAB_0c1adb92;
  iVar5 = *(int *)(unaff_r7 + 0x1c);
  *(int *)(unaff_r4 + 200) = iVar5;
  *(int *)(unaff_r4 + 0x48) = iVar5 - *(int *)(unaff_r4 + 0x4c);
  param_1 = FUN_0c198dc8(unaff_r7 + 0x1c);
  if (param_1 != 0) goto LAB_0c1adb92;
  pbVar4 = *(byte **)(unaff_r7 + 0x1c);
  *(int *)(unaff_r4 + 0xc4) = (int)pbVar4 - *(int *)(unaff_r4 + 200);
  if (*(int *)(unaff_r4 + 0x1c) - 2U < 2) {
    if (pbVar4 != unaff_r6) {
      *(uint *)(unaff_r4 + 0xd4) = (uint)*pbVar4;
      param_1 = ALIPAY_WATCH(unaff_r7 + 0x1c);
      if (param_1 == 0) {
        iVar5 = *(int *)(unaff_r7 + 0x1c);
        *(int *)(unaff_r4 + 0xdc) = iVar5;
        pbVar4 = (byte *)(iVar5 + *(int *)(unaff_r4 + 0xd8));
        *(byte **)(unaff_r7 + 0x1c) = pbVar4;
      }
      else {
        if ((param_1 != -0x62) && (param_1 = param_1 + -0x2180, param_1 != 0)) goto LAB_0c1adb92;
        pbVar4 = *(byte **)(unaff_r7 + 0x1c);
      }
      if (1 < *(int *)(unaff_r4 + 0x1c) - 2U) goto LAB_0c1adce4;
      if (unaff_r6 == pbVar4) goto LAB_0c1adce8;
      *(uint *)(unaff_r4 + 0xe0) = (uint)*pbVar4;
      param_1 = ALIPAY_WATCH(unaff_r7 + 0x1c);
      if (param_1 == 0) {
        iVar5 = *(int *)(unaff_r7 + 0x1c);
        *(int *)(unaff_r4 + 0xe8) = iVar5;
        pbVar4 = (byte *)(iVar5 + *(int *)(unaff_r4 + 0xe4));
        *(byte **)(unaff_r7 + 0x1c) = pbVar4;
      }
      else {
        if ((param_1 != -0x62) && (param_1 = param_1 + -0x2180, param_1 != 0)) goto LAB_0c1adb92;
        pbVar4 = *(byte **)(unaff_r7 + 0x1c);
      }
      if (*(int *)(unaff_r4 + 0x1c) != 3) goto LAB_0c1adce4;
      if (unaff_r6 == pbVar4) goto LAB_0c1adce8;
      param_1 = KZx(unaff_r7 + 0x1c);
      if (param_1 != 0) goto LAB_0c1adb92;
      uVar10 = *(uint *)(unaff_r7 + 0x1c);
      uVar3 = *(int *)(unaff_r4 + 0xf4) + *(int *)(unaff_r4 + 0xf0);
      if (uVar3 <= uVar10) goto LAB_0c1adf86;
      *(byte **)(unaff_r7 + 0xc) = unaff_r6;
      *(int *)(unaff_r7 + 0x10) = unaff_r5;
LAB_0c1adeb8:
      *(undefined4 *)(unaff_r7 + 0x54) = 0;
      *(undefined4 *)(unaff_r7 + 0x58) = 0;
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
      *(undefined4 *)(unaff_r7 + 0x28) = 0;
      *(undefined4 *)(unaff_r7 + 0x5c) = 0;
      param_1 = ALIPAY_WATCH(unaff_r7 + 0x1c,uVar3,unaff_r7 + 0x20,0x30);
      if (param_1 != 0) {
LAB_0c1ae160:
        param_1 = param_1 + -0x2500;
        unaff_r6 = *(byte **)(unaff_r7 + 0xc);
        unaff_r5 = *(int *)(unaff_r7 + 0x10);
        if (param_1 == 0) goto LAB_0c1adf8c;
        goto LAB_0c1adb92;
      }
      uVar8 = *(int *)(unaff_r7 + 0x1c) + *(int *)(unaff_r7 + 0x20);
      param_1 = ALIPAY_WATCH(unaff_r7 + 0x1c,uVar8,unaff_r7 + 0x58,6);
      if (param_1 != 0) goto LAB_0c1ae160;
      *(undefined4 *)(unaff_r7 + 0x54) = 6;
      *(int *)(unaff_r7 + 0x5c) = *(int *)(unaff_r7 + 0x1c);
      *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + *(int *)(unaff_r7 + 0x58);
      param_1 = FUN_0c18350c(unaff_r7 + 0x1c,uVar8,unaff_r7 + 0x24);
      if (((param_1 != 0) && (param_1 != -0x62)) ||
         (param_1 = ALIPAY_WATCH(unaff_r7 + 0x1c,uVar8,unaff_r7 + 0x20,4), param_1 != 0))
      goto LAB_0c1ae160;
      *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 0x1c);
      uVar7 = *(int *)(unaff_r7 + 0x20) + *(int *)(unaff_r7 + 0x1c);
      if (uVar8 != uVar7) goto LAB_0c1ae1ec;
      iVar5 = FUN_0c196440(unaff_r7 + 0x54,unaff_r7 + 0x28);
      uVar10 = uVar7;
      if (iVar5 != 0) {
        if (*(code **)(unaff_r7 + 0x88) == (code *)0x0) {
          *(uint *)(unaff_r7 + 0x1c) = uVar8;
          if (*(int *)(unaff_r7 + 0x24) == 0) goto LAB_0c1adf7a;
          param_1 = -0x2562;
          goto LAB_0c1adb92;
        }
        param_1 = (**(code **)(unaff_r7 + 0x88))
                            (*(undefined4 *)(unaff_r7 + 0x8c),unaff_r4,unaff_r7 + 0x54);
        if ((param_1 != 0) && (*(int *)(unaff_r7 + 0x24) != 0)) goto LAB_0c1adb92;
        *(uint *)(unaff_r7 + 0x1c) = uVar7;
        goto LAB_0c1adf7a;
      }
      uVar6 = *(uint *)(unaff_r7 + 0x28);
      if ((*(uint *)(unaff_r4 + 0x118) & uVar6) != 0) {
LAB_0c1ae1e4:
        param_1 = -0x2500;
        goto LAB_0c1adb92;
      }
      *(uint *)(unaff_r4 + 0x118) = *(uint *)(unaff_r4 + 0x118) | uVar6;
      if (uVar6 == 0x100) {
        *(undefined4 *)(unaff_r4 + 0x11c) = 0;
        *(undefined4 *)(unaff_r4 + 0x120) = 0;
        param_1 = ALIPAY_WATCH(unaff_r7 + 0x1c,uVar8,unaff_r7 + 0x2c,0x30);
        if (param_1 != 0) {
LAB_0c1ae1d6:
          param_1 = param_1 + -0x2500;
          if (param_1 == 0) goto LAB_0c1adfd2;
          goto LAB_0c1adb92;
        }
        uVar10 = *(uint *)(unaff_r7 + 0x1c);
        if (uVar7 == uVar10) goto LAB_0c1adf7a;
        param_1 = FUN_0c18350c(unaff_r7 + 0x1c,uVar7,unaff_r4 + 0x11c);
        if (param_1 != 0) {
          if ((param_1 != -0x62) ||
             (param_1 = ALIPAY_CARD(unaff_r7 + 0x1c,uVar7,unaff_r4 + 0x11c), param_1 != 0))
          goto LAB_0c1ae1d6;
          if (*(int *)(unaff_r4 + 0x11c) != 0) {
            *(undefined4 *)(unaff_r4 + 0x11c) = 1;
          }
        }
        uVar10 = *(uint *)(unaff_r7 + 0x1c);
        if (uVar7 != uVar10) {
          param_1 = ALIPAY_CARD(unaff_r7 + 0x1c,uVar7,unaff_r4 + 0x120);
          if (param_1 != 0) goto LAB_0c1ae1d6;
          uVar10 = *(uint *)(unaff_r7 + 0x1c);
          if (uVar7 != uVar10) goto LAB_0c1ae1ec;
          if (*(int *)(unaff_r4 + 0x120) == 0x7fffffff) goto LAB_0c1ae060;
          *(int *)(unaff_r4 + 0x120) = *(int *)(unaff_r4 + 0x120) + 1;
        }
        goto LAB_0c1adf7a;
      }
      if ((int)uVar6 < 0x101) {
        if (uVar6 != 8) {
          if (uVar6 == 0x20) {
            param_1 = FUN_0c1abb20(unaff_r7 + 0x1c,uVar8,unaff_r4 + 0xf8);
          }
          else {
            if (uVar6 != 4) goto LAB_0c1ae172;
            param_1 = FUN_0c1abdf0(unaff_r7 + 0x1c,uVar8,unaff_r4 + 0x124);
          }
          goto joined_r0x0c1ae194;
        }
        param_1 = ALIPAY_WATCH(unaff_r7 + 0x1c,uVar7,unaff_r7 + 0x2c,0x30);
        if (param_1 == 0) {
          uVar10 = *(uint *)(unaff_r7 + 0x1c);
          if ((uVar7 != uVar10 + *(int *)(unaff_r7 + 0x2c)) || (*(int *)(unaff_r7 + 0x2c) == 0))
          goto LAB_0c1ae1ec;
          *(uint *)(unaff_r7 + 8) = uVar3;
          *(int *)(unaff_r7 + 0x14) = unaff_r4;
          param_1 = 0;
          puVar9 = (undefined4 *)(unaff_r4 + 0x108);
          while (uVar10 < uVar7) {
            iVar5 = ALIPAY_WATCH(unaff_r7 + 0x1c,uVar7,unaff_r7 + 0x2c,0x30);
            if (iVar5 != 0) {
LAB_0c1ae296:
              uVar3 = *(uint *)(unaff_r7 + 8);
              unaff_r4 = *(int *)(unaff_r7 + 0x14);
              param_1 = iVar5 + -0x2500;
              goto LAB_0c1ae25a;
            }
            uVar10 = *(int *)(unaff_r7 + 0x1c) + *(int *)(unaff_r7 + 0x2c);
            iVar5 = ALIPAY_WATCH(unaff_r7 + 0x1c,uVar10,unaff_r7 + 0x2c,6);
            if (iVar5 != 0) goto LAB_0c1ae296;
            iVar5 = *(int *)(unaff_r7 + 0x2c);
            iVar11 = *(int *)(unaff_r7 + 0x1c);
            if (iVar5 == 4) {
              iVar2 = FUN_0c130b48(0x2cce0300,iVar11,4);
              if (iVar2 != 0) {
                param_1 = -0x2080;
              }
            }
            else {
              param_1 = -0x2080;
            }
            puVar1 = puVar9;
            if (puVar9[2] != 0) {
              if (puVar9[3] != 0) {
                unaff_r4 = *(int *)(unaff_r7 + 0x14);
                goto LAB_0c1ae1e4;
              }
              puVar1 = (undefined4 *)async_complete_screen_state_change(1,0x10);
              puVar9[3] = puVar1;
              if (puVar1 == (undefined4 *)0x0) {
                unaff_r4 = *(int *)(unaff_r7 + 0x14);
                param_1 = -0x256a;
                goto LAB_0c1adb92;
              }
            }
            uVar3 = iVar11 + iVar5;
            puVar1[2] = iVar11;
            puVar1[1] = iVar5;
            *(uint *)(unaff_r7 + 0x1c) = uVar3;
            *puVar1 = 6;
            if (uVar3 < uVar10) {
              iVar5 = ALIPAY_WATCH(unaff_r7 + 0x1c,uVar10,unaff_r7 + 0x2c,0x30);
              if (iVar5 != 0) goto LAB_0c1ae296;
              uVar3 = *(int *)(unaff_r7 + 0x1c) + *(int *)(unaff_r7 + 0x2c);
              *(uint *)(unaff_r7 + 0x1c) = uVar3;
            }
            puVar9 = puVar1;
            if (uVar3 != uVar10) {
              unaff_r4 = *(int *)(unaff_r7 + 0x14);
              goto LAB_0c1ae1ec;
            }
          }
          uVar3 = *(uint *)(unaff_r7 + 8);
          unaff_r4 = *(int *)(unaff_r7 + 0x14);
          puVar9[3] = 0;
          if (uVar7 != uVar10) goto LAB_0c1ae1ec;
        }
        else {
          param_1 = param_1 + -0x2500;
        }
LAB_0c1ae25a:
        if (param_1 != 0) {
          if (param_1 == -0x2080) {
            iVar5 = *(int *)(unaff_r7 + 0x24);
            if (*(int *)(unaff_r7 + 0x88) != 0) {
              iVar5 = (**(code **)(unaff_r7 + 0x88))
                                (*(undefined4 *)(unaff_r7 + 0x8c),unaff_r4,unaff_r7 + 0x54);
              if (iVar5 == 0) goto LAB_0c1adfd2;
              iVar5 = *(int *)(unaff_r7 + 0x24);
            }
            if (iVar5 != 0) goto LAB_0c1ae290;
            goto LAB_0c1adfd2;
          }
          goto LAB_0c1adb92;
        }
      }
      else {
        if (uVar6 == 0x800) {
          param_1 = FUN_0c183940(unaff_r7 + 0x1c,uVar8,unaff_r4 + 0x128,6);
          if (param_1 == 0) {
            if (*(int *)(unaff_r4 + 0x130) != 0) goto LAB_0c1adfd2;
LAB_0c1ae060:
            param_1 = -0x2564;
            goto LAB_0c1adb92;
          }
          param_1 = param_1 + -0x2500;
        }
        else {
          if (uVar6 != 0x10000) {
LAB_0c1ae172:
            if (*(int *)(unaff_r7 + 0x24) == 0) {
              *(uint *)(unaff_r7 + 0x1c) = uVar7;
              goto LAB_0c1adf7a;
            }
LAB_0c1ae290:
            param_1 = -0x2080;
            goto LAB_0c1adb92;
          }
          param_1 = FUN_0c1abda8(unaff_r7 + 0x1c,uVar8,unaff_r4 + 0x138);
        }
joined_r0x0c1ae194:
        if (param_1 != 0) goto LAB_0c1adb92;
      }
LAB_0c1adfd2:
      uVar10 = *(uint *)(unaff_r7 + 0x1c);
LAB_0c1adf7a:
      if (uVar3 <= uVar10) goto code_r0x0c1adf7e;
      goto LAB_0c1adeb8;
    }
  }
  else {
LAB_0c1adce4:
    if (unaff_r6 != pbVar4) goto LAB_0c1add5c;
  }
LAB_0c1adce8:
  param_1 = FUN_0c1aaf28(unaff_r7 + 0x1c,unaff_r5,unaff_r7 + 0x48,unaff_r7 + 0x3c);
  if (param_1 == 0) {
    if (((((*(int *)(unaff_r4 + 0x30) != *(int *)(unaff_r7 + 0x4c)) ||
          (iVar5 = FUN_0c130b48(*(undefined4 *)(unaff_r4 + 0x34),*(undefined4 *)(unaff_r7 + 0x50)),
          iVar5 != 0)) || (*(int *)(unaff_r7 + 0x30) != *(int *)(unaff_r7 + 0x3c))) ||
        (*(int *)(unaff_r7 + 0x34) != *(int *)(unaff_r7 + 0x40))) ||
       ((*(int *)(unaff_r7 + 0x34) != 0 &&
        (iVar5 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x38),*(undefined4 *)(unaff_r7 + 0x44)),
        iVar5 != 0)))) {
      FUN_0c1ada68(unaff_r4);
      return -0x2680;
    }
    param_1 = bloodPressure(unaff_r7 + 0x1c,unaff_r5,unaff_r4 + 0x13c);
    if (param_1 == 0) {
      if (*(int *)(unaff_r7 + 0x1c) == unaff_r5) {
        return 0;
      }
LAB_0c1add5c:
      FUN_0c1ada68(unaff_r4);
      return -0x21e6;
    }
  }
LAB_0c1adb92:
  FUN_0c1ada68(unaff_r4);
  return param_1;
code_r0x0c1adf7e:
  unaff_r6 = *(byte **)(unaff_r7 + 0xc);
  unaff_r5 = *(int *)(unaff_r7 + 0x10);
LAB_0c1adf86:
  if (uVar3 != uVar10) {
LAB_0c1ae1ec:
    param_1 = -0x2566;
    goto LAB_0c1adb92;
  }
LAB_0c1adf8c:
  pbVar4 = *(byte **)(unaff_r7 + 0x1c);
  goto LAB_0c1adce4;
}



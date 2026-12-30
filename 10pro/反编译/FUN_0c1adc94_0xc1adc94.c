// FUN_0c1adc94 @ 0xc1adc94  (thumb)

int FUN_0c1adc94(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  int unaff_r4;
  int unaff_r5;
  uint uVar8;
  byte *unaff_r6;
  uint uVar9;
  int unaff_r7;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  
  if (param_2 != 0) {
    iVar1 = FUN_0c1ab154(unaff_r7 + 0x1c,param_2 + param_4,unaff_r4 + 0x70);
    if (iVar1 != 0) goto LAB_0c1adb92;
    param_4 = *(int *)(unaff_r7 + 0x1c);
  }
  *(int *)(unaff_r4 + 200) = param_4;
  *(int *)(unaff_r4 + 0x48) = param_4 - *(int *)(unaff_r4 + 0x4c);
  iVar1 = FUN_0c198dc8(unaff_r7 + 0x1c);
  if (iVar1 != 0) goto LAB_0c1adb92;
  pbVar6 = *(byte **)(unaff_r7 + 0x1c);
  *(int *)(unaff_r4 + 0xc4) = (int)pbVar6 - *(int *)(unaff_r4 + 200);
  if (1 < *(int *)(unaff_r4 + 0x1c) - 2U) goto LAB_0c1adce4;
  if (pbVar6 == unaff_r6) goto LAB_0c1adce8;
  *(uint *)(unaff_r4 + 0xd4) = (uint)*pbVar6;
  iVar1 = ALIPAY_WATCH(unaff_r7 + 0x1c);
  if (iVar1 == 0) {
    iVar1 = *(int *)(unaff_r7 + 0x1c);
    *(int *)(unaff_r4 + 0xdc) = iVar1;
    pbVar6 = (byte *)(iVar1 + *(int *)(unaff_r4 + 0xd8));
    *(byte **)(unaff_r7 + 0x1c) = pbVar6;
  }
  else {
    if ((iVar1 != -0x62) && (iVar1 = iVar1 + -0x2180, iVar1 != 0)) goto LAB_0c1adb92;
    pbVar6 = *(byte **)(unaff_r7 + 0x1c);
  }
  if (1 < *(int *)(unaff_r4 + 0x1c) - 2U) goto LAB_0c1adce4;
  if (unaff_r6 == pbVar6) goto LAB_0c1adce8;
  *(uint *)(unaff_r4 + 0xe0) = (uint)*pbVar6;
  iVar1 = ALIPAY_WATCH(unaff_r7 + 0x1c);
  if (iVar1 == 0) {
    iVar1 = *(int *)(unaff_r7 + 0x1c);
    *(int *)(unaff_r4 + 0xe8) = iVar1;
    pbVar6 = (byte *)(iVar1 + *(int *)(unaff_r4 + 0xe4));
    *(byte **)(unaff_r7 + 0x1c) = pbVar6;
  }
  else {
    if ((iVar1 != -0x62) && (iVar1 = iVar1 + -0x2180, iVar1 != 0)) goto LAB_0c1adb92;
    pbVar6 = *(byte **)(unaff_r7 + 0x1c);
  }
  if (*(int *)(unaff_r4 + 0x1c) != 3) goto LAB_0c1adce4;
  if (unaff_r6 == pbVar6) goto LAB_0c1adce8;
  iVar1 = KZx(unaff_r7 + 0x1c);
  if (iVar1 != 0) goto LAB_0c1adb92;
  uVar11 = *(uint *)(unaff_r7 + 0x1c);
  uVar5 = *(int *)(unaff_r4 + 0xf4) + *(int *)(unaff_r4 + 0xf0);
  if (uVar5 <= uVar11) goto LAB_0c1adf86;
  *(byte **)(unaff_r7 + 0xc) = unaff_r6;
  *(int *)(unaff_r7 + 0x10) = unaff_r5;
LAB_0c1adeb8:
  *(undefined4 *)(unaff_r7 + 0x54) = 0;
  *(undefined4 *)(unaff_r7 + 0x58) = 0;
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  *(undefined4 *)(unaff_r7 + 0x28) = 0;
  *(undefined4 *)(unaff_r7 + 0x5c) = 0;
  iVar1 = ALIPAY_WATCH(unaff_r7 + 0x1c,uVar5,unaff_r7 + 0x20,0x30);
  if (iVar1 != 0) {
LAB_0c1ae160:
    iVar1 = iVar1 + -0x2500;
    unaff_r6 = *(byte **)(unaff_r7 + 0xc);
    unaff_r5 = *(int *)(unaff_r7 + 0x10);
    if (iVar1 == 0) goto LAB_0c1adf8c;
    goto LAB_0c1adb92;
  }
  uVar9 = *(int *)(unaff_r7 + 0x1c) + *(int *)(unaff_r7 + 0x20);
  iVar1 = ALIPAY_WATCH(unaff_r7 + 0x1c,uVar9,unaff_r7 + 0x58,6);
  if (iVar1 != 0) goto LAB_0c1ae160;
  *(undefined4 *)(unaff_r7 + 0x54) = 6;
  *(int *)(unaff_r7 + 0x5c) = *(int *)(unaff_r7 + 0x1c);
  *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + *(int *)(unaff_r7 + 0x58);
  iVar1 = FUN_0c18350c(unaff_r7 + 0x1c,uVar9,unaff_r7 + 0x24);
  if (((iVar1 != 0) && (iVar1 != -0x62)) ||
     (iVar1 = ALIPAY_WATCH(unaff_r7 + 0x1c,uVar9,unaff_r7 + 0x20,4), iVar1 != 0)) goto LAB_0c1ae160;
  *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 0x1c);
  uVar8 = *(int *)(unaff_r7 + 0x20) + *(int *)(unaff_r7 + 0x1c);
  if (uVar9 != uVar8) goto LAB_0c1ae1ec;
  iVar1 = FUN_0c196440(unaff_r7 + 0x54,unaff_r7 + 0x28);
  uVar11 = uVar8;
  if (iVar1 != 0) {
    if (*(code **)(unaff_r7 + 0x88) == (code *)0x0) {
      *(uint *)(unaff_r7 + 0x1c) = uVar9;
      if (*(int *)(unaff_r7 + 0x24) == 0) goto LAB_0c1adf7a;
      iVar1 = -0x2562;
      goto LAB_0c1adb92;
    }
    iVar1 = (**(code **)(unaff_r7 + 0x88))
                      (*(undefined4 *)(unaff_r7 + 0x8c),unaff_r4,unaff_r7 + 0x54);
    if ((iVar1 != 0) && (*(int *)(unaff_r7 + 0x24) != 0)) goto LAB_0c1adb92;
    *(uint *)(unaff_r7 + 0x1c) = uVar8;
    goto LAB_0c1adf7a;
  }
  uVar7 = *(uint *)(unaff_r7 + 0x28);
  if ((*(uint *)(unaff_r4 + 0x118) & uVar7) != 0) {
LAB_0c1ae1e4:
    iVar1 = -0x2500;
    goto LAB_0c1adb92;
  }
  *(uint *)(unaff_r4 + 0x118) = *(uint *)(unaff_r4 + 0x118) | uVar7;
  if (uVar7 == 0x100) {
    *(undefined4 *)(unaff_r4 + 0x11c) = 0;
    *(undefined4 *)(unaff_r4 + 0x120) = 0;
    iVar1 = ALIPAY_WATCH(unaff_r7 + 0x1c,uVar9,unaff_r7 + 0x2c,0x30);
    if (iVar1 != 0) {
LAB_0c1ae1d6:
      iVar1 = iVar1 + -0x2500;
      if (iVar1 == 0) goto LAB_0c1adfd2;
      goto LAB_0c1adb92;
    }
    uVar11 = *(uint *)(unaff_r7 + 0x1c);
    if (uVar8 == uVar11) goto LAB_0c1adf7a;
    iVar1 = FUN_0c18350c(unaff_r7 + 0x1c,uVar8,unaff_r4 + 0x11c);
    if (iVar1 != 0) {
      if ((iVar1 != -0x62) ||
         (iVar1 = ALIPAY_CARD(unaff_r7 + 0x1c,uVar8,unaff_r4 + 0x11c), iVar1 != 0))
      goto LAB_0c1ae1d6;
      if (*(int *)(unaff_r4 + 0x11c) != 0) {
        *(undefined4 *)(unaff_r4 + 0x11c) = 1;
      }
    }
    uVar11 = *(uint *)(unaff_r7 + 0x1c);
    if (uVar8 != uVar11) {
      iVar1 = ALIPAY_CARD(unaff_r7 + 0x1c,uVar8,unaff_r4 + 0x120);
      if (iVar1 != 0) goto LAB_0c1ae1d6;
      uVar11 = *(uint *)(unaff_r7 + 0x1c);
      if (uVar8 != uVar11) goto LAB_0c1ae1ec;
      if (*(int *)(unaff_r4 + 0x120) == 0x7fffffff) goto LAB_0c1ae060;
      *(int *)(unaff_r4 + 0x120) = *(int *)(unaff_r4 + 0x120) + 1;
    }
    goto LAB_0c1adf7a;
  }
  if ((int)uVar7 < 0x101) {
    if (uVar7 != 8) {
      if (uVar7 == 0x20) {
        iVar1 = FUN_0c1abb20(unaff_r7 + 0x1c,uVar9,unaff_r4 + 0xf8);
      }
      else {
        if (uVar7 != 4) goto LAB_0c1ae172;
        iVar1 = FUN_0c1abdf0(unaff_r7 + 0x1c,uVar9,unaff_r4 + 0x124);
      }
      goto joined_r0x0c1ae194;
    }
    iVar1 = ALIPAY_WATCH(unaff_r7 + 0x1c,uVar8,unaff_r7 + 0x2c,0x30);
    if (iVar1 == 0) {
      uVar11 = *(uint *)(unaff_r7 + 0x1c);
      if ((uVar8 != uVar11 + *(int *)(unaff_r7 + 0x2c)) || (*(int *)(unaff_r7 + 0x2c) == 0))
      goto LAB_0c1ae1ec;
      *(uint *)(unaff_r7 + 8) = uVar5;
      *(int *)(unaff_r7 + 0x14) = unaff_r4;
      iVar1 = 0;
      puVar10 = (undefined4 *)(unaff_r4 + 0x108);
      while (uVar11 < uVar8) {
        iVar3 = ALIPAY_WATCH(unaff_r7 + 0x1c,uVar8,unaff_r7 + 0x2c,0x30);
        if (iVar3 != 0) {
LAB_0c1ae296:
          uVar5 = *(uint *)(unaff_r7 + 8);
          unaff_r4 = *(int *)(unaff_r7 + 0x14);
          iVar1 = iVar3 + -0x2500;
          goto LAB_0c1ae25a;
        }
        uVar11 = *(int *)(unaff_r7 + 0x1c) + *(int *)(unaff_r7 + 0x2c);
        iVar3 = ALIPAY_WATCH(unaff_r7 + 0x1c,uVar11,unaff_r7 + 0x2c,6);
        if (iVar3 != 0) goto LAB_0c1ae296;
        iVar3 = *(int *)(unaff_r7 + 0x2c);
        iVar12 = *(int *)(unaff_r7 + 0x1c);
        if (iVar3 == 4) {
          iVar4 = FUN_0c130b48(0x2cce0300,iVar12,4);
          if (iVar4 != 0) {
            iVar1 = -0x2080;
          }
        }
        else {
          iVar1 = -0x2080;
        }
        puVar2 = puVar10;
        if (puVar10[2] != 0) {
          if (puVar10[3] != 0) {
            unaff_r4 = *(int *)(unaff_r7 + 0x14);
            goto LAB_0c1ae1e4;
          }
          puVar2 = (undefined4 *)async_complete_screen_state_change(1,0x10);
          puVar10[3] = puVar2;
          if (puVar2 == (undefined4 *)0x0) {
            unaff_r4 = *(int *)(unaff_r7 + 0x14);
            iVar1 = -0x256a;
            goto LAB_0c1adb92;
          }
        }
        uVar5 = iVar12 + iVar3;
        puVar2[2] = iVar12;
        puVar2[1] = iVar3;
        *(uint *)(unaff_r7 + 0x1c) = uVar5;
        *puVar2 = 6;
        if (uVar5 < uVar11) {
          iVar3 = ALIPAY_WATCH(unaff_r7 + 0x1c,uVar11,unaff_r7 + 0x2c,0x30);
          if (iVar3 != 0) goto LAB_0c1ae296;
          uVar5 = *(int *)(unaff_r7 + 0x1c) + *(int *)(unaff_r7 + 0x2c);
          *(uint *)(unaff_r7 + 0x1c) = uVar5;
        }
        puVar10 = puVar2;
        if (uVar5 != uVar11) {
          unaff_r4 = *(int *)(unaff_r7 + 0x14);
          goto LAB_0c1ae1ec;
        }
      }
      uVar5 = *(uint *)(unaff_r7 + 8);
      unaff_r4 = *(int *)(unaff_r7 + 0x14);
      puVar10[3] = 0;
      if (uVar8 != uVar11) goto LAB_0c1ae1ec;
    }
    else {
      iVar1 = iVar1 + -0x2500;
    }
LAB_0c1ae25a:
    if (iVar1 != 0) {
      if (iVar1 == -0x2080) {
        iVar1 = *(int *)(unaff_r7 + 0x24);
        if (*(int *)(unaff_r7 + 0x88) != 0) {
          iVar1 = (**(code **)(unaff_r7 + 0x88))
                            (*(undefined4 *)(unaff_r7 + 0x8c),unaff_r4,unaff_r7 + 0x54);
          if (iVar1 == 0) goto LAB_0c1adfd2;
          iVar1 = *(int *)(unaff_r7 + 0x24);
        }
        if (iVar1 != 0) goto LAB_0c1ae290;
        goto LAB_0c1adfd2;
      }
      goto LAB_0c1adb92;
    }
  }
  else {
    if (uVar7 == 0x800) {
      iVar1 = FUN_0c183940(unaff_r7 + 0x1c,uVar9,unaff_r4 + 0x128,6);
      if (iVar1 == 0) {
        if (*(int *)(unaff_r4 + 0x130) != 0) goto LAB_0c1adfd2;
LAB_0c1ae060:
        iVar1 = -0x2564;
        goto LAB_0c1adb92;
      }
      iVar1 = iVar1 + -0x2500;
    }
    else {
      if (uVar7 != 0x10000) {
LAB_0c1ae172:
        if (*(int *)(unaff_r7 + 0x24) == 0) {
          *(uint *)(unaff_r7 + 0x1c) = uVar8;
          goto LAB_0c1adf7a;
        }
LAB_0c1ae290:
        iVar1 = -0x2080;
        goto LAB_0c1adb92;
      }
      iVar1 = FUN_0c1abda8(unaff_r7 + 0x1c,uVar9,unaff_r4 + 0x138);
    }
joined_r0x0c1ae194:
    if (iVar1 != 0) goto LAB_0c1adb92;
  }
LAB_0c1adfd2:
  uVar11 = *(uint *)(unaff_r7 + 0x1c);
LAB_0c1adf7a:
  if (uVar5 <= uVar11) goto code_r0x0c1adf7e;
  goto LAB_0c1adeb8;
code_r0x0c1adf7e:
  unaff_r6 = *(byte **)(unaff_r7 + 0xc);
  unaff_r5 = *(int *)(unaff_r7 + 0x10);
LAB_0c1adf86:
  if (uVar5 != uVar11) {
LAB_0c1ae1ec:
    iVar1 = -0x2566;
    goto LAB_0c1adb92;
  }
LAB_0c1adf8c:
  pbVar6 = *(byte **)(unaff_r7 + 0x1c);
LAB_0c1adce4:
  if (unaff_r6 != pbVar6) goto LAB_0c1add5c;
LAB_0c1adce8:
  iVar1 = FUN_0c1aaf28(unaff_r7 + 0x1c,unaff_r5,unaff_r7 + 0x48,unaff_r7 + 0x3c);
  if (iVar1 == 0) {
    if (((((*(int *)(unaff_r4 + 0x30) != *(int *)(unaff_r7 + 0x4c)) ||
          (iVar1 = FUN_0c130b48(*(undefined4 *)(unaff_r4 + 0x34),*(undefined4 *)(unaff_r7 + 0x50)),
          iVar1 != 0)) || (*(int *)(unaff_r7 + 0x30) != *(int *)(unaff_r7 + 0x3c))) ||
        (*(int *)(unaff_r7 + 0x34) != *(int *)(unaff_r7 + 0x40))) ||
       ((*(int *)(unaff_r7 + 0x34) != 0 &&
        (iVar1 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x38),*(undefined4 *)(unaff_r7 + 0x44)),
        iVar1 != 0)))) {
      FUN_0c1ada68(unaff_r4);
      return -0x2680;
    }
    iVar1 = bloodPressure(unaff_r7 + 0x1c,unaff_r5,unaff_r4 + 0x13c);
    if (iVar1 == 0) {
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
  return iVar1;
}



// FUN_0c1adf4c @ 0xc1adf4c  (thumb)

int FUN_0c1adf4c(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int unaff_r4;
  uint unaff_r5;
  int iVar6;
  uint unaff_r6;
  int iVar7;
  int unaff_r7;
  undefined4 *puVar8;
  undefined4 unaff_r10;
  uint unaff_r11;
  
code_r0x0c1adf4c:
  uVar5 = unaff_r5;
  if (param_1 != 0) {
    if (*(code **)(unaff_r7 + 0x88) == (code *)0x0) {
      *(uint *)(unaff_r7 + 0x1c) = unaff_r6;
      if (*(int *)(unaff_r7 + 0x24) == 0) goto LAB_0c1adf7a;
      iVar1 = -0x2562;
      goto LAB_0c1adb92;
    }
    iVar1 = (**(code **)(unaff_r7 + 0x88))
                      (*(undefined4 *)(unaff_r7 + 0x8c),unaff_r4,unaff_r7 + 0x54);
    if ((iVar1 != 0) && (*(int *)(unaff_r7 + 0x24) != 0)) goto LAB_0c1adb92;
    *(uint *)(unaff_r7 + 0x1c) = unaff_r5;
    goto LAB_0c1adf7a;
  }
  uVar4 = *(uint *)(unaff_r7 + 0x28);
  if ((*(uint *)(unaff_r4 + 0x118) & uVar4) != 0) {
LAB_0c1ae1e4:
    iVar1 = -0x2500;
    goto LAB_0c1adb92;
  }
  *(uint *)(unaff_r4 + 0x118) = *(uint *)(unaff_r4 + 0x118) | uVar4;
  if (uVar4 == 0x100) {
    *(undefined4 *)(unaff_r4 + 0x11c) = 0;
    *(undefined4 *)(unaff_r4 + 0x120) = 0;
    iVar1 = ALIPAY_WATCH(unaff_r7 + 0x1c,unaff_r6,unaff_r7 + 0x2c,0x30);
    if (iVar1 != 0) {
LAB_0c1ae1d6:
      iVar1 = iVar1 + -0x2500;
      if (iVar1 == 0) goto LAB_0c1adfd2;
      goto LAB_0c1adb92;
    }
    uVar5 = *(uint *)(unaff_r7 + 0x1c);
    if (unaff_r5 == uVar5) goto LAB_0c1adf7a;
    iVar1 = FUN_0c18350c(unaff_r7 + 0x1c,unaff_r5,unaff_r4 + 0x11c);
    if (iVar1 != 0) {
      if ((iVar1 != -0x62) ||
         (iVar1 = ALIPAY_CARD(unaff_r7 + 0x1c,unaff_r5,unaff_r4 + 0x11c), iVar1 != 0))
      goto LAB_0c1ae1d6;
      if (*(int *)(unaff_r4 + 0x11c) != 0) {
        *(undefined4 *)(unaff_r4 + 0x11c) = 1;
      }
    }
    uVar5 = *(uint *)(unaff_r7 + 0x1c);
    if (unaff_r5 != uVar5) {
      iVar1 = ALIPAY_CARD(unaff_r7 + 0x1c,unaff_r5,unaff_r4 + 0x120);
      if (iVar1 != 0) goto LAB_0c1ae1d6;
      uVar5 = *(uint *)(unaff_r7 + 0x1c);
      if (unaff_r5 != uVar5) goto LAB_0c1ae1ec;
      if (*(int *)(unaff_r4 + 0x120) == 0x7fffffff) goto LAB_0c1ae060;
      *(int *)(unaff_r4 + 0x120) = *(int *)(unaff_r4 + 0x120) + 1;
    }
    goto LAB_0c1adf7a;
  }
  if ((int)uVar4 < 0x101) {
    if (uVar4 != 8) {
      if (uVar4 == 0x20) {
        iVar1 = FUN_0c1abb20(unaff_r7 + 0x1c,unaff_r6,unaff_r4 + 0xf8);
      }
      else {
        if (uVar4 != 4) goto LAB_0c1ae172;
        iVar1 = FUN_0c1abdf0(unaff_r7 + 0x1c,unaff_r6,unaff_r4 + 0x124);
      }
      goto joined_r0x0c1ae194;
    }
    iVar1 = ALIPAY_WATCH(unaff_r7 + 0x1c,unaff_r5,unaff_r7 + 0x2c,0x30);
    if (iVar1 == 0) {
      uVar5 = *(uint *)(unaff_r7 + 0x1c);
      if ((unaff_r5 != uVar5 + *(int *)(unaff_r7 + 0x2c)) || (*(int *)(unaff_r7 + 0x2c) == 0))
      goto LAB_0c1ae1ec;
      *(uint *)(unaff_r7 + 8) = unaff_r11;
      *(int *)(unaff_r7 + 0x14) = unaff_r4;
      iVar1 = 0;
      puVar8 = (undefined4 *)(unaff_r4 + 0x108);
      while (uVar5 < unaff_r5) {
        iVar6 = ALIPAY_WATCH(unaff_r7 + 0x1c,unaff_r5,unaff_r7 + 0x2c,0x30);
        if (iVar6 != 0) {
LAB_0c1ae296:
          unaff_r11 = *(uint *)(unaff_r7 + 8);
          unaff_r4 = *(int *)(unaff_r7 + 0x14);
          iVar1 = iVar6 + -0x2500;
          goto LAB_0c1ae25a;
        }
        uVar5 = *(int *)(unaff_r7 + 0x1c) + *(int *)(unaff_r7 + 0x2c);
        iVar6 = ALIPAY_WATCH(unaff_r7 + 0x1c,uVar5,unaff_r7 + 0x2c,6);
        if (iVar6 != 0) goto LAB_0c1ae296;
        iVar6 = *(int *)(unaff_r7 + 0x2c);
        iVar7 = *(int *)(unaff_r7 + 0x1c);
        if (iVar6 == 4) {
          iVar3 = FUN_0c130b48(0x2cce0300,iVar7,4);
          if (iVar3 != 0) {
            iVar1 = -0x2080;
          }
        }
        else {
          iVar1 = -0x2080;
        }
        puVar2 = puVar8;
        if (puVar8[2] != 0) {
          if (puVar8[3] != 0) {
            unaff_r4 = *(int *)(unaff_r7 + 0x14);
            goto LAB_0c1ae1e4;
          }
          puVar2 = (undefined4 *)async_complete_screen_state_change(1,0x10);
          puVar8[3] = puVar2;
          if (puVar2 == (undefined4 *)0x0) {
            unaff_r4 = *(int *)(unaff_r7 + 0x14);
            iVar1 = -0x256a;
            goto LAB_0c1adb92;
          }
        }
        uVar4 = iVar7 + iVar6;
        puVar2[2] = iVar7;
        puVar2[1] = iVar6;
        *(uint *)(unaff_r7 + 0x1c) = uVar4;
        *puVar2 = 6;
        if (uVar4 < uVar5) {
          iVar6 = ALIPAY_WATCH(unaff_r7 + 0x1c,uVar5,unaff_r7 + 0x2c,0x30);
          if (iVar6 != 0) goto LAB_0c1ae296;
          uVar4 = *(int *)(unaff_r7 + 0x1c) + *(int *)(unaff_r7 + 0x2c);
          *(uint *)(unaff_r7 + 0x1c) = uVar4;
        }
        puVar8 = puVar2;
        if (uVar4 != uVar5) {
          unaff_r4 = *(int *)(unaff_r7 + 0x14);
          goto LAB_0c1ae1ec;
        }
      }
      unaff_r11 = *(uint *)(unaff_r7 + 8);
      unaff_r4 = *(int *)(unaff_r7 + 0x14);
      puVar8[3] = 0;
      if (unaff_r5 != uVar5) goto LAB_0c1ae1ec;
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
    if (uVar4 == 0x800) {
      iVar1 = FUN_0c183940(unaff_r7 + 0x1c,unaff_r6,unaff_r4 + 0x128,6);
      if (iVar1 == 0) {
        if (*(int *)(unaff_r4 + 0x130) != 0) goto LAB_0c1adfd2;
LAB_0c1ae060:
        iVar1 = -0x2564;
        goto LAB_0c1adb92;
      }
      iVar1 = iVar1 + -0x2500;
    }
    else {
      if (uVar4 != 0x10000) {
LAB_0c1ae172:
        if (*(int *)(unaff_r7 + 0x24) == 0) {
          *(uint *)(unaff_r7 + 0x1c) = unaff_r5;
          goto LAB_0c1adf7a;
        }
LAB_0c1ae290:
        iVar1 = -0x2080;
        goto LAB_0c1adb92;
      }
      iVar1 = FUN_0c1abda8(unaff_r7 + 0x1c,unaff_r6,unaff_r4 + 0x138);
    }
joined_r0x0c1ae194:
    if (iVar1 != 0) goto LAB_0c1adb92;
  }
LAB_0c1adfd2:
  uVar5 = *(uint *)(unaff_r7 + 0x1c);
LAB_0c1adf7a:
  if (unaff_r11 <= uVar5) {
    iVar7 = *(int *)(unaff_r7 + 0xc);
    iVar6 = *(int *)(unaff_r7 + 0x10);
    if (unaff_r11 == uVar5) {
LAB_0c1adf8c:
      if (iVar7 == *(int *)(unaff_r7 + 0x1c)) {
        iVar1 = FUN_0c1aaf28(unaff_r7 + 0x1c,iVar6,unaff_r7 + 0x48,unaff_r7 + 0x3c);
        if (iVar1 != 0) goto LAB_0c1adb92;
        if ((((*(int *)(unaff_r4 + 0x30) != *(int *)(unaff_r7 + 0x4c)) ||
             (iVar1 = FUN_0c130b48(*(undefined4 *)(unaff_r4 + 0x34),*(undefined4 *)(unaff_r7 + 0x50)
                                  ), iVar1 != 0)) ||
            ((*(int *)(unaff_r7 + 0x30) != *(int *)(unaff_r7 + 0x3c) ||
             (*(int *)(unaff_r7 + 0x34) != *(int *)(unaff_r7 + 0x40))))) ||
           ((*(int *)(unaff_r7 + 0x34) != 0 &&
            (iVar1 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x38),*(undefined4 *)(unaff_r7 + 0x44))
            , iVar1 != 0)))) {
          FUN_0c1ada68(unaff_r4);
          return -0x2680;
        }
        iVar1 = bloodPressure(unaff_r7 + 0x1c,iVar6,unaff_r4 + 0x13c);
        if (iVar1 != 0) goto LAB_0c1adb92;
        if (*(int *)(unaff_r7 + 0x1c) == iVar6) {
          return 0;
        }
      }
      FUN_0c1ada68(unaff_r4);
      return -0x21e6;
    }
LAB_0c1ae1ec:
    iVar1 = -0x2566;
LAB_0c1adb92:
    FUN_0c1ada68(unaff_r4);
    return iVar1;
  }
  *(undefined4 *)(unaff_r7 + 0x54) = unaff_r10;
  *(undefined4 *)(unaff_r7 + 0x58) = unaff_r10;
  *(undefined4 *)(unaff_r7 + 0x24) = unaff_r10;
  *(undefined4 *)(unaff_r7 + 0x28) = unaff_r10;
  *(undefined4 *)(unaff_r7 + 0x5c) = unaff_r10;
  iVar1 = ALIPAY_WATCH(unaff_r7 + 0x1c,unaff_r11,unaff_r7 + 0x20,0x30);
  if (iVar1 != 0) {
LAB_0c1ae160:
    iVar1 = iVar1 + -0x2500;
    iVar7 = *(int *)(unaff_r7 + 0xc);
    iVar6 = *(int *)(unaff_r7 + 0x10);
    if (iVar1 == 0) goto LAB_0c1adf8c;
    goto LAB_0c1adb92;
  }
  unaff_r6 = *(int *)(unaff_r7 + 0x1c) + *(int *)(unaff_r7 + 0x20);
  iVar1 = ALIPAY_WATCH(unaff_r7 + 0x1c,unaff_r6,unaff_r7 + 0x58,6);
  if (iVar1 != 0) goto LAB_0c1ae160;
  *(undefined4 *)(unaff_r7 + 0x54) = 6;
  *(int *)(unaff_r7 + 0x5c) = *(int *)(unaff_r7 + 0x1c);
  *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + *(int *)(unaff_r7 + 0x58);
  iVar1 = FUN_0c18350c(unaff_r7 + 0x1c,unaff_r6,unaff_r7 + 0x24);
  if (((iVar1 != 0) && (iVar1 != -0x62)) ||
     (iVar1 = ALIPAY_WATCH(unaff_r7 + 0x1c,unaff_r6,unaff_r7 + 0x20,4), iVar1 != 0))
  goto LAB_0c1ae160;
  *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 0x1c);
  unaff_r5 = *(int *)(unaff_r7 + 0x20) + *(int *)(unaff_r7 + 0x1c);
  if (unaff_r6 != unaff_r5) goto LAB_0c1ae1ec;
  param_1 = FUN_0c196440(unaff_r7 + 0x54,unaff_r7 + 0x28);
  goto code_r0x0c1adf4c;
}



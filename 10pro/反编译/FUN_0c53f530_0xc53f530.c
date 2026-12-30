// FUN_0c53f530 @ 0xc53f530  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c53f530(void)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int unaff_r4;
  undefined4 *unaff_r5;
  int iVar9;
  int *unaff_r6;
  int *unaff_r7;
  undefined4 *puVar10;
  int unaff_r8;
  int iVar11;
  int unaff_r11;
  int in_lr;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (!in_ZR && in_NG == in_OV) {
    while( true ) {
      if (in_lr == 0) {
        FUN_0c130d20(6,0x2cbcd770);
      }
      else {
        unaff_r5[0xc] = *(undefined4 *)(in_lr + 0x30);
        *(undefined4 **)(in_lr + 0x30) = unaff_r5;
      }
      if (unaff_r11 + -0x30 == unaff_r8) break;
      unaff_r5 = (undefined4 *)report_screen_on_count_power_event(0x34);
      if (unaff_r5 == (undefined4 *)0x0) {
        FUN_0c130d20(6,0x2cbcd6b8,0x2cbcdc44,0x2cd2fb14);
      }
      else {
        unaff_r5[0xc] = 0;
      }
      uVar8 = *(undefined4 *)(unaff_r11 + 0x424);
      uVar6 = *(undefined4 *)(unaff_r11 + 0x428);
      uVar7 = *(undefined4 *)(unaff_r11 + 0x42c);
      *unaff_r5 = *(undefined4 *)(unaff_r11 + 0x420);
      unaff_r5[1] = uVar8;
      unaff_r5[2] = uVar6;
      unaff_r5[3] = uVar7;
      uVar8 = *(undefined4 *)(unaff_r11 + 0x434);
      uVar6 = *(undefined4 *)(unaff_r11 + 0x438);
      uVar7 = *(undefined4 *)(unaff_r11 + 0x43c);
      unaff_r5[4] = *(undefined4 *)(unaff_r11 + 0x430);
      unaff_r5[5] = uVar8;
      unaff_r5[6] = uVar6;
      unaff_r5[7] = uVar7;
      uVar8 = *(undefined4 *)(unaff_r11 + 0x444);
      uVar6 = *(undefined4 *)(unaff_r11 + 0x448);
      uVar7 = *(undefined4 *)(unaff_r11 + 0x44c);
      in_lr = *unaff_r6;
      unaff_r5[8] = *(undefined4 *)(unaff_r11 + 0x440);
      unaff_r5[9] = uVar8;
      unaff_r5[10] = uVar6;
      unaff_r5[0xb] = uVar7;
      unaff_r11 = unaff_r11 + -0x30;
    }
    if (iRam20119ce0 != 0) {
      iVar4 = *unaff_r6;
      iVar11 = *(int *)(iVar4 + 0x30);
      for (iVar9 = *(int *)(iRam20119ce0 + 0x30); iVar9 != 0; iVar9 = *(int *)(iVar9 + 0x30)) {
        iVar3 = iVar11;
        if (iVar11 == 0) {
          for (iVar4 = *(int *)(iVar9 + 0x30); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x30)) {
          }
          return;
        }
        do {
          iVar5 = func_0x0c4c9518(iVar3,iVar9);
          if (iVar5 == 0) {
            FUN_0c53eb84(iVar4,iVar3);
            iVar4 = *unaff_r6;
            iVar11 = *(int *)(iVar4 + 0x30);
            break;
          }
          piVar1 = (int *)(iVar3 + 0x30);
          iVar3 = *piVar1;
        } while (*piVar1 != 0);
      }
      for (; iVar11 != 0; iVar11 = *(int *)(iVar11 + 0x30)) {
        iVar4 = 0x2cd2fb24;
        do {
          iVar9 = func_0x0c4c9518(iVar11,iVar4);
          if (iVar9 == 0) {
            FUN_0c53e8f0(iVar11,0,*(undefined4 *)(iVar4 + 0x14),*(undefined4 *)(iVar4 + 0x18));
            break;
          }
          iVar4 = iVar4 + 100;
        } while (iVar4 != 0x2cd30fd8);
      }
    }
    return;
  }
  if (unaff_r4 < 0xbc) {
    iVar4 = async_complete_screen_state_change(0x34,1);
    if (iVar4 == 0) {
      FUN_0c53e8d0();
    }
    iRam20119ce4 = iVar4;
    return;
  }
  FUN_0c124180(FUN_0c53f4f0,0x40e);
  uVar2 = *(ushort *)(unaff_r6 + 4);
  iVar4 = unaff_r6[5];
  unaff_r7[1] = (uint)uVar2;
  if (uVar2 != 0) {
    iVar9 = 0;
    puVar10 = (undefined4 *)(iVar4 + -4);
    *unaff_r7 = 0;
    do {
      iVar4 = 0;
      puVar10 = puVar10 + 1;
      uVar8 = *puVar10;
      iVar11 = 0x2cd30fd8;
      do {
        iVar3 = func_0x0c4c9518(uVar8,iVar11);
        if (iVar3 == 0) {
          iVar4 = iVar4 * 0x30;
          FUN_0c53f16c(*(undefined4 *)(iVar4 + 0x2cd30fd8),*(undefined4 *)(iVar4 + 0x2cd30fdc),
                       *(undefined4 *)(iVar4 + 0x2cd30fe0),*(undefined4 *)(iVar4 + 0x2cd30fe4));
          *unaff_r7 = 1;
          break;
        }
        iVar4 = iVar4 + 1;
        iVar11 = iVar11 + 0x30;
      } while (iVar4 != 0x13d);
      iVar9 = iVar9 + 1;
    } while (unaff_r7[1] != iVar9);
    if (*unaff_r7 != 0) goto LAB_0c53f38e;
  }
  unaff_r7[2] = 0x130b11;
  *(undefined1 *)(unaff_r7 + 6) = 1;
  *(undefined2 *)(unaff_r7 + 4) = 0xd;
  FUN_0c9e5204(unaff_r7 + 2,0);
  FUN_0c130d20(6,0x2cbcda5c,0x2cbcdc44,0x2cd2fa08);
LAB_0c53f38e:
  FUN_0c981584(0x3b0001,0,1);
  return;
}



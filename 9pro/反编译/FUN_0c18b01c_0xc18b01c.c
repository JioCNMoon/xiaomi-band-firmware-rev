// FUN_0c18b01c @ 0xc18b01c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c18b01c(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int iVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  
  uVar2 = param_3 + 1;
  uVar6 = _watchface_config_add_new_watchface;
  if (_watchface_config_add_new_watchface < uVar2) {
    uVar12 = FUN_0c064b80();
    uVar6 = (uint)((ulonglong)uVar12 >> 0x20);
    uVar2 = (uint)uVar12;
  }
  if ((param_4 < 0x7fffffd5) && (uVar6 = param_3 << 1, (uint)(param_3 << 1) < uVar2)) {
    uVar6 = uVar2;
  }
  bt_drv_reg_op_set_sleep_duration(unaff_r7 + 0x28,uVar6);
  puVar9 = *(undefined4 **)(unaff_r7 + 0x30);
  if (puVar9 != (undefined4 *)0x0) {
    puVar11 = (undefined4 *)(unaff_r7 + 0x40);
    puVar8 = puVar9;
    do {
      uVar3 = *puVar11;
      uVar7 = puVar11[1];
      puVar11 = puVar11 + 2;
      *puVar8 = uVar3;
      puVar8[1] = uVar7;
      puVar8 = puVar8 + 2;
    } while (puVar11 != (undefined4 *)(unaff_r7 + 0x58));
    *puVar8 = *puVar11;
  }
  *(undefined4 **)(unaff_r7 + 0x30) = puVar9 + 7;
  FUN_0c187582(unaff_r7 + 0x1c,unaff_r7 + 0x28);
  while (*(int *)(unaff_r7 + 0x2c) != *(int *)(unaff_r7 + 0x30)) {
    *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x30) + -0x1c;
  }
  iVar4 = *(int *)(unaff_r7 + 0x28);
  if (iVar4 != 0) {
    FUN_0c4908d4(iVar4,*(int *)(unaff_r7 + 0x34) - iVar4);
  }
  iVar10 = *(int *)(unaff_r7 + 0x1c);
  iVar4 = *(int *)(unaff_r7 + 0x20) - iVar10 >> 2;
  if (iVar4 * -0x49249249 == 0) {
    FUN_0c06b0e8(6,0x2c671bc9,0x2c67cc51,1);
    FUN_0c070790();
    goto LAB_0c18b0a6;
  }
  iVar1 = clearExcept(0x2c671bdf,6,0x1b6);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x14);
  if (iVar1 < 0) {
    FUN_0c070790(uVar3);
    puVar9 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c671c06,0x2c67cc51,*puVar9);
    goto LAB_0c18b0a6;
  }
  if (unaff_r4 == 0) {
LAB_0c18b152:
    FUN_0c070790(uVar3);
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    FUN_0c06b0e8(6,0x2c671c27,0x2c67cc51,iVar10);
    iVar4 = FUN_0c18ad54(iVar1,iVar10,iVar4 * 4);
    if (iVar4 < 0) {
      FUN_0c2fdba4(iVar1);
      uVar3 = 0x2c671c37;
    }
    else {
      iVar4 = *(int *)(unaff_r7 + 0x1c);
      iVar10 = *(int *)(unaff_r7 + 0x20);
      func_0x0c4349c0(unaff_r7 + 0x28,0,0x18);
      *(undefined2 *)(unaff_r7 + 0x28) = 0x4955;
      *(undefined4 *)(unaff_r7 + 0x2c) = 0xffffffff;
      uVar3 = FUN_0c187bc0();
      *(undefined4 *)(unaff_r7 + 0x34) = 0x1c0000;
      *(int *)(unaff_r7 + 0x38) = (iVar10 - iVar4 >> 2) * -0x49249249 + unaff_r6;
      *(undefined2 *)(unaff_r7 + 0x2a) = 0x1501;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
      iVar4 = FUN_0c18ad54(iVar1,unaff_r7 + 0x28,0x18);
      if (iVar4 == 0) {
        FUN_0c06b0e8(6,0x2c671c59,0x2c67cc51);
        FUN_0c2fdba4(iVar1);
        goto LAB_0c18b0a6;
      }
      FUN_0c2fdba4(iVar1);
      uVar3 = 0x2c671c48;
    }
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
    iVar5 = FUN_0c18ad54(iVar1,uVar3,unaff_r6 * 0x1c);
    uVar3 = *(undefined4 *)(unaff_r7 + 0xc);
    if (-1 < iVar5) goto LAB_0c18b152;
    FUN_0c070790(uVar3);
    FUN_0c2fdba4(iVar1);
    uVar3 = 0x2c671c18;
  }
  FUN_0c06b0e8(3,uVar3,0x2c67cc51);
LAB_0c18b0a6:
  FUN_0c187518(unaff_r7 + 0x1c);
  iVar4 = FUN_0c0e0d04(unaff_r7 + 0x40);
  if (iVar4 != 0) {
    FUN_0c482c28();
  }
  FUN_0c48339c(*(undefined4 *)(*(int *)(unaff_r7 + 8) + 0x10));
  return;
}



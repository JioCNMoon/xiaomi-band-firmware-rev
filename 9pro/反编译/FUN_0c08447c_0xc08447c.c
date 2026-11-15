//  @ 0xc08447c  (thumb)

uint FUN_0c08447c(undefined4 param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  
  uVar9 = param_2 * 0x42;
  puVar1 = (uint *)FUN_0c071170(uVar9 + 0x23);
  if (puVar1 == (uint *)0x0) {
    iVar2 = FUN_0c06f4ac();
    FUN_0c06a0ec(iVar2 + 0x1ac,0x2c5ea583);
    return 1;
  }
  iVar2 = func_0x0c2ff13c(0x10,2,0);
  if (iVar2 < 0) {
    piVar3 = (int *)nfc_app_bridge_sem_timedwait();
    iVar6 = *piVar3;
    iVar2 = FUN_0c06f4ac();
    FUN_0c06a0ec(iVar2 + 0x1ac,0x2c5ea5ae,iVar6);
    uVar8 = -iVar6;
    goto LAB_0c0844dc;
  }
  uVar4 = func_0x0c03acec();
  uStack_48 = 0x10;
  uStack_40 = 0;
  uStack_44 = uVar4;
  iVar6 = func_0x0c2f046c(iVar2,&uStack_48,0xc);
  if (iVar6 < 0) {
    piVar3 = (int *)nfc_app_bridge_sem_timedwait();
    iVar7 = *piVar3;
    iVar6 = FUN_0c06f4ac();
    uVar4 = 0x2c5ea5ca;
LAB_0c084516:
    FUN_0c06a0ec(iVar6 + 0x1ac,uVar4,iVar7);
    uVar8 = -iVar7;
  }
  else {
    uVar8 = uRam200b8b98 + 1;
    uRam200b8b98 = uVar8;
    func_0x0c4349c0(&uStack_3c,0);
    uStack_3c = 0x11;
    uStack_38 = 0x301001e;
    uStack_2c = 2;
    uStack_34 = uVar8;
    uStack_30 = uVar4;
    iVar6 = func_0x0c2f0878(iVar2,&uStack_3c,0x11,0);
    if (iVar6 < 0) {
      piVar3 = (int *)nfc_app_bridge_sem_timedwait();
      iVar7 = *piVar3;
      iVar6 = FUN_0c06f4ac();
      uVar4 = 0x2c5ea5e4;
      goto LAB_0c084516;
    }
    uVar5 = func_0x0c45f2c0(iVar2,puVar1,uVar9 + 0x23);
    if ((int)uVar5 < 0) {
      piVar3 = (int *)nfc_app_bridge_sem_timedwait();
      iVar7 = *piVar3;
      iVar6 = FUN_0c06f4ac();
      uVar4 = 0x2c5ea5fe;
      goto LAB_0c084516;
    }
    if ((*puVar1 < 0x10) || (uVar5 < *puVar1)) {
      iVar6 = FUN_0c06f4ac();
      uVar4 = 0x2c5ea618;
LAB_0c08459c:
      FUN_0c06a0ec(iVar6 + 0x1ac,uVar4);
      uVar8 = 0xfffffffb;
    }
    else {
      if (uVar8 != puVar1[2]) {
        iVar6 = FUN_0c06f4ac();
        uVar4 = 0x2c5ea62c;
        goto LAB_0c08459c;
      }
      uVar8 = (ushort)puVar1[7] - 4;
      if ((int)(uVar8 + param_2 * -0x42) < 0 == SBORROW4(uVar8,uVar9)) {
        uVar8 = uVar9;
      }
      func_0x0c4349f0(param_1,puVar1 + 8,uVar8);
      uVar8 = uVar8 / 0x42;
    }
  }
  func_0x0c2fdba4(iVar2);
LAB_0c0844dc:
  FUN_0c070790(puVar1);
  return uVar8;
}



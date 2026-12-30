// FUN_0c201ff8 @ 0xc201ff8  (thumb)

void FUN_0c201ff8(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  short sStack_54;
  short sStack_52;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_44;
  undefined *puStack_3c;
  undefined *puStack_30;
  
  if ((*(byte *)(param_2 + 2) & 0x7f) != 4) {
    return;
  }
  iVar6 = *param_2;
  iVar8 = (int)*(short *)(iVar6 + 0x16);
  FUN_0c1b9f2c(uRam200bf388,&sStack_54);
  piVar1 = (int *)FUN_0c1c073c(iVar6,0);
  if ((piVar1 != (int *)0x0) && (*piVar1 == 0x2c68da38)) {
    iVar8 = 0;
  }
  iVar6 = bt_mgr_disable_ble(0);
  iVar2 = bt_mgr_disable_ble(0);
  if (iVar2 != 0) {
    FUN_0c03b094(0,&uStack_50);
    iVar3 = 0;
    for (iVar7 = 0; iVar7 < iVar2; iVar7 = iVar7 + 1) {
      iVar3 = bts_set_page_scan_parameters(0,(int)(short)iVar7);
      if (iVar3 == 0) {
        FUN_0c06b0e8(3,0x2c63b1de,0x2c695608,0x2c69471f,0x2c689bcd);
        goto LAB_0c2020a2;
      }
      iVar4 = iVar6;
      if ((int)(uint)(*(uint *)(iVar3 + 0x10) < uStack_50) <= -uStack_4c) goto joined_r0x0c202138;
    }
    iVar4 = iVar3;
    if (iVar6 != 0) {
joined_r0x0c202138:
      if (iVar4 != 0) {
        if (iVar6 == 1) {
          uStack_44 = bts_set_page_scan_parameters(0);
          uVar5 = 0x2c692e23;
        }
        else {
          if (iVar6 < 2) {
            return;
          }
          if (sStack_54 < 1) {
            return;
          }
          if ((sStack_52 - iVar8) - 1U < 0x67) {
            if (0x145 < sStack_54) {
              return;
            }
            uStack_44 = bts_set_page_scan_parameters(0);
            uVar5 = 0x2c692e4a;
          }
          else {
            if (0x66 < (sStack_52 - iVar8) - 0x6bU) {
              return;
            }
            if (0x19f < sStack_54) {
              return;
            }
            uStack_44 = bts_set_page_scan_parameters(0,1);
            uVar5 = 0x2c692e73;
          }
        }
        FUN_0c06b0e8(6,uVar5,0x2c695608,0x2c69476a);
        func_0x0c4349c0(&uStack_50,0,0x2c);
        uStack_4c = 0x450003;
        goto LAB_0c2020be;
      }
    }
  }
LAB_0c2020a2:
  FUN_0c06b0e8(6,0x2c692dfd,0x2c695608,0x2c69476a);
  func_0x0c4349c0(&uStack_50,0,0x2c);
  uStack_4c = CONCAT22(0x45,(undefined2)uStack_4c);
LAB_0c2020be:
  puStack_3c = &UNK_0c43b139;
  puStack_30 = &UNK_0c43b1dd;
  FUN_0c3ca7b4(&uStack_50);
  return;
}



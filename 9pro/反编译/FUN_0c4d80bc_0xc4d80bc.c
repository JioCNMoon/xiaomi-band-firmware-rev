// FUN_0c4d80bc @ 0xc4d80bc  (thumb)

void FUN_0c4d80bc(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iStack_1c;
  undefined2 uStack_18;
  undefined4 uStack_14;
  
  uVar3 = FUN_0c4cd5a0();
  uVar4 = FUN_0c4ca1c8(0x2c7b758c);
  if (3 < uVar4) {
    draw_alipay_select_list(0x2c7b7848,0x2c7b7de8,uVar3);
  }
  iVar1 = FUN_0c4c69a4();
  uVar4 = FUN_0c4ca1c8(0x2c7b758c);
  if (3 < uVar4) {
    draw_alipay_select_list(0x2c7b77a4,0x2c7b7dc4);
  }
  if (iVar1 == 0) {
    iStack_1c = iVar1;
    uStack_14 = iVar1;
    iVar2 = miwear_sar_rcvr_handler(2,0,0,0,&iStack_1c,&uStack_18,&uStack_14);
    iVar1 = iStack_1c;
    if (iVar2 == 0) {
      FUN_0c4cdc20(uVar3,iStack_1c,uStack_18,2,&UNK_0c557889);
    }
    else {
      iVar2 = FUN_0c4ca1c8(0x2c7b758c);
      iVar1 = iStack_1c;
      if (iVar2 != 0) {
        draw_alipay_select_list(0x2c7b7744);
        iVar1 = iStack_1c;
      }
    }
    FUN_0c0e0aa0(iVar1);
    FUN_0c070790(uStack_14);
    return;
  }
  uStack_18._1_1_ = (undefined1)((ushort)uStack_18 >> 8);
  if ((iVar1 != 1) && (iVar1 = FUN_0c4ca3c4(), iVar1 != 1)) {
    return;
  }
  iStack_1c = iRam200ee93c;
  uStack_18 = CONCAT11(uStack_18._1_1_,2);
  func_0x0c4349f0((int)&uStack_18 + 1,&iStack_1c);
  uStack_14._0_2_ = CONCAT11(1,(undefined1)uStack_14);
  FUN_0c0e0f8c(uVar3,&uStack_18,6);
  return;
}



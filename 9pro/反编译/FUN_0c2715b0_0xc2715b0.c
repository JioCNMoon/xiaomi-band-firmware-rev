// FUN_0c2715b0 @ 0xc2715b0  (thumb)

void FUN_0c2715b0(int param_1)

{
  uint uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_78 [10];
  undefined1 uStack_6e;
  undefined1 uStack_18;
  
  func_0x0c4349c0(auStack_78,0,0x68);
  auStack_78[0] = 1;
  uStack_18 = 4;
  uStack_6e = 0x18;
  if (0 < iRam200a8ea0) {
    app_data_update(0x2c673004,iRam200a8ea0,auStack_78);
  }
  uStack_88 = uStack_88 & 0xffffff00;
  FUN_0c266d44(*(undefined4 *)(param_1 + 0xc),0,uStack_88,uStack_84,0,0,1);
  FUN_0c42a210();
  return;
}



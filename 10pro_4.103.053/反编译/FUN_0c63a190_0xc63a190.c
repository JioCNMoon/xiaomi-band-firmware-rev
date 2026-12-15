// FUN_0c63a190 @ 0xc63a190  (thumb)

void FUN_0c63a190(int param_1)

{
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  
  FUN_0c8f31cc(0);
  func_0x0c596508(param_1 + 0x104,0);
  iStack_28 = *(int *)(param_1 + 0x3d8);
  iStack_24 = *(int *)(param_1 + 0x3dc);
  if (iStack_28 == 0 && iStack_24 == 0) {
    return;
  }
  func_0x0c596e18(auStack_38,0,0x20);
  uStack_34 = 2;
  iStack_20 = FUN_0ca4fa14(0);
  iStack_20 = iStack_20 - *(int *)(param_1 + 0x3d8);
  FUN_0c63a03c(param_1,auStack_38);
  *(undefined4 *)(param_1 + 0x3d8) = 0;
  *(undefined4 *)(param_1 + 0x3dc) = 0;
  return;
}



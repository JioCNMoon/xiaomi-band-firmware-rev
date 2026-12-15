// FUN_0c63a010 @ 0xc63a010  (thumb)

void FUN_0c63a010(int param_1)

{
  undefined8 uVar1;
  
  FUN_0c8f31cc(1);
  func_0x0c596508(param_1 + 0x104,1);
  if (*(int *)(param_1 + 0x3d8) != 0 || *(int *)(param_1 + 0x3dc) != 0) {
    return;
  }
  uVar1 = FUN_0ca4fa14(0);
  *(undefined8 *)(param_1 + 0x3d8) = uVar1;
  return;
}



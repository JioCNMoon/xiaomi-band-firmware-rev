// FUN_0c99d994 @ 0xc99d994  (thumb)

void FUN_0c99d994(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_24 = 0;
  uStack_20 = param_2;
  if ((*(byte *)(param_1 + 0x115) & 1) == 0) {
    func_0x0ca010e8(param_1,9);
    *(byte *)(param_1 + 0x115) = *(byte *)(param_1 + 0x115) | 1;
  }
  FUN_0c99d6b0(param_1,&uStack_24);
  func_0x0ca010e8(param_1,0xc,0);
  iVar1 = FUN_0c99c544(param_1);
  if ((*(int *)(param_1 + 0x528) != iVar1) &&
     (*(int *)(param_1 + 0x528) = iVar1, (int)((uint)*(byte *)(param_1 + 0x524) << 0x1d) < 0)) {
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    FUN_0c9e0aac(&uStack_1c);
    return;
  }
  return;
}



// FUN_0c600048 @ 0xc600048  (thumb)

void FUN_0c600048(int param_1)

{
  int iVar1;
  
  FUN_0ca4ef40(6,0,0x2cc46540,0x2cc454b0,0x2cdc51bc);
  iVar1 = iRam201052f4;
  if (iRam201052f4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc464e8,0x2cc454b0,0x2cdc51bc);
  }
  else {
    *(undefined1 *)(iRam201052f4 + 100) = 0;
    *(undefined1 *)(iVar1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
    (**(code **)(*(int *)(iVar1 + 0x54) + 0x10))();
    func_0x0c5966b0(iRam201052f4 + 0x3c,0xc5ffe79);
    *(undefined4 *)(iRam201052f4 + 0x3c) = 0;
    FUN_0c5fff88();
    FUN_0c390d98(&UNK_0c60047d,0);
    FUN_0c390d98(&UNK_0c600d19,0);
    iVar1 = iRam201052f4;
    if (*(int *)(iRam201052f4 + 0x38) != 0) {
      func_0x0c596ec8();
      iVar1 = iRam201052f4;
      *(undefined4 *)(iRam201052f4 + 0x38) = 0;
    }
    FUN_0c5fc91c(*(undefined4 *)(iVar1 + 0x54));
    if (iRam201052f4 != 0) {
      func_0x0c596b38();
    }
    iRam201052f4 = 0;
  }
  return;
}



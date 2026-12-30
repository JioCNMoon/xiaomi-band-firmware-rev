// FUN_0c21eae4 @ 0xc21eae4  (thumb)

void FUN_0c21eae4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar1 + 0x10) != 0) {
    FUN_0c1d8698();
    *(undefined4 *)(iVar1 + 0x10) = 0;
  }
  if ((*(int *)(iRam200cad88 + 0x1c) << 0x1f < 0) || (-1 < *(int *)(iRam200caea0 + 0x1c) << 0x1f)) {
    FUN_0c06b0e8(6,0x2c69b345,0x2c69a75b,0x2c69be54,param_4);
    FUN_0c21e440(1);
  }
  return;
}



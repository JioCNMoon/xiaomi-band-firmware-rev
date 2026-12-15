// FUN_0c899f3c @ 0xc899f3c  (thumb)

void FUN_0c899f3c(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_2 < 3) {
    uVar1 = 0x7b9;
    uVar2 = 0x2ccc2a60;
  }
  else {
    if (-1 < (int)((uint)*(byte *)(param_1 + 0xad) << 0x1f)) {
      *(int *)(param_1 + 0xa4) = param_2;
      return;
    }
    uVar1 = 0x7bf;
    uVar2 = 0x2ccc2a6c;
  }
  func_0x0c596c78(3,0x2ccc21c8,uVar1,0x2cdfa974,uVar2);
  return;
}



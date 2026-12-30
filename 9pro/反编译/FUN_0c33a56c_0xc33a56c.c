// FUN_0c33a56c @ 0xc33a56c  (thumb)

void FUN_0c33a56c(int param_1)

{
  int iVar1;
  
  if (param_1 == 1) {
    param_1 = 3;
  }
  else if (param_1 != 0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 == 0) {
      return;
    }
    FUN_0c06b0e8(3,0x2c6f8abd,param_1);
    return;
  }
  iVar1 = FUN_0c339260(1);
  *(char *)(iVar1 + 0x1c) = (char)param_1;
  FUN_0c339b6c();
  return;
}



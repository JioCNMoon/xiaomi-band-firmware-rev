// FUN_0c2f9d14 @ 0xc2f9d14  (thumb)

int FUN_0c2f9d14(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0c2f8378();
    if (-1 < iVar1) {
      *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
      FUN_0c2f9cf0();
    }
  }
  return iVar1;
}



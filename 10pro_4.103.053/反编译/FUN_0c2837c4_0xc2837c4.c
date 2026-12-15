// FUN_0c2837c4 @ 0xc2837c4  (thumb)

int FUN_0c2837c4(int *param_1)

{
  int iVar1;
  
  if (*param_1 == 0) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = FUN_0c33b87c();
    if (iVar1 != 0) {
      FUN_0c33b9d4(*param_1);
      return iVar1;
    }
  }
  return iVar1;
}



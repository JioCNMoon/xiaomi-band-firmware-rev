// Fxh @ 0xc13eea4  (thumb)

undefined4 Fxh(int param_1)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x90) == 0) && (*(int *)(param_1 + 0x28) != 0)) {
    iVar1 = pG8y(*(int *)(param_1 + 0x28));
    *(int *)(param_1 + 0x90) = iVar1;
    if (iVar1 == 0) {
      return 0xffffff9b;
    }
  }
  return 0;
}



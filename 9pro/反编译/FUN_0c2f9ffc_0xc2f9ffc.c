// FUN_0c2f9ffc @ 0xc2f9ffc  (thumb)

int FUN_0c2f9ffc(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c2f8378();
  if (-1 < iVar1) {
    iVar1 = FUN_0c2f9f7c(param_1);
    if (-1 < iVar1) {
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        FUN_0c064b8a(0x2c6f048b,0x46);
      }
      *(short *)(iVar2 + 0xc) = *(short *)(iVar2 + 0xc) + 1;
    }
    FUN_0c2f9cf0();
  }
  return iVar1;
}



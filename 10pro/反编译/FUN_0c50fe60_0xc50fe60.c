// FUN_0c50fe60 @ 0xc50fe60  (thumb)

void FUN_0c50fe60(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 == 0) {
    if (iRam20117818 != 0) {
      func_0x0c4c8c08();
      iRam20117818 = iVar1;
      return;
    }
  }
  else {
    iRam201177fc = iRam201177fc + 1;
    FUN_0c9a40c8(iVar1);
  }
  return;
}



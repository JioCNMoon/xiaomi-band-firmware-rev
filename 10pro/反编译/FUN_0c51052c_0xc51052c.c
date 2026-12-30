// FUN_0c51052c @ 0xc51052c  (thumb)

void FUN_0c51052c(void)

{
  int iVar1;
  
  iVar1 = func_0x0c4c8210();
  if (iVar1 != 1) {
    if ((iVar1 == 8) && (iRam20117898 != 0)) {
      func_0x0c4c8de8();
      iRam20117898 = 0;
    }
    return;
  }
  FUN_0c510340();
  uRam201177d9 = 1;
  uRam201177d8 = 1;
  return;
}



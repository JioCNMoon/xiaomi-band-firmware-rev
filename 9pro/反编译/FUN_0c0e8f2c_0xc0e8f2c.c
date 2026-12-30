// FUN_0c0e8f2c @ 0xc0e8f2c  (thumb)

void FUN_0c0e8f2c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    if ((bRam200ba49c & 0xfd) == 0) {
      FUN_0c47ca88(2,1);
    }
    iVar1 = FUN_0c0e8f18();
    if (iVar1 == 0) {
      return;
    }
    uVar2 = 1;
  }
  FUN_0c47ca88(uVar2,1);
  return;
}



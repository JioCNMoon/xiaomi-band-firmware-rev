// FUN_0c4bf35c @ 0xc4bf35c  (thumb)

int FUN_0c4bf35c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c4bf340();
  if ((iVar1 != 0) && (param_1 != 0)) {
    iVar1 = FUN_0c4bf498(param_1);
    if (uRam200edc74 + iVar1 <= (uint)(iRam200edc70 + iRam200edc7c)) {
      iVar2 = uRam200edc74;
      iRam200edc68 = iVar1 + iRam200edc68;
      iRam200edc6c = iRam200edc6c + 1;
      uRam200edc74 = uRam200edc74 + iVar1;
      return iVar2;
    }
  }
  return 0;
}



// FUN_0c3dc9cc @ 0xc3dc9cc  (thumb)

void FUN_0c3dc9cc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == 2) != (param_2 == 2)) {
    iVar1 = iRam200a2ff8;
    if (param_2 == 2) {
      for (; iVar2 = iRam200a302c, iVar1 != 0; iVar1 = *(int *)(iVar1 + iRam200a2ff4 + 4)) {
        if ((int)((uint)*(byte *)(iVar1 + 0x98) << 0x1c) < 0) {
          FUN_0c3dc93c(iVar1,*(undefined4 *)(iVar1 + 0x1c));
          *(byte *)(iVar1 + 0x98) = *(byte *)(iVar1 + 0x98) & 0xf7;
        }
      }
      for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + iRam200a3028 + 4)) {
        if ((int)((uint)*(byte *)(iVar2 + 0x98) << 0x1c) < 0) {
          FUN_0c3dc93c(iVar2,*(undefined4 *)(iVar2 + 0x1c));
          *(byte *)(iVar2 + 0x98) = *(byte *)(iVar2 + 0x98) & 0xf7;
        }
      }
      if (iRam200d6dfc != 0) {
        FUN_0c1bbaba(iRam200d6dfc,1);
      }
    }
    else if ((param_2 == 1) && (iRam200d6dfc != 0)) {
      FUN_0c1bba44();
    }
  }
  return;
}



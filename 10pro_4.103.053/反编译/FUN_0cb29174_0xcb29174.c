// FUN_0cb29174 @ 0xcb29174  (thumb)

int FUN_0cb29174(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = 0;
  for (iVar3 = 0; iVar3 < param_1; iVar3 = iVar3 + 1) {
    iVar2 = 1;
    for (iVar4 = iVar3; iVar4 != 0; iVar4 = iVar4 + -1) {
      iVar2 = iVar2 << 1;
    }
    iVar1 = iVar1 + iVar2;
  }
  return iVar1;
}



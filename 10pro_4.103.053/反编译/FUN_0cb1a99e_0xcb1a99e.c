// FUN_0cb1a99e @ 0xcb1a99e  (thumb)

int FUN_0cb1a99e(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_0cb1a988();
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    for (uVar3 = *(uint *)(param_1 + (iVar1 + 0x3fffffff) * 4); uVar3 != 0; uVar3 = uVar3 >> 1) {
      iVar2 = iVar2 + 1;
    }
    iVar2 = iVar2 + (iVar1 + -1) * 0x20;
  }
  return iVar2;
}



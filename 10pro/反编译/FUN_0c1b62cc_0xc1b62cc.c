// FUN_0c1b62cc @ 0xc1b62cc  (thumb)

void FUN_0c1b62cc(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 auStack_24 [2];
  
  iVar2 = *(int *)(param_1 + 0x40);
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0xbc);
    iVar4 = iVar2 + 0x100;
    if (*(int *)(iVar2 + 0x11c) != *(int *)(param_1 + 4)) {
      FUN_0c21a21c(iVar4,0xc0);
      auStack_24[0] = *(undefined4 *)(param_1 + 4);
      FUN_0c21a158(iVar4,auStack_24);
      *(undefined4 *)(iVar2 + 0x11c) = *(undefined4 *)(param_1 + 4);
    }
    *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
    FUN_0c21a21c(iVar4,0xb3);
    auStack_24[0] = CONCAT22(auStack_24[0]._2_2_,(short)iVar3);
    FUN_0c21a158(*(int *)(param_1 + 0x40) + 0x100,auStack_24,2);
    iVar4 = *(int *)(iVar2 + 0xcc);
    iVar3 = *(int *)(iVar4 + iVar3 * 8);
    *(int *)(iVar2 + 0xbc) = iVar3;
    for (; -1 < iVar3; iVar3 = *(int *)(iVar4 + iVar3 * 8)) {
      iVar1 = *(int *)(iVar4 + iVar3 * 8 + 4);
      if (-1 < iVar1) {
        *(int *)(iVar2 + 0xc0) = iVar1;
        return;
      }
    }
    *(undefined4 *)(iVar2 + 0xc0) = 0xffffffff;
  }
  return;
}



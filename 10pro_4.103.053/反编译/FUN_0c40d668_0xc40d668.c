// FUN_0c40d668 @ 0xc40d668  (thumb)

undefined4 FUN_0c40d668(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x14);
  if (1 < *(uint *)(iVar4 + 0x14)) {
    iVar1 = *(int *)(iVar4 + 8);
    iVar2 = *(uint *)(iVar4 + 0x14) - 1;
    *(int *)(iVar4 + 0x14) = iVar2;
    if (*(int *)(iVar4 + 4) == iVar1) {
      uVar3 = -(*(int *)(iVar4 + 0x10) + iVar2);
    }
    else {
      uVar3 = ((iVar1 - *(int *)(iVar4 + 4) >> 2) * 0x38 + -1) - (*(int *)(iVar4 + 0x10) + iVar2);
    }
    if (0x6f < uVar3) {
      FUN_0c9c1eac(*(undefined4 *)(iVar1 + -4),0xfc0,iVar2,uVar3,param_4);
      *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + -4;
      return 0;
    }
  }
  return 0;
}



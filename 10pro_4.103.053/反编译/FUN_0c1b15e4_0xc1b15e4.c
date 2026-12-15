// FUN_0c1b15e4 @ 0xc1b15e4  (thumb)

void FUN_0c1b15e4(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  iVar3 = param_1;
  do {
    iVar4 = iVar3 + 8;
    bVar1 = *(byte *)(*(int *)(iVar3 + 0x130) + 5);
    uVar2 = (uint)bVar1;
    bVar5 = (bVar1 & 0x18) != 0;
    if (bVar5) {
      uVar2 = *(uint *)(param_1 + 0xa4);
    }
    if (bVar5) {
      *(uint *)(iVar3 + 0x130) = uVar2;
    }
    bVar1 = *(byte *)(*(int *)(iVar3 + 0x134) + 5);
    uVar2 = (uint)bVar1;
    bVar5 = (bVar1 & 0x18) != 0;
    if (bVar5) {
      uVar2 = *(uint *)(param_1 + 0xa4);
    }
    if (bVar5) {
      *(uint *)(iVar3 + 0x134) = uVar2;
    }
    iVar3 = iVar4;
  } while (param_1 + 0x1a8 != iVar4);
  return;
}



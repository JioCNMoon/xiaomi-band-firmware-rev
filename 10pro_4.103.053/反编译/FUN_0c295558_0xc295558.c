// FUN_0c295558 @ 0xc295558  (thumb)

uint FUN_0c295558(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 8);
  iVar1 = FUN_0c2925d8(iVar3 + 0x9c);
  if (iVar1 == 0) {
    return 1;
  }
  uVar2 = FUN_0c2b93d0(*(undefined4 *)(iVar3 + 0x98),0xffffffff,0xffffffff,param_4,0);
  return uVar2 & ~((int)uVar2 >> 0x1f) & 1;
}



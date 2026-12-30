// FUN_0c0a7bb0 @ 0xc0a7bb0  (thumb)

undefined4 FUN_0c0a7bb0(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_2c;
  
  iVar2 = 0;
  while( true ) {
    uVar1 = param_2 - iVar2;
    if (iVar2 == param_2) {
      return 0;
    }
    if (0x3f < *(uint *)(param_1 + 0x80)) break;
    *(byte *)(param_4 + iVar2) =
         *(byte *)(*(uint *)(param_1 + 0x80) + param_1 + 0x40) ^ *(byte *)(param_3 + iVar2);
    iVar2 = iVar2 + 1;
    *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
  }
  iVar3 = param_4 + iVar2;
  iVar4 = param_3 + iVar2;
  for (uStack_2c = uVar1; 0x3f < uStack_2c; uStack_2c = uStack_2c - 0x40) {
    FUN_0c0a6a10(param_1,param_1 + 0x40);
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
    FUN_0c0a7b60(iVar3,iVar4,param_1 + 0x40,0x40);
    iVar3 = iVar3 + 0x40;
    iVar4 = iVar4 + 0x40;
  }
  iVar3 = (uVar1 >> 6) * -0x40 + uVar1;
  iVar2 = (uVar1 & 0xffffffc0) + iVar2;
  if (iVar3 != 0) {
    FUN_0c0a6a10(param_1,param_1 + 0x40);
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
    FUN_0c0a7b60(param_4 + iVar2,param_3 + iVar2,param_1 + 0x40,iVar3);
    *(int *)(param_1 + 0x80) = iVar3;
  }
  return 0;
}



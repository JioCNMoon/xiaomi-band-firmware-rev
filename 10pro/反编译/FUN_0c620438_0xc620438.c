// FUN_0c620438 @ 0xc620438  (thumb)

uint FUN_0c620438(undefined4 param_1,int *param_2,int *param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  if ((*(byte *)(param_2 + 2) & 0xf) == 3) {
    if ((*(byte *)(param_3 + 2) & 0xf) == 3) {
      uVar1 = FUN_0c61fe60(param_2,param_3,param_3,3,param_4);
      return uVar1;
    }
  }
  else if (((*(byte *)(param_2 + 2) & 0xf) == 4) && ((*(byte *)(param_3 + 2) & 0xf) == 4)) {
    iVar3 = *param_2;
    iVar4 = *param_3;
    iVar5 = iVar3 + 0x10;
    if (*(char *)(iVar3 + 4) == '\x04') {
      uVar1 = (uint)*(byte *)(iVar3 + 7);
    }
    else {
      uVar1 = *(uint *)(iVar3 + 0xc);
    }
    if (*(char *)(iVar4 + 4) == '\x04') {
      uVar6 = (uint)*(byte *)(iVar4 + 7);
    }
    else {
      uVar6 = *(uint *)(iVar4 + 0xc);
    }
    iVar4 = iVar4 + 0x10;
    while( true ) {
      uVar2 = FUN_0c130b3c(iVar5,iVar4);
      if (uVar2 != 0) {
        return uVar2 >> 0x1f;
      }
      uVar2 = func_0x0c4c85b0(iVar5);
      iVar3 = uVar2 + 1;
      if (uVar2 == uVar6) break;
      if (uVar2 == uVar1) {
        return 1;
      }
      iVar5 = iVar5 + iVar3;
      uVar1 = uVar1 - iVar3;
      iVar4 = iVar4 + iVar3;
      uVar6 = uVar6 - iVar3;
    }
    return 0;
  }
  uVar1 = FUN_0c61edcc(param_1,param_2,param_3,0x14);
  return uVar1;
}



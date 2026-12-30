// FUN_0c6204e0 @ 0xc6204e0  (thumb)

uint FUN_0c6204e0(undefined4 param_1,int *param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  if ((*(byte *)(param_2 + 2) & 0xf) == 3) {
    if ((*(byte *)(param_3 + 2) & 0xf) == 3) {
      uVar1 = FUN_0c61fcf8(param_2,param_3);
      return uVar1;
    }
  }
  else if (((*(byte *)(param_2 + 2) & 0xf) == 4) && ((*(byte *)(param_3 + 2) & 0xf) == 4)) {
    iVar3 = *param_2;
    iVar4 = *param_3;
    iVar6 = iVar3 + 0x10;
    if (*(char *)(iVar3 + 4) == '\x04') {
      uVar1 = (uint)*(byte *)(iVar3 + 7);
    }
    else {
      uVar1 = *(uint *)(iVar3 + 0xc);
    }
    if (*(char *)(iVar4 + 4) == '\x04') {
      uVar5 = (uint)*(byte *)(iVar4 + 7);
    }
    else {
      uVar5 = *(uint *)(iVar4 + 0xc);
    }
    iVar4 = iVar4 + 0x10;
    while( true ) {
      iVar3 = FUN_0c130b3c(iVar6,iVar4);
      if (iVar3 != 0) {
        return (uint)(iVar3 < 1);
      }
      uVar2 = func_0x0c4c85b0(iVar6);
      iVar3 = uVar2 + 1;
      if (uVar2 == uVar5) break;
      if (uVar2 == uVar1) {
        return 1;
      }
      iVar6 = iVar6 + iVar3;
      uVar1 = uVar1 - iVar3;
      iVar4 = iVar4 + iVar3;
      uVar5 = uVar5 - iVar3;
    }
    return (uint)(uVar5 == uVar1);
  }
  uVar1 = FUN_0c61edcc(param_1,param_2,param_3,0x15);
  return uVar1;
}



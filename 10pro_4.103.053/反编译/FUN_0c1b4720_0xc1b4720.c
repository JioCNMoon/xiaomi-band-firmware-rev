// FUN_0c1b4720 @ 0xc1b4720  (thumb)

bool FUN_0c1b4720(undefined4 param_1,int *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  iVar3 = *param_2;
  iVar4 = *param_3;
  if (*(char *)(iVar3 + 4) == '\x04') {
    uVar6 = (uint)*(byte *)(iVar3 + 7);
  }
  else {
    uVar6 = *(uint *)(iVar3 + 0xc);
  }
  if (*(char *)(iVar4 + 4) == '\x04') {
    uVar5 = (uint)*(byte *)(iVar4 + 7);
  }
  else {
    uVar5 = *(uint *)(iVar4 + 0xc);
  }
  iVar3 = iVar3 + 0x10;
  iVar4 = iVar4 + 0x10;
  while( true ) {
    iVar2 = FUN_0ca4ed80(iVar3,iVar4);
    if (iVar2 != 0) {
      return iVar2 < 1;
    }
    uVar1 = func_0x0c5975d8(iVar3);
    iVar2 = uVar1 + 1;
    if (uVar1 == uVar5) break;
    if (uVar1 == uVar6) {
      return true;
    }
    iVar3 = iVar3 + iVar2;
    uVar6 = uVar6 - iVar2;
    iVar4 = iVar4 + iVar2;
    uVar5 = uVar5 - iVar2;
  }
  return uVar5 == uVar6;
}



// FUN_0c1b4684 @ 0xc1b4684  (thumb)

uint FUN_0c1b4684(undefined4 param_1,int *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  iVar2 = *param_2;
  iVar3 = *param_3;
  if (*(char *)(iVar2 + 4) == '\x04') {
    uVar6 = (uint)*(byte *)(iVar2 + 7);
  }
  else {
    uVar6 = *(uint *)(iVar2 + 0xc);
  }
  if (*(char *)(iVar3 + 4) == '\x04') {
    uVar5 = (uint)*(byte *)(iVar3 + 7);
  }
  else {
    uVar5 = *(uint *)(iVar3 + 0xc);
  }
  iVar2 = iVar2 + 0x10;
  iVar3 = iVar3 + 0x10;
  while( true ) {
    uVar1 = FUN_0ca4ed80(iVar2,iVar3);
    if (uVar1 != 0) {
      return uVar1 >> 0x1f;
    }
    uVar1 = func_0x0c5975d8(iVar2);
    iVar4 = uVar1 + 1;
    if (uVar1 == uVar5) break;
    if (uVar1 == uVar6) {
      return 1;
    }
    iVar2 = iVar2 + iVar4;
    uVar6 = uVar6 - iVar4;
    iVar3 = iVar3 + iVar4;
    uVar5 = uVar5 - iVar4;
  }
  return 0;
}



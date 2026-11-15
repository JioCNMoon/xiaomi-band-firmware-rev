// release_timer @ 0xc104fc6  (thumb)

uint release_timer(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_0c0ffbb0();
  iVar2 = FUN_0c0ffbb0(param_1,param_3);
  uVar3 = *(byte *)(iVar1 + 8) & 0xf;
  if ((((*(byte *)(iVar1 + 8) & 0xf) != 0) || (iVar1 != *(int *)(param_1 + 0x10) + 0x38)) &&
     ((uVar3 = *(byte *)(iVar2 + 8) & 0xf, (*(byte *)(iVar2 + 8) & 0xf) != 0 ||
      (iVar2 != *(int *)(param_1 + 0x10) + 0x38)))) {
    uVar3 = FUN_0c1013c8(0,iVar1,iVar2,uVar3,param_4);
  }
  return uVar3;
}



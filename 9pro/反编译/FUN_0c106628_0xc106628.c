// FUN_0c106628 @ 0xc106628  (thumb)

undefined4 FUN_0c106628(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = FUN_0c1065e8(param_1,1,2);
  iVar2 = FUN_0c1065e8(param_1,3,4);
  iVar3 = FUN_0c0ffbb0(param_1,1);
  if ((*(char *)(iVar3 + 8) == '\x16') || (*(char *)(iVar3 + 8) == 'f')) {
    FUN_0c105334(param_1,1,0x2c64bb2b);
  }
  iVar3 = FUN_0c0ffbb0(param_1,3);
  if ((*(char *)(iVar3 + 8) == '\x16') || (*(char *)(iVar3 + 8) == 'f')) {
    FUN_0c105334(param_1,3,0x2c64bb2b);
  }
  piVar4 = (int *)FUN_0c0ffbb0(param_1,1);
  iVar3 = *piVar4;
  piVar4 = (int *)FUN_0c0ffbb0(param_1,3);
  iVar2 = *(int *)(*piVar4 + (iVar2 + 3) * 4);
  *(int *)(iVar3 + (iVar1 + 3) * 4) = iVar2;
  if (((int)((uint)*(byte *)(iVar3 + 5) << 0x1a) < 0) && ((*(byte *)(iVar2 + 5) & 0x18) != 0)) {
    FUN_0c0f80b4(param_1,iVar3);
  }
  return 0;
}



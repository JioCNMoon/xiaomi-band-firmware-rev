// FUN_0c108818 @ 0xc108818  (thumb)

undefined4 FUN_0c108818(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c1065e8(param_1,1,2);
  piVar2 = (int *)FUN_0c0ffbb0(param_1,1);
  if ((*(byte *)(piVar2 + 2) & 0x3f) == 6) {
    iVar1 = *(int *)(*piVar2 + (iVar1 + 3) * 4);
  }
  else if ((*(byte *)(piVar2 + 2) & 0x3f) == 0x26) {
    iVar1 = *piVar2 + iVar1 * 0x10;
  }
  else {
    iVar1 = 0;
  }
  FUN_0c108804(param_1,iVar1);
  return 1;
}



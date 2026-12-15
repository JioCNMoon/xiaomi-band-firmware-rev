// FUN_0ca46224 @ 0xca46224  (thumb)

int FUN_0ca46224(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  if (param_1 == 0) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    *puVar3 = 0x16;
  }
  else {
    iVar1 = FUN_0ca67c64();
    if (-1 < iVar1) {
      return iVar1;
    }
    piVar2 = (int *)FUN_0ca40254();
    *piVar2 = -iVar1;
  }
  return -1;
}



// FUN_0ca462ac @ 0xca462ac  (thumb)

int FUN_0ca462ac(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  if (param_1 == 0) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    *puVar3 = 0x16;
  }
  else {
    iVar1 = FUN_0ca42860();
    if (-1 < iVar1) {
      return iVar1;
    }
    piVar2 = (int *)FUN_0ca40254();
    *piVar2 = -iVar1;
  }
  return -1;
}



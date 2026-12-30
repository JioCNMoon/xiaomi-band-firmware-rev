// FUN_0c12a384 @ 0xc12a384  (FUN_0c3a2658)

int FUN_0c12a384(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  if (param_1 == 0) {
    puVar3 = (undefined4 *)func_0x0c1245bc();
    *puVar3 = 0x16;
  }
  else {
    iVar1 = func_0x0c146bfc();
    if (-1 < iVar1) {
      return iVar1;
    }
    piVar2 = (int *)func_0x0c1245bc();
    *piVar2 = -iVar1;
  }
  return -1;
}



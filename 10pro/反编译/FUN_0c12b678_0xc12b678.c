// FUN_0c12b678 @ 0xc12b678  (thumb)

undefined4 FUN_0c12b678(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 == 0) {
    Invalid();
    iVar1 = FUN_0c12b6ac();
  }
  else {
    iVar1 = FUN_0c12b784();
  }
  if (iVar1 < 0) {
    piVar2 = (int *)FUN_0c1245bc(iVar1);
    *piVar2 = -iVar1;
    return 0xffffffff;
  }
  return 0;
}



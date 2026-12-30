// FUN_0c145a78 @ 0xc145a78  (thumb)

int FUN_0c145a78(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_2 == (undefined4 *)0x0) {
    iVar1 = 0x16;
  }
  else {
    FUN_0c145eb4();
    iVar1 = iRam200b24d4;
    if (((param_1 == 0) || (param_1 == *(int *)(iRam200b24d4 + 0x2c))) ||
       (iVar1 = FUN_0c145910(param_1), iVar1 != 0)) {
      iVar1 = FUN_0c145ad0(iVar1,*param_2);
      FUN_0c145ee8();
      if (-1 < iVar1) {
        return iVar1;
      }
      iVar1 = -iVar1;
    }
    else {
      FUN_0c145ee8();
      iVar1 = 3;
    }
  }
  piVar2 = (int *)FUN_0c1245bc();
  *piVar2 = iVar1;
  return -1;
}



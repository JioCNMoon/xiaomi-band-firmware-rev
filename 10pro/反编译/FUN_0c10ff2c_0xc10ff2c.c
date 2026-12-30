// FUN_0c10ff2c @ 0xc10ff2c  (thumb)

int FUN_0c10ff2c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_14;
  
  iVar1 = FUN_0c0f9700(param_1,&uStack_14);
  if (-1 < iVar1) {
    iVar1 = FUN_0c10fe08(uStack_14,param_2);
    FUN_0c0f979c(uStack_14);
    if (-1 < iVar1) {
      return iVar1;
    }
  }
  if ((iVar1 != -2) && (iVar1 != -0x14)) {
    FUN_0c130d20(3,0x2cb270b8,0x2ccbfe08,iVar1,param_2);
  }
  piVar2 = (int *)FUN_0c1245bc();
  *piVar2 = -iVar1;
  return -1;
}



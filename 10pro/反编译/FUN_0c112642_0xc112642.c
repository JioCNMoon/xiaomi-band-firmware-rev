// FUN_0c112642 @ 0xc112642  (thumb)

int FUN_0c112642(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  
  uStack_20 = param_4;
  uStack_1c = param_3;
  iVar1 = FUN_0c0f9700(param_1,&uStack_24);
  if (-1 < iVar1) {
    puStack_18 = &uStack_20;
    uStack_14 = 1;
    iVar1 = FUN_0c112540(uStack_24,&puStack_18);
    FUN_0c0f979c(uStack_24);
    if (-1 < iVar1) {
      return iVar1;
    }
  }
  piVar2 = (int *)FUN_0c1245bc();
  *piVar2 = -iVar1;
  return -1;
}



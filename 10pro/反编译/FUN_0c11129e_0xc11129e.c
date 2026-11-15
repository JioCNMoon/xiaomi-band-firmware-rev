// FUN_0c11129e @ 0xc11129e  (FUN_0c3a2658)

int FUN_0c11129e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  iVar1 = func_0x0c0f9700(param_1,&uStack_24);
  if (-1 < iVar1) {
    puStack_18 = &uStack_20;
    uStack_14 = 1;
    iVar1 = func_0x0c11119c(uStack_24,&puStack_18);
    func_0x0c0f979c(uStack_24);
    if (-1 < iVar1) {
      return iVar1;
    }
  }
  piVar2 = (int *)func_0x0c1245bc();
  *piVar2 = -iVar1;
  return -1;
}



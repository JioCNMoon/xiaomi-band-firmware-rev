// dots_sample @ 0xc0429b4  (thumb)

int dots_sample(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_14;
  
  iVar1 = func_0x0c2fc0d0(param_1,&uStack_14);
  if ((iVar1 < 0) || (iVar1 = FUN_0c042908(uStack_14,param_2,param_3,param_4), iVar1 < 0)) {
    piVar2 = (int *)func_0x0c064120();
    *piVar2 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}



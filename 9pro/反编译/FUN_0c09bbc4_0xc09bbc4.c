//  @ 0xc09bbc4  (thumb)

int FUN_0c09bbc4(undefined4 *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = func_0x0c049c80(&uStack_28,0);
  if (iVar1 == 0) {
    iVar1 = func_0x0c45465c(uStack_28);
    if (((iVar1 == 0) && (iVar3 = func_0x0c45465c(uStack_24), iVar1 = iVar3, iVar3 == 0)) &&
       ((param_2 == 0 ||
        ((iVar1 = func_0x0c45482a(uStack_28), iVar1 == 0 &&
         (iVar1 = func_0x0c45482a(uStack_24), iVar1 == 0)))))) {
      *param_1 = uStack_28;
      param_1[1] = uStack_24;
    }
    else {
      FUN_0c09284c(uStack_28);
      FUN_0c09284c(uStack_24);
      iVar3 = iVar1;
    }
  }
  else {
    piVar2 = (int *)func_0x0c064120();
    iVar3 = -*piVar2;
  }
  return iVar3;
}



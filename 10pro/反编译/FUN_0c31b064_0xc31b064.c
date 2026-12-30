// FUN_0c31b064 @ 0xc31b064  (thumb)

int FUN_0c31b064(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_38 [32];
  
  FUN_0c12a8bc(auStack_38,0x20,0x2cb4278c,param_4,param_3,param_4);
  iVar1 = NMkh(param_1);
  if (iVar1 == 0) {
    iVar1 = func_0x0c4c85b0(auStack_38);
    iVar1 = FUN_0c31a734(param_1,auStack_38,iVar1 + 1,0);
    return iVar1;
  }
  iVar1 = FUN_0c142610(param_1,auStack_38,1);
  if (-1 < iVar1) {
    return iVar1;
  }
  piVar2 = (int *)FUN_0c1245bc();
  return -*piVar2;
}



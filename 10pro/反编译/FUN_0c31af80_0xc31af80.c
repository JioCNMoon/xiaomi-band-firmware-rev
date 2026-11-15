// FUN_0c31af80 @ 0xc31af80  (FUN_0c3a2658)

int FUN_0c31af80(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_30 [32];
  
  func_0x0c12a8bc(auStack_30,0x20,0x2cb991f0,param_2);
  iVar1 = func_0x0c1425b4(param_1);
  if (iVar1 == 0) {
    iVar1 = func_0x0c4c85b0(auStack_30);
    iVar1 = func_0x0c31a734(param_1,auStack_30,iVar1 + 1,0);
    return iVar1;
  }
  iVar1 = func_0x0c142610(param_1,auStack_30,1);
  if (-1 < iVar1) {
    return iVar1;
  }
  piVar2 = (int *)func_0x0c1245bc();
  return -*piVar2;
}



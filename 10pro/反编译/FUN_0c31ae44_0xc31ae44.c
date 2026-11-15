// FUN_0c31ae44 @ 0xc31ae44  (FUN_0c3a2658)

int FUN_0c31ae44(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  uVar3 = 0x2cb96a90;
  if (param_2 != 0) {
    uVar3 = 0x2cbab0a0;
  }
  iVar1 = func_0x0c1425b4();
  if (iVar1 != 0) {
    iVar1 = func_0x0c142610(param_1,uVar3,1);
    if (-1 < iVar1) {
      return iVar1;
    }
    piVar2 = (int *)func_0x0c1245bc();
    return -*piVar2;
  }
  iVar1 = func_0x0c4c85b0(uVar3);
  iVar1 = func_0x0c31a734(param_1,uVar3,iVar1 + 1,0,param_4);
  return iVar1;
}



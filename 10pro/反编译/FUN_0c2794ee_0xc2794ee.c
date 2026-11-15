// FUN_0c2794ee @ 0xc2794ee  (FUN_0c3a2658)

undefined4 FUN_0c2794ee(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_14;
  
  iVar1 = func_0x0c26145c(param_2,&iStack_14,10,param_1);
  if (iVar1 == 1) {
    uVar2 = 0x11;
  }
  else {
    if ((iVar1 == 2) || (iStack_14 == param_2)) {
      return 10;
    }
    iVar1 = func_0x0c4c85b0(param_2);
    if (iStack_14 == param_2 + iVar1) {
      uVar2 = 0;
    }
    else {
      uVar2 = 10;
    }
  }
  return uVar2;
}



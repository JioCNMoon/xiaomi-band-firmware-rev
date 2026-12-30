// FUN_0c2794e8 @ 0xc2794e8  (thumb)

undefined4 FUN_0c2794e8(undefined4 param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcStack_14;
  
  if (*param_2 == '-') {
    return 0xb;
  }
  iVar1 = FUN_0c26145c(param_2,&pcStack_14,10,param_1);
  if (iVar1 == 1) {
    uVar2 = 0x11;
  }
  else {
    if ((iVar1 == 2) || (pcStack_14 == param_2)) {
      return 10;
    }
    iVar1 = func_0x0c4c85b0(param_2);
    if (pcStack_14 == param_2 + iVar1) {
      uVar2 = 0;
    }
    else {
      uVar2 = 10;
    }
  }
  return uVar2;
}



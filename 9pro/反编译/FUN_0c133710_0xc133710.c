// FUN_0c133710 @ 0xc133710  (thumb)

undefined8 FUN_0c133710(undefined4 param_1)

{
  int iVar1;
  int iStack_18;
  int iStack_14;
  
  iStack_18 = -1;
  iStack_14 = -1;
  iVar1 = FUN_0c45798c(param_1,&iStack_18);
  if (iVar1 == 0) {
    if (iStack_14 == -1 && iStack_18 == -1) {
      iStack_18 = 0;
      iStack_14 = 0;
    }
  }
  else if (iVar1 != 1) {
    iStack_18 = -1;
    iStack_14 = -1;
  }
  return CONCAT44(iStack_14,iStack_18);
}



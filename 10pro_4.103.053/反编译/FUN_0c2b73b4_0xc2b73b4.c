// FUN_0c2b73b4 @ 0xc2b73b4  (thumb)

undefined8 FUN_0c2b73b4(undefined4 param_1)

{
  int iVar1;
  int iStack_10;
  int iStack_c;
  
  iStack_10 = -1;
  iStack_c = -1;
  iVar1 = FUN_0c2b6cec(param_1,&iStack_10);
  if (iVar1 == 0) {
    if (iStack_c == -1 && iStack_10 == -1) {
      return 0;
    }
  }
  else if (iVar1 != 1) {
    return 0xffffffffffffffff;
  }
  return CONCAT44(iStack_c,iStack_10);
}



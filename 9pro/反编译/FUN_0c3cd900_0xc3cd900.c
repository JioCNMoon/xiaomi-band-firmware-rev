// FUN_0c3cd900 @ 0xc3cd900  (thumb)

undefined4 FUN_0c3cd900(undefined4 param_1,char *param_2)

{
  undefined4 uVar1;
  undefined4 in_cr4;
  undefined4 in_cr7;
  
  uVar1 = coprocessor_movefromRt(0xc,3,3,in_cr7,in_cr4);
  if (*param_2 == '\0') {
    FUN_0c3cd6dc(param_2,param_2,uVar1);
  }
  else {
    if (*param_2 != '\x03') {
      return 0;
    }
    if (*(int *)(param_2 + 4) == 2) {
      FUN_0c468b24(*(undefined4 *)(param_2 + 0xc));
    }
    else if (*(int *)(param_2 + 4) == 3) {
      FUN_0c41e344();
    }
  }
  return 1;
}



// FUN_0c3d469c @ 0xc3d469c  (thumb)

void FUN_0c3d469c(int param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  int extraout_r1;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  uStack_1c = 0;
  iStack_18 = 0;
  uStack_14 = 0;
  uVar1 = FUN_0c3d1574(*(undefined2 *)(param_1 + 0x18));
  uStack_14._0_2_ = CONCAT11(uVar1,(undefined1)uStack_14);
  if ((extraout_r1 == 0) && (param_3 == 0)) {
    iStack_18 = 0x7fffffff;
  }
  else {
    iStack_18 = param_3 + extraout_r1 * 0x100;
  }
  FUN_0c3d445c(param_1,&uStack_1c);
  return;
}



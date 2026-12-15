// fbdev_init_mem2 @ 0xc78bc50  (thumb)

void fbdev_init_mem2(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  longlong lStack_48;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  *param_1 = 10;
  param_1[1] = 1;
  *(undefined2 *)(param_1 + 2) = 1;
  lStack_48 = FUN_0ca4fa14(0);
  if (lStack_48 == -1) {
    FUN_0ca4ef40(3,0,0x2cc9477c,0x2cc946f0,0x2cde02ac);
  }
  else {
    func_0x0c596e18(&uStack_3c,0,0x2c);
    iVar1 = FUN_0ca52f8c(&lStack_48,&uStack_3c);
    if (iVar1 != 0) {
      iStack_30 = iStack_30 + -1;
      uStack_34 = 9;
      uStack_3c = 0;
      uStack_38 = 0x10;
      uVar2 = FUN_0ca532a0(&uStack_3c);
      goto LAB_0c78bcac;
    }
    FUN_0ca4ef40(3,0,0x2cc94794,0x2cc946f0,0x2cde02ac);
  }
  uVar2 = 0;
LAB_0c78bcac:
  param_1[3] = uVar2;
  *(undefined2 *)(param_1 + 4) = 0x2016;
  return;
}



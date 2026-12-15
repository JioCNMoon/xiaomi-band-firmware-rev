// fbdev_init_mem2 @ 0xc78bc51  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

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
  lStack_48 = func_0x0ca4fa14(0);
  if (lStack_48 == -1) {
    func_0x0ca4ef40(3,0,_DAT_0c78bcf0,_DAT_0c78bce8,_DAT_0c78bce4);
  }
  else {
    func_0x0c596e18(&uStack_3c,0,0x2c);
    iVar1 = func_0x0ca52f8c(&lStack_48,&uStack_3c);
    if (iVar1 != 0) {
      iStack_30 = iStack_30 + -1;
      uStack_34 = 9;
      uStack_3c = 0;
      uStack_38 = 0x10;
      uVar2 = func_0x0ca532a0(&uStack_3c);
      goto LAB_0c78bcac;
    }
    func_0x0ca4ef40(3,0,_DAT_0c78bcec,_DAT_0c78bce8,_DAT_0c78bce4);
  }
  uVar2 = 0;
LAB_0c78bcac:
  param_1[3] = uVar2;
  *(undefined2 *)(param_1 + 4) = 0x2016;
  return;
}



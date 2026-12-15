// sc7061_watchdog_timeout_3 @ 0xc961d6c  (thumb)

undefined4 sc7061_watchdog_timeout_3(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cced500,0x1a24,0);
    return 0xffffffe7;
  }
  FUN_0c983d1c(0x2ce0e518,0x2cced2ac,*param_1);
  if (*param_1 == 1) {
    uVar1 = 0x200ebd38;
  }
  else {
    if (*param_1 != 4) {
      return 0xffffffe7;
    }
    uVar1 = 0x200ebcd8;
  }
  func_0x0c595e30(param_3,uVar1,0x60);
  *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1[0x1a] + 0x24);
  *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(param_1[0x1a] + 0x1c);
  *(undefined4 *)(param_3 + 0x18) = *(undefined4 *)(param_1[0x1a] + 0xc);
  *(undefined4 *)(param_3 + 0x1c) = *(undefined4 *)(param_1[0x1a] + 0xc);
  return 0;
}



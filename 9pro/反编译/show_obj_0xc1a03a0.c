// show_obj @ 0xc1a03a0  (thumb)

void show_obj(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_r5;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r5 + 0x6c) = param_2;
  *(undefined4 *)(unaff_r7 + 0x6c) = param_3;
  iVar1 = (int)cRam200be423;
  *(int *)(param_1 + 0x10) = iVar1;
  if (iVar1 == -1) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    func_0x0c06b0e8(6,0x2c67670d,0x2c676671,0,param_4);
    if (*(char *)(param_1 + 0x1d) == '\0') {
      heartrate_off_body_enable(param_1);
    }
    else {
      FUN_0c1a031c();
    }
  }
  else {
    if (iVar1 < 1) {
      iVar1 = 1;
    }
    *(int *)(param_1 + 0xc) = iVar1 + -1;
    func_0x0c06b0e8(6,0x2c67671b,0x2c676671,(int)cRam200be423,param_4);
  }
  return;
}



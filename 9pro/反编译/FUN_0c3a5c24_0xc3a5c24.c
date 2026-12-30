// FUN_0c3a5c24 @ 0xc3a5c24  (thumb)

void FUN_0c3a5c24(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 *puStack_20;
  
  if (*(char *)(param_1 + 0x19c) == '\0') {
    dance_ctrl_send(0x200bfc5c,&UNK_0c425cff,param_1);
    *(undefined1 *)(param_1 + 0x19c) = 1;
  }
  uStack_30 = 0x2c746fe0;
  if (param_4 == 0) {
    param_1 = param_1 + 0x1a0;
  }
  else {
    param_1 = param_1 + 0x1ac;
  }
  uStack_2c = param_2;
  uStack_28 = param_3;
  puStack_20 = (undefined1 *)&uStack_30;
  FUN_0c4188e8(param_1,&uStack_30);
  stay_normal(&uStack_30);
  return;
}



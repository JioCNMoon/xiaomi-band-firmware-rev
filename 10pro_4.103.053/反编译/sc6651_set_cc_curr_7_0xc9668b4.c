// sc6651_set_cc_curr_7 @ 0xc9668b4  (thumb)

undefined4 sc6651_set_cc_curr_7(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0c983d1c(0x2ce0e6a4,0x2cceda08,*param_1,*(undefined1 *)(param_1 + 0x1b));
  if (*(char *)(param_1 + 0x1b) == '\0') {
    uVar1 = param_3[1];
    uVar2 = param_3[2];
    param_1[0x15] = *param_3;
    param_1[0x16] = uVar1;
    param_1[0x17] = uVar2;
  }
  else {
    if (*(char *)(param_1 + 0x1b) != '\x01') {
      return 0xffffffe7;
    }
    uVar1 = param_3[1];
    uVar2 = param_3[2];
    param_1[0x15] = *param_3;
    param_1[0x16] = uVar1;
    param_1[0x17] = uVar2;
  }
  return 0;
}



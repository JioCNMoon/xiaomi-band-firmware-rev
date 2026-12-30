// FUN_0c6b33e0 @ 0xc6b33e0  (thumb)

undefined4 FUN_0c6b33e0(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 uStack_34;
  undefined1 uStack_33;
  undefined4 uStack_14;
  
  if (param_1 == 0) {
    uVar1 = 1;
  }
  else {
    uStack_34 = (undefined1)param_2;
    uStack_33 = (undefined1)(param_2 >> 8);
    *(undefined1 *)(param_1 + 0x2c) = uStack_34;
    *(undefined1 *)(param_1 + 0x2d) = uStack_33;
    *(undefined4 *)(param_1 + 0x30) = param_3;
    *(undefined4 *)(param_1 + 0x34) = param_4;
    if (*(char *)(param_1 + 0x3b) == '\x01') {
      uStack_14 = param_2 & 0xff;
      FUN_0c6a75d4(*(undefined4 *)(param_1 + 0x3c),uStack_33,param_3,param_4,0x3f333333,uStack_14);
    }
    uVar1 = 0;
  }
  return uVar1;
}



// FUN_0c147a78 @ 0xc147a78  (thumb)

void FUN_0c147a78(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  FUN_0c17a1f8(param_1,0,100,param_4,param_4);
  *(undefined4 *)(param_1 + 0x34) = 0xffff;
  *(undefined4 *)(param_1 + 0x2c) = 0x2cd82454;
  *(undefined4 *)(param_1 + 0x30) = 0xffff;
  *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x58) = 0xff;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined2 *)(param_1 + 0x3c) = 0;
  uVar1 = FUN_0c17700c(5);
  *(undefined4 *)(param_1 + 0x14) = 100;
  *(undefined1 *)(param_1 + 0x59) = 0;
  *(char *)(param_1 + 0x3e) = (char)uVar1;
  *(char *)(param_1 + 0x3f) = (char)((uint)uVar1 >> 8);
  *(char *)(param_1 + 0x40) = (char)((uint)uVar1 >> 0x10);
  return;
}



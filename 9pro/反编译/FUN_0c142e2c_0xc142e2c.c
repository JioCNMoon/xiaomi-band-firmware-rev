// FUN_0c142e2c @ 0xc142e2c  (thumb)

undefined1
FUN_0c142e2c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10)

{
  undefined1 uVar1;
  
  *(undefined4 *)(param_1 + 0x120) = param_3;
  *(undefined4 *)(param_1 + 0x124) = param_4;
  *(undefined4 *)(param_1 + 0x128) = param_5;
  *(undefined4 *)(param_1 + 300) = param_6;
  *(undefined4 *)(param_1 + 0x130) = param_7;
  *(undefined4 *)(param_1 + 0x134) = param_8;
  *(undefined4 *)(param_1 + 0x138) = param_9;
  *(undefined4 *)(param_1 + 0x13c) = param_10;
  if (*(char *)(param_1 + 0x118) == '\0') {
    if (*(char *)(*(int *)(param_1 + 8) + 0x1b2) == '\0') {
      uVar1 = 0;
    }
    else {
      *(undefined1 *)(*(int *)(param_1 + 8) + 0x1b2) = 0;
      FUN_0c45cb84(*(undefined4 *)(param_1 + 0xc));
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}



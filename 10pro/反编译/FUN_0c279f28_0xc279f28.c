// FUN_0c279f28 @ 0xc279f28  (thumb)

undefined4
FUN_0c279f28(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined8 param_5
            ,undefined8 param_6,undefined4 param_7,undefined4 param_8)

{
  *(undefined4 *)(param_1 + 0x128) = param_3;
  *(undefined4 *)(param_1 + 300) = param_4;
  *(undefined8 *)(param_1 + 0x130) = param_5;
  *(undefined8 *)(param_1 + 0x138) = param_6;
  *(undefined4 *)(param_1 + 0x140) = param_7;
  *(undefined4 *)(param_1 + 0x144) = param_8;
  if (*(char *)(param_1 + 0x120) != '\0') {
    return 1;
  }
  if (*(char *)(*(int *)(param_1 + 8) + 0x1ae) != '\0') {
    *(undefined1 *)(*(int *)(param_1 + 8) + 0x1ae) = 0;
    FUN_0c24167c(*(undefined4 *)(param_1 + 0x10));
  }
  return 0;
}



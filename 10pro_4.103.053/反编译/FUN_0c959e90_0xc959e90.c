// FUN_0c959e90 @ 0xc959e90  (thumb)

void FUN_0c959e90(int param_1,char *param_2)

{
  if (param_2 == (char *)0x0) {
    FUN_0ca4ef40(3,0,0x2cceac7c,0x2ce0dce4,0x2cbd7268);
  }
  else {
    if (*param_2 == '\0') {
      *(undefined1 *)(param_1 + -0x4c) = 0;
      *(undefined1 *)(param_1 + -0x30) = 0;
      *(undefined1 *)(param_1 + -0x38) = 0;
      *(undefined4 *)(param_1 + -0x48) = 5;
      if (param_1 != 0x8c) {
        *(undefined4 *)(param_1 + -0x2c) = 0;
        *(undefined4 *)(param_1 + -0x28) = 0;
        *(undefined1 *)(param_1 + -0x2f) = 0;
      }
      *(undefined1 *)(param_1 + -0x24) = 0;
      if (*(int *)(param_1 + -0x44) != 5) {
        *(undefined4 *)(param_1 + -0x44) = 5;
        *(undefined1 *)(param_1 + 0xc) = 5;
        *(undefined1 *)(param_1 + 0x15) = 1;
        FUN_0ca4ef40(3,0,0x2cceac98,0x2ce0dce4,0x2cbd7268,5);
        FUN_0c92a4c4(0x2ccea620,param_1 + 0xc,0xc);
      }
      FUN_0ca6c348(1,param_1 + -100);
    }
    else {
      *(undefined1 *)(param_1 + -0x4c) = 1;
      *(undefined1 *)(param_1 + -0x30) = 0;
      *(undefined1 *)(param_1 + -0x38) = 1;
      if (param_1 != 0x8c) {
        *(undefined4 *)(param_1 + -0x2c) = 0;
        *(undefined4 *)(param_1 + -0x28) = 0;
        *(undefined1 *)(param_1 + -0x2f) = 0;
      }
      *(undefined1 *)(param_1 + -0x24) = 0;
      FUN_0ca6c144(0,param_1 + -100,&UNK_0c95a7c9,param_1 + -0x8c,0);
    }
    FUN_0ca4ef40(6,0,0x2cceacb4,0x2ce0dce4,0x2cbd7268,*(undefined1 *)(param_1 + -0x4c));
  }
  return;
}



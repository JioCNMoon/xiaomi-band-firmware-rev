// FUN_0c4b9994 @ 0xc4b9994  (thumb)

void FUN_0c4b9994(char *param_1)

{
  undefined4 auStack_160 [2];
  undefined2 uStack_158;
  undefined1 uStack_e5;
  
  FUN_0c130d20(4,0x2cbb0ac8,0x2cbb0abc,0x2cd26b18,*param_1,*(undefined2 *)(param_1 + 2),
               *(undefined4 *)(param_1 + 4));
  if (*(short *)(param_1 + 2) == 6) {
    FUN_0c981584(0xf001f,*param_1,1);
    if (*param_1 == '\0') {
      FUN_0c4b990c(0x1c);
    }
    else {
      FUN_0c4b990c(0x1b);
    }
  }
  func_0x0c4c8980(auStack_160,0,0x150);
  auStack_160[0] = 0xa6f08;
  uStack_158 = 0x15;
  uStack_e5 = 2;
  FUN_0c9e5204(auStack_160,0);
  return;
}



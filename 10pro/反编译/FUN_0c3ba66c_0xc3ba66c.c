// FUN_0c3ba66c @ 0xc3ba66c  (thumb)

void FUN_0c3ba66c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  int unaff_r4;
  undefined4 unaff_r5;
  undefined2 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  
  *(undefined4 *)(unaff_r7 + 2) = param_1;
  *(undefined4 *)(unaff_r7 + 4) = unaff_r9;
  *(undefined4 *)(unaff_r7 + 8) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 6) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 10) = unaff_r5;
  *unaff_r7 = param_4;
  FUN_0c2297a0();
  *(undefined4 *)(unaff_r4 + 0x30) = 0;
  *(undefined4 *)(unaff_r4 + 0x34) = 0;
  *(undefined4 *)(unaff_r4 + 0x24) = 0;
  *(undefined4 *)(unaff_r4 + 0x28) = 0;
  *(undefined1 *)(unaff_r4 + 0x21) = 0;
  if (*(char *)(unaff_r4 + 0x14) != '\0') {
    FUN_0c3b25d4(*(undefined4 *)(unaff_r4 + 4),0x2cd46404,0);
    if (*(int *)(unaff_r4 + 0x1c) != 0) {
      FUN_0c3b23bc(*(undefined4 *)(unaff_r4 + 4));
      *(undefined4 *)(unaff_r4 + 0x1c) = 0;
    }
    if (*(int *)(unaff_r4 + 0x18) != 0) {
      FUN_0c3b23bc(*(undefined4 *)(unaff_r4 + 4));
      *(undefined4 *)(unaff_r4 + 0x18) = 0;
    }
    *(undefined1 *)(unaff_r4 + 0x14) = 0;
    FUN_0c130d20(6,0x2cb7a418,0x2cb7a3e0);
  }
  return;
}



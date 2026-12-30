// FUN_0c52b710 @ 0xc52b710  (thumb)

void FUN_0c52b710(int param_1)

{
  int iVar1;
  char acStack_16c [12];
  undefined4 auStack_160 [2];
  undefined2 uStack_158;
  undefined1 uStack_150;
  
  func_0x0c4c8980(auStack_160,0,0x150);
  func_0x0c4c9520(auStack_160,0,0x150);
  auStack_160[0] = 0x42f02;
  uStack_158 = 0x2b;
  uStack_150 = 0;
  iVar1 = FUN_0c52a190(*(undefined1 *)(param_1 + 0x10),*(undefined1 *)(param_1 + 0x11));
  if (-1 < iVar1) {
    iVar1 = FUN_0c5235b8(0x2cbc93f4,0x20119348,0x44);
    if (iVar1 == 0x44) {
      func_0x0c4c9520(acStack_16c,0,0xc);
      FUN_0c52b44c(*(undefined1 *)(param_1 + 0x10),*(undefined1 *)(param_1 + 0x11));
      FUN_0c130d20(3,0x2cbc9e00,0x2cb891ac,0x2cd2e7b4,(int)acStack_16c[0],
                   *(undefined1 *)(param_1 + 0x10),*(undefined1 *)(param_1 + 0x11));
      goto LAB_0c52b788;
    }
    FUN_0c130d20(3,0x2cbc940c,0x2cb891ac,0x2cd2e5fc);
  }
  FUN_0c130d20(3,0x2cbc9e2c,0x2cb891ac,0x2cd2e7b4);
  uStack_150 = 2;
LAB_0c52b788:
  FUN_0c9e5204(auStack_160,0);
  return;
}



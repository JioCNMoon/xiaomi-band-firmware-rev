// FUN_0c591d08 @ 0xc591d08  (thumb)

void FUN_0c591d08(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *in_r3;
  undefined4 unaff_r4;
  int iVar4;
  undefined4 *unaff_r5;
  int unaff_r7;
  char *unaff_r8;
  
  uVar1 = *unaff_r5;
  *in_r3 = unaff_r4;
  func_0x0c4c93c0(uVar1,0x1e);
  uVar1 = func_0x0c4c8d58(*unaff_r5);
  func_0x0c4c7fa0(uVar1,0x2cba1d0c);
  func_0x0c4c9188(uVar1,2);
  uVar2 = func_0x0c4c8f30(*unaff_r5);
  FUN_0c3ff898(uVar2,0x2010cf28,0xff);
  func_0x0c4c8bf8(uVar2);
  func_0x0c4c8420(uVar2,0x198);
  *(undefined2 *)(unaff_r7 + 8) = 0x9999;
  *(undefined1 *)(unaff_r7 + 10) = 0x99;
  func_0x0c4c8a70(uVar2,*(undefined4 *)(unaff_r7 + 8));
  func_0x0c4c8830(uVar2,2);
  func_0x0c4c8ef0(uVar2,uVar1,0xe);
  uVar1 = FUN_0c125c38(0x2cbe2810);
  func_0x0c4c9490(uVar2,uVar1);
  uVar1 = FUN_0c9a7fe0(*unaff_r5);
  uVar3 = FUN_0c125c38(0x2cbe1760);
  FUN_0c9a80bc(uVar1,uVar3);
  *(undefined2 *)(unaff_r7 + 4) = 0xffff;
  *(undefined1 *)(unaff_r7 + 6) = 0xff;
  func_0x0c4c8a70(uVar1,*(undefined4 *)(unaff_r7 + 4));
  func_0x0c4c8ef0(uVar1,uVar2,0xe);
  func_0x0c4c83f0(uVar1,&UNK_0c6518e1,7);
  FUN_0c31ae44(0x2cbe282c,1);
  iVar4 = unaff_r7 + 0x10;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  *(undefined4 *)(unaff_r7 + 0x18) = 0;
  *(undefined1 *)(unaff_r7 + 0x10) = 3;
  FUN_0c9e0aac(iVar4);
  func_0x0c4c8980(iVar4,0,0xc0);
  *(undefined1 *)(unaff_r7 + 0x10) = 0xb;
  *(undefined2 *)(unaff_r7 + 0x18) = 0x701;
  PcCmd(iVar4);
  FUN_0c9aea98(uRam2011e9e4);
  if (*unaff_r8 != '\0') {
    FUN_0c59507c(3);
    return;
  }
  FUN_0c59507c(4);
  return;
}



// FUN_0c591f3c @ 0xc591f3c  (thumb)

void FUN_0c591f3c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r5;
  int unaff_r7;
  char *unaff_r8;
  undefined4 *unaff_r9;
  
  FUN_0c3ff898();
  func_0x0c4c8bf8();
  func_0x0c4c8420();
  func_0x0c4c8830();
  func_0x0c4c9188();
  FUN_0c125c38(0x2cbe2840);
  func_0x0c4c9490();
  uVar1 = func_0x0c4c8f30(*unaff_r9);
  FUN_0c3ff898(uVar1,0x2010cf10,0xff);
  func_0x0c4c8bf8(uVar1);
  *(undefined1 *)(unaff_r7 + 0xe) = 0x99;
  *(undefined2 *)(unaff_r7 + 0xc) = 0x9999;
  func_0x0c4c8a70(uVar1,*(undefined4 *)(unaff_r7 + 0xc));
  func_0x0c4c8420(uVar1,0x172);
  func_0x0c4c8830(uVar1,2);
  func_0x0c4c8ef0(uVar1);
  uVar2 = FUN_0c125c38(0x2cbe2854);
  func_0x0c4c9490(uVar1,uVar2);
  iVar3 = unaff_r7 + 0x10;
  *(undefined4 *)(unaff_r7 + 0x10) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x14) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x18) = unaff_r5;
  *(undefined1 *)(unaff_r7 + 0x10) = 4;
  FUN_0c9e0aac(iVar3);
  func_0x0c4c8980(iVar3,0,0xc0);
  *(undefined1 *)(unaff_r7 + 0x10) = 0xb;
  *(undefined2 *)(unaff_r7 + 0x18) = 0x701;
  PcCmd(iVar3);
  FUN_0c9aea98(uRam2011e9e4);
  if (*unaff_r8 != '\0') {
    FUN_0c59507c(3);
    return;
  }
  FUN_0c59507c(4);
  return;
}



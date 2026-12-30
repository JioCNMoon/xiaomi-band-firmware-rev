// FUN_0c4d8d24 @ 0xc4d8d24  (thumb)

void FUN_0c4d8d24(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r7;
  int *unaff_r9;
  
  func_0x0c4c8980();
  uVar2 = func_0x0c4c8f30();
  func_0x0c4c8420(uVar2,0x144);
  iVar3 = FUN_0c3fb858();
  if (iVar3 == 1) {
    uVar4 = 0x2010d078;
  }
  else {
    uVar4 = 0x2010d0b4;
  }
  uVar4 = Keyboard(uVar4);
  func_0x0c4c8e78(uVar2,uVar4);
  Inquiry_Cancel(*(byte *)(*unaff_r9 + 1) & 0xf,unaff_r7 + 8,0x20);
  func_0x0c4c8830(uVar2,2,0);
  func_0x0c4c8d60(uVar2,0x2cb417c4,unaff_r7 + 8);
  func_0x0c4c8bf8(uVar2,3);
  func_0x0c4c9188(uVar2,2,0,0xda);
  uVar2 = func_0x0c4c8f30();
  uVar4 = Keyboard(0x2010cef8);
  func_0x0c4c8e78(uVar2,uVar4,0);
  uVar4 = FUN_0c125c38(0x2cbb8bc4);
  func_0x0c4c9490(uVar2,uVar4);
  *(undefined1 *)(unaff_r7 + 6) = 0x99;
  *(undefined2 *)(unaff_r7 + 4) = 0x9999;
  func_0x0c4c8a70(uVar2,*(undefined4 *)(unaff_r7 + 4),0);
  func_0x0c4c9188(uVar2,2,0,0x124);
  iVar3 = FUN_0c988474();
  func_0x0c4c83f8(iVar3,0);
  func_0x0c4c8628(iVar3,0x60);
  func_0x0c4c9188(iVar3,2,0,0x158);
  bVar1 = *(byte *)(*unaff_r9 + 2);
  if (bVar1 == 0) {
    FUN_0c9884ec(iVar3,0x2cbb8c18);
  }
  else {
    FUN_0c9884ec(iVar3,0x2cbb8be4);
  }
  *(uint *)(iVar3 + 0x18) = (uint)bVar1;
  uVar2 = func_0x0c4c7ed0(&UNK_0c597df9,0x96,0);
  func_0x0c4c83f0(iVar3,&UNK_0c5995dd,4,uVar2);
  func_0x0c4c83f0(iVar3,&UNK_0c597cb9,0x1c);
  func_0x0c4c83f0(iVar3,&UNK_0c597de9,0x24,uVar2);
  return;
}



// FUN_0c549c88 @ 0xc549c88  (thumb)

void FUN_0c549c88(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r6;
  undefined4 *unaff_r7;
  
  iVar4 = FUN_0c549228();
  FUN_0c5462d4(*(undefined2 *)(iVar4 + 0xe));
  func_0x0c4c8720();
  func_0x0c4c93c0();
  *(undefined2 *)(unaff_r7 + 1) = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 6) = 0xff;
  func_0x0c4c8ed0();
  func_0x0c4c8160();
  iVar4 = FUN_0c543c7c();
  func_0x0c4c8980(unaff_r7 + 2,0,0x80);
  uVar1 = FUN_0c125c38(0x2cbd1a34);
  FUN_0c12a8bc(unaff_r7 + 2,0x80,uVar1,unaff_r6 * 0x660 + 0x202 + iVar4);
  iVar2 = FUN_0c40a6c4();
  *(undefined2 *)unaff_r7 = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 2) = 0xff;
  FUN_0c40a9a4(iVar2,*unaff_r7);
  func_0x0c4c83f8(iVar2,0,0);
  FUN_0c548edc(*(undefined4 *)(iVar2 + 0x38),0xb2,0x2011a26c,0);
  uVar1 = func_0x0c4c8f30();
  FwErrCode(uVar1,0);
  uVar3 = FUN_0c125c38(0x2cbd1a38);
  func_0x0c4c9490(uVar1,uVar3);
  func_0x0c4c9188(uVar1,1,6,0x38);
  uVar3 = func_0x0c4c8f30();
  func_0x0c4c8420(uVar3,0x144);
  func_0x0c4c8bf8(uVar3,0);
  FUN_0c3ff898(uVar3,0x2010ce74,0x99,0);
  func_0x0c4c9490(uVar3,unaff_r6 * 0x660 + 0x262 + iVar4);
  func_0x0c4c8830(uVar3,1,0);
  func_0x0c4c8ef0(uVar3,uVar1,0xd,0);
  func_0x0c4c93c0();
  return;
}



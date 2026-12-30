// FUN_0c590c80 @ 0xc590c80  (thumb)

void FUN_0c590c80(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_r7;
  
  uRam2011e9cc = func_0x0c4c81e0();
  func_0x0c4c8628(uRam2011e9cc,0x148,0x70);
  func_0x0c4c8500(uRam2011e9cc,0x28);
  uVar2 = uRam2011e9cc;
  func_0x0c4c89c0(uRam2011e9cc);
  func_0x0c4c7c60(uVar2);
  func_0x0c4c80a0(uVar2);
  func_0x0c4c93c0(uVar2);
  func_0x0c4c9188(uRam2011e9cc,2);
  func_0x0c4c8900(uRam2011e9cc);
  func_0x0c4c83f8(uRam2011e9cc,0xff);
  func_0x0c4c8500(uRam2011e9cc,0x18);
  *(undefined1 *)(unaff_r7 + 6) = 0x26;
  *(undefined2 *)(unaff_r7 + 4) = 0x2626;
  func_0x0c4c8cb8(uRam2011e9cc,*(undefined4 *)(unaff_r7 + 4));
  func_0x0c4c8960(uRam2011e9cc,8);
  func_0x0c4c83f0(uRam2011e9cc,&UNK_0c650be5,4,8);
  TEXT_LOWER(uRam2011e9cc);
  uVar2 = func_0x0c4c8d58(uRam2011e9cc);
  func_0x0c4c7fa0(uVar2,0x2cbe2434);
  func_0x0c4c9188(uVar2,7,0x10c);
  uVar3 = func_0x0c4c8f30(uRam2011e9cc);
  func_0x0c4c8248(uRam2011e9cc);
  func_0x0c4c8420(uVar3,0xf8);
  uVar4 = FUN_0c125c38(0x2cbe245c);
  func_0x0c4c8d60(uVar3,0x2cb417c4,uVar4);
  uVar4 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar3,uVar4);
  func_0x0c4c9188(uVar3,7,0xc);
  func_0x0c4c8830(uVar3,1);
  iVar5 = FUN_0c3fb858();
  if ((iVar5 == 2) || (iVar5 = FUN_0c3fb858(), iVar5 == 0xb)) {
    func_0x0c4c8bf8(uVar3,3);
  }
  uRam2011e9c8 = func_0x0c4c8f30();
  func_0x0c4c8420(uRam2011e9c8,0x130);
  uVar4 = uRam2011e9c8;
  uVar6 = FUN_0c125c38(0x2cbe246c);
  func_0x0c4c9490(uVar4,uVar6);
  func_0x0c4c8ef0(uRam2011e9c8,uRam2011e9cc,0xe,0);
  uVar4 = uRam2011e9c8;
  uVar6 = Keyboard(0x2010ce5c);
  func_0x0c4c8e78(uVar4,uVar6,0);
  *(undefined1 *)(unaff_r7 + 10) = 0x66;
  *(undefined2 *)(unaff_r7 + 8) = 0x6666;
  func_0x0c4c8a70(uRam2011e9c8,*(undefined4 *)(unaff_r7 + 8),0);
  cVar1 = func_0x0c4c9448();
  if (cVar1 == '\x01') {
    func_0x0c4c8830(uRam2011e9c8,3,0);
    func_0x0c4c8830(uVar3,3,0);
  }
  iVar5 = FUN_0c3fb858();
  if ((iVar5 != 9) && (iVar5 = FUN_0c3fb858(), iVar5 != 0x12)) {
    return;
  }
  func_0x0c4c9188(uVar2,8,0xfffffef4,0);
  func_0x0c4c9188(uVar3,8,0xfffffff4,0);
  func_0x0c4c7bf0(uVar2,0x708);
  return;
}



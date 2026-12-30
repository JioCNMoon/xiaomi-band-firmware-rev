// FUN_0c590c54 @ 0xc590c54  (thumb)

void FUN_0c590c54(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_r7;
  
  uVar2 = FUN_0c9a7244();
  func_0x0c4c8628(uVar2,0x150,0x1a8);
  func_0x0c4c93c0(uVar2,0x20);
  func_0x0c4c9188(uVar2,2);
  uRam2011e9cc = func_0x0c4c81e0(uVar2);
  func_0x0c4c8628(uRam2011e9cc,0x148,0x70);
  func_0x0c4c8500(uRam2011e9cc,0x28);
  uVar3 = uRam2011e9cc;
  func_0x0c4c89c0(uRam2011e9cc);
  func_0x0c4c7c60(uVar3);
  func_0x0c4c80a0(uVar3);
  func_0x0c4c93c0(uVar3);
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
  uVar3 = func_0x0c4c8d58(uRam2011e9cc);
  func_0x0c4c7fa0(uVar3,0x2cbe2434);
  func_0x0c4c9188(uVar3,7,0x10c);
  uVar4 = func_0x0c4c8f30(uRam2011e9cc);
  func_0x0c4c8248(uRam2011e9cc);
  func_0x0c4c8420(uVar4,0xf8);
  uVar5 = FUN_0c125c38(0x2cbe245c);
  func_0x0c4c8d60(uVar4,0x2cb417c4,uVar5);
  uVar5 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar4,uVar5);
  func_0x0c4c9188(uVar4,7,0xc);
  func_0x0c4c8830(uVar4,1);
  iVar6 = FUN_0c3fb858();
  if ((iVar6 == 2) || (iVar6 = FUN_0c3fb858(), iVar6 == 0xb)) {
    func_0x0c4c8bf8(uVar4,3);
  }
  uRam2011e9c8 = func_0x0c4c8f30(uVar2);
  func_0x0c4c8420(uRam2011e9c8,0x130);
  uVar2 = uRam2011e9c8;
  uVar5 = FUN_0c125c38(0x2cbe246c);
  func_0x0c4c9490(uVar2,uVar5);
  func_0x0c4c8ef0(uRam2011e9c8,uRam2011e9cc,0xe,0);
  uVar2 = uRam2011e9c8;
  uVar5 = Keyboard(0x2010ce5c);
  func_0x0c4c8e78(uVar2,uVar5,0);
  *(undefined1 *)(unaff_r7 + 10) = 0x66;
  *(undefined2 *)(unaff_r7 + 8) = 0x6666;
  func_0x0c4c8a70(uRam2011e9c8,*(undefined4 *)(unaff_r7 + 8),0);
  cVar1 = func_0x0c4c9448();
  if (cVar1 == '\x01') {
    func_0x0c4c8830(uRam2011e9c8,3,0);
    func_0x0c4c8830(uVar4,3,0);
  }
  iVar6 = FUN_0c3fb858();
  if ((iVar6 != 9) && (iVar6 = FUN_0c3fb858(), iVar6 != 0x12)) {
    return;
  }
  func_0x0c4c9188(uVar3,8,0xfffffef4,0);
  func_0x0c4c9188(uVar4,8,0xfffffff4,0);
  func_0x0c4c7bf0(uVar3,0x708);
  return;
}



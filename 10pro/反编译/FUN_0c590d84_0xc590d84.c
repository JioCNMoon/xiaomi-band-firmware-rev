// FUN_0c590d84 @ 0xc590d84  (thumb)

void FUN_0c590d84(void)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *unaff_r5;
  int unaff_r7;
  
  func_0x0c4c8830();
  iVar3 = FUN_0c3fb858();
  if ((iVar3 == 2) || (iVar3 = FUN_0c3fb858(), iVar3 == 0xb)) {
    func_0x0c4c8bf8();
  }
  uRam2011e9c8 = func_0x0c4c8f30();
  func_0x0c4c8420(uRam2011e9c8,0x130);
  uVar1 = uRam2011e9c8;
  uVar4 = FUN_0c125c38(0x2cbe246c);
  func_0x0c4c9490(uVar1,uVar4);
  func_0x0c4c8ef0(uRam2011e9c8,*unaff_r5,0xe,0);
  uVar1 = uRam2011e9c8;
  uVar4 = Keyboard(0x2010ce5c);
  func_0x0c4c8e78(uVar1,uVar4,0);
  *(undefined1 *)(unaff_r7 + 10) = 0x66;
  *(undefined2 *)(unaff_r7 + 8) = 0x6666;
  func_0x0c4c8a70(uRam2011e9c8,*(undefined4 *)(unaff_r7 + 8),0);
  cVar2 = func_0x0c4c9448();
  if (cVar2 == '\x01') {
    func_0x0c4c8830(uRam2011e9c8,3,0);
    func_0x0c4c8830();
  }
  iVar3 = FUN_0c3fb858();
  if ((iVar3 != 9) && (iVar3 = FUN_0c3fb858(), iVar3 != 0x12)) {
    return;
  }
  func_0x0c4c9188();
  func_0x0c4c9188();
  func_0x0c4c7bf0();
  return;
}



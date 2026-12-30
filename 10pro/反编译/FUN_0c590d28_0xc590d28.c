// FUN_0c590d28 @ 0xc590d28  (thumb)

void FUN_0c590d28(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *unaff_r5;
  int unaff_r7;
  
  func_0x0c4c7fa0(param_1,0x2cbe2434);
  func_0x0c4c9188();
  uVar2 = func_0x0c4c8f30(*unaff_r5);
  func_0x0c4c8248(*unaff_r5);
  func_0x0c4c8420(uVar2,0xf8);
  uVar3 = FUN_0c125c38(0x2cbe245c);
  func_0x0c4c8d60(uVar2,0x2cb417c4,uVar3);
  uVar3 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar2,uVar3);
  func_0x0c4c9188(uVar2,7,0xc);
  func_0x0c4c8830(uVar2,1);
  iVar4 = FUN_0c3fb858();
  if ((iVar4 == 2) || (iVar4 = FUN_0c3fb858(), iVar4 == 0xb)) {
    func_0x0c4c8bf8(uVar2,3);
  }
  uRam2011e9c8 = func_0x0c4c8f30();
  func_0x0c4c8420(uRam2011e9c8,0x130);
  uVar3 = uRam2011e9c8;
  uVar5 = FUN_0c125c38(0x2cbe246c);
  func_0x0c4c9490(uVar3,uVar5);
  func_0x0c4c8ef0(uRam2011e9c8,*unaff_r5,0xe,0);
  uVar3 = uRam2011e9c8;
  uVar5 = Keyboard(0x2010ce5c);
  func_0x0c4c8e78(uVar3,uVar5,0);
  *(undefined1 *)(unaff_r7 + 10) = 0x66;
  *(undefined2 *)(unaff_r7 + 8) = 0x6666;
  func_0x0c4c8a70(uRam2011e9c8,*(undefined4 *)(unaff_r7 + 8),0);
  cVar1 = func_0x0c4c9448();
  if (cVar1 == '\x01') {
    func_0x0c4c8830(uRam2011e9c8,3,0);
    func_0x0c4c8830(uVar2,3,0);
  }
  iVar4 = FUN_0c3fb858();
  if ((iVar4 != 9) && (iVar4 = FUN_0c3fb858(), iVar4 != 0x12)) {
    return;
  }
  func_0x0c4c9188();
  func_0x0c4c9188(uVar2,8,0xfffffff4,0);
  func_0x0c4c7bf0();
  return;
}



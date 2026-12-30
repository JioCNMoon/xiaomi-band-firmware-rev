// FUN_0c50d108 @ 0xc50d108  (thumb)

void FUN_0c50d108(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  undefined2 *unaff_r7;
  
  FUN_0c4f9950(*(undefined4 *)(unaff_r4 + 0x1c),0x3f,unaff_r7 + 8,0x40);
  iVar1 = FUN_0c3fb858();
  if ((iVar1 == 9) || (iVar1 = FUN_0c3fb858(), iVar1 == 0x12)) {
    func_0x0c4c9490();
    func_0x0c4c9160();
  }
  else {
    func_0x0c4c9490();
  }
  Keyboard(0x2010ce5c);
  func_0x0c4c8e78();
  *(undefined1 *)(unaff_r7 + 1) = 0x99;
  *unaff_r7 = 0x9999;
  func_0x0c4c8a70();
  func_0x0c4c8bf8();
  *(undefined4 *)(unaff_r7 + 4) = 0;
  *(undefined4 *)(unaff_r7 + 6) = 0;
  uVar2 = func_0x0c4c9448();
  *(undefined4 *)(unaff_r7 + 2) = uVar2;
  uVar3 = func_0x0c4c9448();
  *(undefined4 *)(unaff_r7 + 2) = uVar3;
  uVar4 = func_0x0c4c9448();
  *(undefined4 *)(unaff_r7 + 2) = uVar4;
  func_0x0c4c8030(unaff_r7 + 4,unaff_r7 + 8,uVar2,uVar3);
  if ((0xa7 < (*(uint *)(unaff_r7 + 4) & 0xffff)) && (iVar1 = FUN_0c3fb858(), iVar1 != 9)) {
    FUN_0c3fb858();
  }
  FUN_0c130d20(6,0x2cbc2400,0x2cb7aa24,0x2cd2c6e8);
  iVar1 = FUN_0c3fb858();
  if ((iVar1 == 9) || (iVar1 = FUN_0c3fb858(), iVar1 == 0x12)) {
    func_0x0c4c9188();
    func_0x0c4c8ef0();
  }
  else {
    func_0x0c4c9188();
    func_0x0c4c9188();
  }
  func_0x0c4c80e8();
  iVar1 = FUN_0c3fb858();
  if ((iVar1 != 9) && (iVar1 = FUN_0c3fb858(), iVar1 != 0x12)) {
    func_0x0c4c8628();
    return;
  }
  func_0x0c4c8420();
  return;
}



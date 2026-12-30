// FUN_0c59bba8 @ 0xc59bba8  (thumb)

void FUN_0c59bba8(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  undefined4 unaff_r5;
  int unaff_r7;
  int unaff_r8;
  undefined2 unaff_r9;
  
  func_0x0c4c8cb8(param_1,*(undefined4 *)(unaff_r7 + 8));
  *(undefined2 *)(unaff_r7 + 0xc) = unaff_r9;
  *(char *)(unaff_r7 + 0xe) = (char)unaff_r9;
  func_0x0c4c8cb8();
  *(undefined4 *)(unaff_r8 + 8) = unaff_r5;
  uVar1 = func_0x0c4c8f30();
  FUN_0c3ff898(uVar1,0x2010ceec,0xff);
  func_0x0c4c8830(uVar1,1);
  func_0x0c4c9188(uVar1);
  func_0x0c4c8d60(uVar1,0x2cb6344c);
  *(undefined4 *)(unaff_r8 + 0xc) = uVar1;
  uVar1 = FUN_0c988474();
  func_0x0c4c8628(uVar1,0xf0,0x5a);
  *(undefined2 *)(unaff_r7 + 0x10) = 0x1f1f;
  *(undefined1 *)(unaff_r7 + 0x12) = 0x1f;
  FUN_0c988510(uVar1,*(undefined4 *)(unaff_r7 + 0x10));
  func_0x0c4c9188(uVar1,2);
  *(undefined2 *)(unaff_r7 + 0x14) = unaff_r9;
  *(char *)(unaff_r7 + 0x16) = (char)unaff_r9;
  FUN_0c9885b4(uVar1,*(undefined4 *)(unaff_r7 + 0x14));
  CheckRegActual(uVar1);
  func_0x0c4c83f0(uVar1,&UNK_0c65b8fd,7);
  FUN_0c988688(uVar1,0x2cbe48e8);
  *(undefined4 *)(unaff_r8 + 0x10) = uVar1;
  iVar2 = FUN_0c3fe54c();
  if (iVar2 == 0) {
    cVar3 = *(char *)(unaff_r8 + 0x14);
  }
  else {
    iVar2 = FUN_0c31ae94(0x2cbe4634);
    cVar3 = *(char *)(unaff_r8 + 0x14);
    if ((iVar2 != 0) && ((cVar3 == '\0' || (cVar3 == '\x05')))) {
      func_0x0c4c9490(*(undefined4 *)(unaff_r8 + 4),0x2cbe48f0);
      return;
    }
  }
  switch(cVar3) {
  case '\x01':
    uVar1 = 0x2cbe4900;
    break;
  case '\x02':
    func_0x0c4c9490(*(undefined4 *)(unaff_r8 + 4),0x2cbe4910);
    return;
  case '\x03':
    uVar1 = 0x2cbe4894;
    break;
  case '\x04':
    func_0x0c4c9490(*(undefined4 *)(unaff_r8 + 4),0x2cbe4770);
    return;
  default:
    goto LAB_0c59bcaa;
  }
  func_0x0c4c9490(*(undefined4 *)(unaff_r8 + 4),uVar1);
  func_0x0c4c8960(*(undefined4 *)(unaff_r8 + 0x10),1);
  func_0x0c4c8d60(*(undefined4 *)(unaff_r8 + 0xc),0x2cb6344c,*(undefined4 *)(unaff_r8 + 0x18));
  func_0x0c4c90a8(*(undefined4 *)(unaff_r8 + 8),*(undefined4 *)(unaff_r8 + 0x18),0);
LAB_0c59bcaa:
  return;
}



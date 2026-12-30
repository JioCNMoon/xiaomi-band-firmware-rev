// FUN_0c51c9c2 @ 0xc51c9c2  (thumb)

undefined4 FUN_0c51c9c2(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 unaff_r4;
  undefined4 *unaff_r5;
  undefined4 uVar3;
  int unaff_r7;
  
  *unaff_r5 = param_1;
  func_0x0c4c8628(param_1,0x144,0x200007d1);
  *(undefined2 *)(unaff_r7 + 4) = unaff_r4;
  *(char *)(unaff_r7 + 6) = (char)unaff_r4;
  func_0x0c4c8cb8(*unaff_r5,*(undefined4 *)(unaff_r7 + 4));
  func_0x0c4c8770(*unaff_r5);
  func_0x0c4c8500(*unaff_r5,0x28);
  uVar3 = *unaff_r5;
  func_0x0c4c89c0(uVar3);
  func_0x0c4c7c60(uVar3);
  func_0x0c4c80a0(uVar3);
  func_0x0c4c93c0(uVar3);
  func_0x0c4c91b0(*unaff_r5,8);
  func_0x0c4c91b0(*unaff_r5,0x10);
  uVar3 = func_0x0c4c8f30(*unaff_r5);
  func_0x0c4c9490();
  func_0x0c4c8628(uVar3,0x200007d1);
  FUN_0c3ff898(uVar3,0x2010cf28,0xff);
  *(undefined2 *)(unaff_r7 + 8) = 0xffff;
  *(undefined1 *)(unaff_r7 + 10) = 0xff;
  func_0x0c4c8a70(uVar3,*(undefined4 *)(unaff_r7 + 8));
  func_0x0c4c8830(uVar3,2);
  func_0x0c4c8ef0(uVar3,*unaff_r5,2);
  iVar1 = FUN_0c3fb858();
  if ((iVar1 == 0x1e) || (iVar1 == 0)) {
    func_0x0c4c8628(uVar3,0x200007d1,0x30);
  }
  else {
    func_0x0c4c8420(uVar3,0x144);
    func_0x0c4c8ef0(uVar3,*unaff_r5,2);
    func_0x0c4c8bf8(uVar3);
  }
  uVar2 = func_0x0c4c8f30(*unaff_r5);
  func_0x0c4c9490();
  func_0x0c4c8628(uVar2,0x144,0x200007d1);
  func_0x0c4c89c0(uVar2,0);
  func_0x0c4c7c60(uVar2,0);
  FUN_0c3ff898(uVar2,0x2010cf28,0xff,0);
  *(undefined1 *)(unaff_r7 + 0xe) = 0x99;
  *(undefined2 *)(unaff_r7 + 0xc) = 0x9999;
  func_0x0c4c8a70(uVar2,*(undefined4 *)(unaff_r7 + 0xc),0);
  func_0x0c4c8830(uVar2,2,0);
  func_0x0c4c8ef0(uVar2,uVar3,0xe,0);
  return *unaff_r5;
}



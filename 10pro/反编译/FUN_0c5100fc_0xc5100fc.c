// FUN_0c5100fc @ 0xc5100fc  (thumb)

void FUN_0c5100fc(void)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  undefined1 unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  undefined2 unaff_r11;
  
  *unaff_r9 = unaff_r10;
  Keyboard(0x2010cee0);
  func_0x0c4c8e78();
  func_0x0c4c9188(*unaff_r9,4,0x10,0xffffffe5);
  *(undefined2 *)(unaff_r7 + 0x1c) = unaff_r11;
  *(undefined1 *)(unaff_r7 + 0x1e) = unaff_r8;
  func_0x0c4c8a70(*unaff_r9,*(undefined4 *)(unaff_r7 + 0x1c),0);
  func_0x0c4c8bf8(*unaff_r9,0);
  iRam201178e0 = func_0x0c4c8f30();
  *(int *)(unaff_r7 + 4) = iRam201178e0;
  uVar1 = Keyboard(0x2010cdfc);
  func_0x0c4c8e78(*(undefined4 *)(unaff_r7 + 4),uVar1,0);
  func_0x0c4c9188(iRam201178e0,6,0xfffffff0,0xffffffe2);
  *(undefined2 *)(unaff_r7 + 0x48) = unaff_r11;
  *(undefined1 *)(unaff_r7 + 0x4a) = unaff_r8;
  func_0x0c4c8a70(iRam201178e0,*(undefined4 *)(unaff_r7 + 0x48),0);
  func_0x0c4c8bf8(iRam201178e0,0);
  iVar2 = FUN_0c3fb834();
  if (iVar2 != 0) {
    func_0x0c4c9188(*unaff_r5,6,0xfffffff0,0xffffffe5);
    func_0x0c4c9188(*unaff_r9,6,0xfffffff0,0xffffffe5);
    func_0x0c4c9188(iRam201178e0,4,0x10,0xffffffe2);
  }
  uRam20117888 = FUN_0c988474();
  func_0x0c4c83f8(uRam20117888,0);
  func_0x0c4c8628(uRam20117888,0x32);
  FUN_0c9884ec(uRam20117888,0x2cbc31e4);
  func_0x0c4c9188(uRam20117888,8,0,0xffffffdc);
  func_0x0c4c91b0(uRam20117888,0x400);
  func_0x0c4c83f0(uRam20117888,&UNK_0c5d0a41,7,0);
  uRam20117884 = FUN_0c988474();
  func_0x0c4c83f8(uRam20117884,0);
  func_0x0c4c8628(uRam20117884,0x32);
  FUN_0c9884ec(uRam20117884,0x2cbc3218);
  func_0x0c4c8e30(uRam20117884,0x66,0);
  func_0x0c4c9188(uRam20117884,7,0,0xffffffdc);
  func_0x0c4c91b0(uRam20117884,0x400);
  func_0x0c4c83f0(uRam20117884,&UNK_0c5d0979,7,0);
  if ((((*unaff_r6 != 0) && (*unaff_r9 != 0)) && (iRam201178e0 != 0)) && (*unaff_r5 != 0)) {
    FUN_0c50f8bc(0);
  }
  return;
}



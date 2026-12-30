// FUN_0c510044 @ 0xc510044  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c510044(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_r6;
  int unaff_r7;
  
  func_0x0c4c9188(*unaff_r6,5,0,0xffffffc5);
  *(undefined2 *)(unaff_r7 + 0x10) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x12) = 0xff;
  func_0x0c4c8cb8(*unaff_r6,*(undefined4 *)(unaff_r7 + 0x10),0);
  func_0x0c4c8420(*unaff_r6,0x130);
  func_0x0c4c8bf8(*unaff_r6,3);
  iVar2 = FUN_0c99fd64();
  iRam201178e4 = iVar2;
  uVar3 = Keyboard(0x2010cee0);
  FUN_0c99fdf8(iVar2,uVar3,0x2cbb2b24,0);
  iVar2 = iRam201178e4;
  uVar3 = Keyboard(0x2010cee0);
  FUN_0c99fdf8(iVar2,uVar3,0x2cbbd668,uRam201177d4);
  *(undefined2 *)(unaff_r7 + 0x14) = 0x9999;
  *(undefined1 *)(unaff_r7 + 0x16) = 0x99;
  FUN_0c99fdcc(iRam201178e4,0,*(undefined4 *)(unaff_r7 + 0x14));
  *(undefined2 *)(unaff_r7 + 0x18) = 0x9999;
  *(undefined1 *)(unaff_r7 + 0x1a) = 0x99;
  FUN_0c99fdcc(iRam201178e4,1,*(undefined4 *)(unaff_r7 + 0x18));
  func_0x0c4c9188(iRam201178e4,4,0x10,0xffffffe5);
  func_0x0c4c8960(iRam201178e4,1);
  iVar2 = func_0x0c4c8f30();
  piVar1 = _FUN_0c510240;
  *_FUN_0c510240 = iVar2;
  uVar3 = Keyboard(0x2010cee0);
  func_0x0c4c8e78(iVar2,uVar3,0);
  func_0x0c4c9188(*piVar1,4,0x10,0xffffffe5);
  *(undefined2 *)(unaff_r7 + 0x1c) = 0x9999;
  *(undefined1 *)(unaff_r7 + 0x1e) = 0x99;
  func_0x0c4c8a70(*piVar1,*(undefined4 *)(unaff_r7 + 0x1c),0);
  func_0x0c4c8bf8(*piVar1,0);
  iRam201178e0 = func_0x0c4c8f30();
  *(int *)(unaff_r7 + 4) = iRam201178e0;
  uVar3 = Keyboard(0x2010cdfc);
  func_0x0c4c8e78(*(undefined4 *)(unaff_r7 + 4),uVar3,0);
  func_0x0c4c9188(iRam201178e0,6,0xfffffff0,0xffffffe2);
  *(undefined2 *)(unaff_r7 + 0x48) = 0x9999;
  *(undefined1 *)(unaff_r7 + 0x4a) = 0x99;
  func_0x0c4c8a70(iRam201178e0,*(undefined4 *)(unaff_r7 + 0x48),0);
  func_0x0c4c8bf8(iRam201178e0,0);
  iVar2 = FUN_0c3fb834();
  if (iVar2 != 0) {
    func_0x0c4c9188(iRam201178e4,6,0xfffffff0,0xffffffe5);
    func_0x0c4c9188(*piVar1,6,0xfffffff0,0xffffffe5);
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
  if ((((*unaff_r6 != 0) && (*piVar1 != 0)) && (iRam201178e0 != 0)) && (iRam201178e4 != 0)) {
    FUN_0c50f8bc(0);
  }
  return;
}



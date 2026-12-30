// FUN_0c40aed0 @ 0xc40aed0  (thumb)

void FUN_0c40aed0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r7;
  int unaff_r8;
  
  func_0x0c4c90b8();
  uVar1 = func_0x0c4c8b90();
  *(undefined4 *)(unaff_r4 + 0x34) = uVar1;
  func_0x0c4c8628(uVar1,0x60,0x11a);
  func_0x0c4c89f0(uVar1,0x2010da74,0);
  func_0x0c4c89f0(uVar1,0x2010da68,0x20000);
  func_0x0c4c89f0(uVar1,0x2010da5c,0x30000);
  func_0x0c4c9188(uVar1,9,0);
  func_0x0c4c83d8(uVar1,0,100);
  func_0x0c4c90a8(uVar1,0x46,0);
  func_0x0c4c83f0(uVar1,&UNK_0c4cab59,0);
  *(undefined4 *)(unaff_r4 + 0x50) = 100;
  *(undefined4 *)(unaff_r4 + 0x54) = 0;
  *(undefined4 *)(unaff_r4 + 0x58) = 10;
  *(undefined4 *)(unaff_r4 + 100) = 0;
  *(int *)(unaff_r4 + 0x5c) = unaff_r8;
  uVar2 = FUN_0c990c6c();
  *(undefined4 *)(unaff_r4 + 0x38) = uVar2;
  FUN_0c990c9c(uVar2,0x20);
  if (unaff_r8 == 1) {
    func_0x0c4c8628(uVar1,0x6e,0x11a);
    FUN_0c990c9c(uVar2,0x30);
    FUN_0c990c88(uVar2,0x2cb8bbf8);
  }
  else {
    FUN_0c990c88(uVar2,0x2cb8bb84);
  }
  func_0x0c4c83f8(uVar2,0);
  func_0x0c4c9188(uVar2,2,0,0x134);
  uVar1 = FUN_0c9a7fe0();
  *(undefined4 *)(unaff_r4 + 0x3c) = uVar1;
  func_0x0c4c8628(uVar1,0x60,0x3c);
  FUN_0c9a8080(uVar1,0);
  FUN_0c9a81a8(uVar1,0x2cb8bc1c);
  func_0x0c4c8500(uVar1,0x32,0);
  func_0x0c4c9188(uVar1,2,0,10);
  func_0x0c4c83f0(uVar1,&UNK_0c4cab21,7,0);
  uVar1 = FUN_0c9a7fe0();
  *(undefined4 *)(unaff_r4 + 0x40) = uVar1;
  func_0x0c4c8628(uVar1,0x60,0x3c);
  FUN_0c9a8080(uVar1,0);
  FUN_0c9a81a8(uVar1,0x2cb8bc44);
  func_0x0c4c8500(uVar1,0x32,0);
  func_0x0c4c9188(uVar1,5,0,0xfffffff6);
  func_0x0c4c83f0(uVar1,&UNK_0c4caae9,7,0);
  uVar1 = func_0x0c4c81e0();
  *(undefined4 *)(unaff_r4 + 0x44) = uVar1;
  func_0x0c4c8628(uVar1,0x5a,0x3c);
  func_0x0c4c8500(uVar1,0x32,0);
  func_0x0c4c83f8(uVar1,0x4c,0);
  *(undefined2 *)(unaff_r7 + 8) = 0;
  *(undefined1 *)(unaff_r7 + 10) = 0;
  func_0x0c4c8cb8(uVar1,*(undefined4 *)(unaff_r7 + 8),0);
  func_0x0c4c9188(uVar1,2,0,10);
  func_0x0c4c8fb8(uVar1,0,0);
  func_0x0c4c8960(uVar1,1);
  uVar1 = func_0x0c4c81e0();
  *(undefined4 *)(unaff_r4 + 0x48) = uVar1;
  func_0x0c4c8628(uVar1,0x5a,0x3c);
  func_0x0c4c8500(uVar1,0x32,0);
  func_0x0c4c83f8(uVar1,0x4c,0);
  *(undefined2 *)(unaff_r7 + 4) = 0;
  *(undefined1 *)(unaff_r7 + 6) = 0;
  func_0x0c4c8cb8(uVar1,*(undefined4 *)(unaff_r7 + 4),0);
  func_0x0c4c9188(uVar1,5,0,0xfffffff6);
  func_0x0c4c8fb8(uVar1,0,0);
  func_0x0c4c8960(uVar1,1);
  return;
}



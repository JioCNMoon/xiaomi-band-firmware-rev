// FUN_0c2fb9fc @ 0xc2fb9fc  (thumb)

undefined4 FUN_0c2fb9fc(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  int iVar2;
  int unaff_r8;
  char in_ZR;
  
  if (in_ZR == '\0') {
    FUN_0c2f7c38();
    *(undefined1 *)(unaff_r4 + 0x34) = 0;
    if ((int)((uint)*(byte *)(unaff_r8 + 0xd) << 0x1d) < 0) {
      *(undefined2 *)(unaff_r5 + 0x3c) = 0;
    }
    else {
      FUN_0c2f75d0();
    }
  }
  else {
    FUN_0c2f6236();
    iVar2 = unaff_r4 + 0x28;
    *(undefined1 *)(unaff_r4 + 0x34) = 4;
    func_0x0c4349f0(iVar2,unaff_r8 + 4);
    uVar1 = FUN_0c1e828c(iVar2);
    *(undefined4 *)(unaff_r4 + 100) = uVar1;
    FUN_0c2f92dc();
    FUN_0c2f9314();
    FUN_0c2f638c(iVar2,1);
    *(undefined4 *)(unaff_r4 + 0x88) = 0;
    uVar1 = FUN_0c1e828c(unaff_r8 + 8);
    *(undefined4 *)(unaff_r4 + 0xb0) = uVar1;
    _timeoutHandlers(unaff_r4 + 0x2c,uVar1);
    *(undefined4 *)(unaff_r5 + 0x3c) = 0;
    FUN_0c2f7c38();
    FUN_0c2f93a0();
  }
  if (*(short *)(unaff_r5 + 0x3c) != 0) {
    FUN_0c2f7764();
  }
  return 0;
}



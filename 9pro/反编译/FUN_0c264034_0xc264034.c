//  @ 0xc264034  (thumb)

void FUN_0c264034(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  undefined4 *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  char in_ZR;
  undefined4 uStack00000000;
  uint uStack00000004;
  
  if (in_ZR != '\0') {
    *unaff_r10 = param_1;
  }
  uStack00000004 = (uint)*(byte *)(unaff_r4 + 2);
  uStack00000000 = *(undefined4 *)(unaff_r7[1] + 8);
  func_0x0c06b0e8(6,0x2c6b5974,0x2c6bf31a,0x2c6b705d);
  if ((*unaff_r11 == 1) &&
     ((*unaff_r10 == 0 || (iVar1 = func_0x0c1d1eb0(), *(char *)(iVar1 + 0x24) == '\0')))) {
    uRam200cd81d = 1;
    func_0x0c1e17d8(uRam200cd7ec,0x2c6b4f57);
    FUN_0c261320();
  }
  else {
    func_0x0c1e17d8(uRam200cd7ec,0x2c6b4f9a);
  }
  func_0x0c1bafe2(*unaff_r9,2,0,0x4c);
  func_0x0c1bba44(*unaff_r9,2);
  func_0x0c1c1158(*unaff_r9,&UNK_0c2e7581,4);
  if (iRam200cd850 == 0) {
    iRam200cd850 = func_0x0c1debbc();
    func_0x0c1b913a(iRam200cd850,0x130);
    func_0x0c1e44d8(iRam200cd850,3);
    func_0x0c1c308a(iRam200cd850,2,0);
    func_0x0c2eee14(iRam200cd850,0x200c90a8,0xff,0);
    if (cRam200c9008 == '\t') {
      func_0x0c1b916c(iRam200cd850,0x34);
    }
  }
  uStack00000000 = 0x18;
  func_0x0c1bc8b8(iRam200cd850,uRam200cd7ec,0xe,0);
  if (*(byte *)(unaff_r4 + 2) - 1 < 10) {
    uStack00000000 = 0x32;
    func_0x0c1bc8b8(iRam200cd850,uRam200cd7ec,0xe,0);
    iVar1 = func_0x0c27aaf0(*(undefined1 *)(unaff_r4 + 2));
    uVar2 = func_0x0c27aab4(*(undefined1 *)(iVar1 + 1),0);
    func_0x0c1e3e08(iRam200cd850,uVar2);
  }
  else {
    func_0x0c27b420(*unaff_r4);
    iVar1 = iRam200cd850;
    uVar2 = func_0x0c0645e0();
    func_0x0c1e3e08(iVar1,uVar2);
    uVar2 = func_0x0c1bef90(0x2c683470);
    func_0x0c1be908();
    func_0x0c1c2f4a(uVar2,0);
    func_0x0c1baf58(uVar2,0x5c,0x58);
    func_0x0c3bda96(uVar2,0x2c6b599f);
    func_0x0c1bafe2(uVar2,5,0);
    func_0x0c1bbaba(uVar2,0x400);
    func_0x0c1c1158(uVar2,&UNK_0c2e124d,7);
    uRam200cd868 = uVar2;
    FUN_0c2628e0();
    iVar1 = func_0x0c27a840(*(undefined4 *)(unaff_r7[1] + 8));
    if (iVar1 == 0) {
      func_0x0c1bafe2(uRam200cd868,5,0,0xfffffffc);
    }
    else {
      func_0x0c1bafe2(uRam200cd868,4,0);
      uVar2 = func_0x0c268ed0();
      func_0x0c3bdaba(uVar2,0xff222222);
      func_0x0c1baf58(uVar2,0xec,0x50);
      uVar3 = func_0x0c0645e0(0x2c6b49dc);
      func_0x0c3bdb78(uVar2,uVar3);
      func_0x0c1bafe2(uVar2,6,0xfffffffa,0xfffffffc);
      func_0x0c1c1158(uVar2,&UNK_0c2e568d,7);
    }
  }
  uRam200cd864 = unaff_r5;
  if (bRam200cd7d4 - 1 < 10) {
    iVar1 = func_0x0c1deba0();
    func_0x0c1e17d8(iVar1,0x2c6b0f5e);
    func_0x0c1bba44(iVar1,2);
    func_0x0c1c1158(iVar1,&UNK_0c2e14b5,7,0);
    func_0x0c1bafe2(iVar1,5,0);
    *(undefined4 *)(iVar1 + 0x10) = *unaff_r7;
  }
  FUN_0c263e88(*unaff_r4,unaff_r4[7],9,0);
  puRam200cd8a0 = unaff_r4;
  if ((unaff_r4[6] != 0) && (1 < *(int *)(unaff_r4[6] + 8) - 9U)) {
    FUN_0c25a920(0x3e);
  }
  if (unaff_r4[6] != 0) {
    uVar2 = *(undefined4 *)(unaff_r4[6] + 8);
    iVar1 = func_0x0c27a9f8(uVar2);
    if (iVar1 != 0) {
      FUN_0c25de98(uVar2);
      goto LAB_0c264262;
    }
  }
  FUN_0c25db30(0);
LAB_0c264262:
  if (bRam200cd7d4 - 1 < 10) {
    if (unaff_r6 - 9U < 2) {
      return;
    }
    iVar1 = func_0x0c41d874(0x2c6b59df,0);
    if (iVar1 != 0) {
      return;
    }
    uVar2 = 0x2c6b59df;
  }
  else {
    if (unaff_r6 - 9U < 2) {
      return;
    }
    iVar1 = func_0x0c41d874(0x2c6b59ca,0);
    if (iVar1 != 0) {
      return;
    }
    uVar2 = 0x2c6b59ca;
  }
  func_0x0c417d44(uVar2,1);
  FUN_0c260040();
  return;
}



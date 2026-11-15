//  @ 0xc2dadb8  (thumb)

void FUN_0c2dadb8(uint param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  while( true ) {
    iVar3 = *(int *)(unaff_r11 + 100) + unaff_r10;
    if (param_1 < 7) {
      func_0x0c1e3e08(unaff_r6,*(undefined4 *)(iVar3 + 0x58));
    }
    else {
      func_0x0c1e4450(unaff_r6,0x2c6e3a10,*(int *)(iVar3 + 0x58) + 6);
    }
    func_0x0c1bc8b8(unaff_r6,unaff_r9,0x14,8);
    uVar1 = func_0x0c1debbc();
    uVar2 = func_0x0c1c13ec();
    func_0x0c1c303a(uVar1,uVar2,0);
    func_0x0c42a2f4(uVar1);
    *(undefined4 *)(unaff_r7 + 8) = 0;
    func_0x0c4349c0(unaff_r7 + 0xc,0,0x10);
    FUN_0c2d599e(unaff_r7 + 8,*(undefined4 *)(*(int *)(unaff_r11 + 100) + unaff_r10 + 0x10));
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    func_0x0c4349c0(unaff_r7 + 0x20,0,0x10);
    FUN_0c2d599e(unaff_r7 + 0x1c,*(undefined4 *)(*(int *)(unaff_r11 + 100) + unaff_r10 + 0x14));
    *(undefined4 *)(unaff_r7 + 0x30) = 0;
    func_0x0c4349c0(unaff_r7 + 0x34,0,0x3c);
    func_0x0c068350(unaff_r7 + 0x30,0x40,0x2c6e39ff,unaff_r7 + 8);
    func_0x0c1e3e08(uVar1,unaff_r7 + 0x30);
    func_0x0c1c308a(uVar1,3,0);
    func_0x0c1baf58(uVar1,0xa8,0x28);
    func_0x0c1bc8b8(uVar1,unaff_r6,0x14,4);
    *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 4) + 1;
    if ((int)(uint)*(ushort *)(unaff_r11 + 0x60) <= *(int *)(unaff_r7 + 4)) break;
    uVar1 = *(undefined4 *)(unaff_r7 + 4);
    unaff_r9 = func_0x0c1deba0();
    unaff_r10 = *(int *)(unaff_r7 + 4) * 0x5c;
    if (*(int *)(*(int *)(unaff_r11 + 100) + unaff_r10 + 0x24) == 0) {
      uVar2 = 0x22;
    }
    else {
      uVar2 = func_0x0c065b16();
    }
    iVar3 = FUN_0c2d6f50(uVar2);
    func_0x0c1e17d8(unaff_r9,*(undefined4 *)(iVar3 * 4 + 0x2c6e54ac));
    func_0x0c1baf42(unaff_r9,10,(int)(short)((short)uVar1 * 0x40 + 0x18));
    unaff_r6 = func_0x0c1debbc();
    uVar1 = func_0x0c1c13ec();
    func_0x0c1c303a(unaff_r6,uVar1,0);
    func_0x0c42a2f4(unaff_r6);
    func_0x0c1baf58(unaff_r6,0x50,0x28);
    func_0x0c1c304a(unaff_r6,0xff,0);
    param_1 = func_0x0c434888(*(undefined4 *)(*(int *)(unaff_r11 + 100) + unaff_r10 + 0x58));
  }
  FUN_0c2d858c(uRam200d06ac);
  func_0x0c269448();
  return;
}



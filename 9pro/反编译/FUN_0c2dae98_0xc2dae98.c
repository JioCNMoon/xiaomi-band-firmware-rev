//  @ 0xc2dae98  (thumb)

void FUN_0c2dae98(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  do {
    uVar5 = 0x22;
    while( true ) {
      iVar1 = FUN_0c2d6f50(uVar5);
      func_0x0c1e17d8(unaff_r9,*(undefined4 *)(iVar1 * 4 + 0x2c6e54ac));
      func_0x0c1baf42(unaff_r9,10,unaff_r6);
      uVar5 = func_0x0c1debbc();
      uVar2 = func_0x0c1c13ec();
      func_0x0c1c303a(uVar5,uVar2,0);
      func_0x0c42a2f4(uVar5);
      func_0x0c1baf58(uVar5,0x50,0x28);
      func_0x0c1c304a(uVar5,0xff,0);
      uVar3 = func_0x0c434888(*(undefined4 *)(*(int *)(unaff_r11 + 100) + unaff_r10 + 0x58));
      iVar1 = *(int *)(unaff_r11 + 100) + unaff_r10;
      if (uVar3 < 7) {
        func_0x0c1e3e08(uVar5,*(undefined4 *)(iVar1 + 0x58));
      }
      else {
        func_0x0c1e4450(uVar5,0x2c6e3a10,*(int *)(iVar1 + 0x58) + 6);
      }
      func_0x0c1bc8b8(uVar5,unaff_r9,0x14,8);
      uVar2 = func_0x0c1debbc();
      uVar4 = func_0x0c1c13ec();
      func_0x0c1c303a(uVar2,uVar4,0);
      func_0x0c42a2f4(uVar2);
      *(undefined4 *)(unaff_r7 + 8) = 0;
      func_0x0c4349c0(unaff_r7 + 0xc,0,0x10);
      FUN_0c2d599e(unaff_r7 + 8,*(undefined4 *)(*(int *)(unaff_r11 + 100) + unaff_r10 + 0x10));
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      func_0x0c4349c0(unaff_r7 + 0x20,0,0x10);
      FUN_0c2d599e(unaff_r7 + 0x1c,*(undefined4 *)(*(int *)(unaff_r11 + 100) + unaff_r10 + 0x14));
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
      func_0x0c4349c0(unaff_r7 + 0x34,0,0x3c);
      func_0x0c068350(unaff_r7 + 0x30,0x40,0x2c6e39ff,unaff_r7 + 8);
      func_0x0c1e3e08(uVar2,unaff_r7 + 0x30);
      func_0x0c1c308a(uVar2,3,0);
      func_0x0c1baf58(uVar2,0xa8,0x28);
      func_0x0c1bc8b8(uVar2,uVar5,0x14,4);
      *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 4) + 1;
      if ((int)(uint)*(ushort *)(unaff_r11 + 0x60) <= *(int *)(unaff_r7 + 4)) {
        FUN_0c2d858c(uRam200d06ac);
        func_0x0c269448();
        return;
      }
      uVar5 = *(undefined4 *)(unaff_r7 + 4);
      unaff_r9 = func_0x0c1deba0();
      unaff_r10 = *(int *)(unaff_r7 + 4) * 0x5c;
      unaff_r6 = (int)(short)((short)uVar5 * 0x40 + 0x18);
      if (*(int *)(*(int *)(unaff_r11 + 100) + unaff_r10 + 0x24) == 0) break;
      uVar5 = func_0x0c065b16();
    }
  } while( true );
}



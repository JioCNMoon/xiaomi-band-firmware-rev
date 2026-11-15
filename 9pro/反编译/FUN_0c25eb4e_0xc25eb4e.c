//  @ 0xc25eb4e  (thumb)

void FUN_0c25eb4e(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  char *pcVar8;
  undefined1 auStack_128 [260];
  char *pcVar9;
  
  func_0x0c3b466c(0x24,2,1);
  FUN_0c258170(0);
  func_0x0c1c2f4a(uRam200cd128,0);
  func_0x0c1c2efa(uRam200cd128,0);
  FUN_0c258c88();
  FUN_0c258090();
  if (iRam200cd124 != 0) {
    func_0x0c1c2784();
    iRam200cd124 = 0;
  }
  if (cRam200cd6e8 == '\0') {
    puVar7 = (undefined1 *)0x200cd57c;
    cRam200cd6e8 = '\x01';
    iVar6 = 0;
    do {
      uVar5 = *(undefined4 *)(iVar6 * 8 + 0x2c6b43c8);
      iVar1 = func_0x0c41d7c0(uVar5,auStack_128,0x2c62996e);
      func_0x0c06b0e8(6,0x2c6b2d35,0x2c6655dc,0x2c6b374d,uVar5,auStack_128);
      if ((((iVar1 < 1) || (iVar1 = func_0x0c434c78(auStack_128,0x2c6b2d54), iVar1 == 0)) ||
          (iVar1 = func_0x0c434c78(auStack_128,0x2c6b2d6c), iVar1 == 0)) ||
         ((iVar1 = func_0x0c434c78(auStack_128,0x2c6b2d5a), iVar1 == 0 ||
          (iVar1 = func_0x0c434c78(auStack_128,0x2c6b2d75), iVar1 == 0)))) {
        *puVar7 = 0;
        cRam200a67a4 = '\0';
      }
      else {
        *puVar7 = 1;
      }
      iVar6 = iVar6 + 1;
      puVar7 = puVar7 + 1;
    } while (iVar6 != 5);
    func_0x0c41d7c0(0x2c639d87,0x200cd5c8,0x2c6cd021);
    func_0x0c41d7c0(0x2c639deb,0x200cd5a8,0x2c6cd021);
    func_0x0c41d7c0(0x2c7af0fc,0x200cd5e8,0x2c6cd021);
    iVar6 = func_0x0c434c78(0x200cd5e8,0x2c6cd021);
    if (iVar6 != 0) {
      FUN_0c256f4c(0x200cd5e8);
    }
    func_0x0c41d7c0(0x2c639dbb,0x200cd581,0x2c6cd021);
    func_0x0c41d7c0(0x2c6b2e10,0x200cd608,0x2c6b2e0c);
    iVar6 = func_0x0c434c78(0x200cd608,0x2c6b2e0c);
    if (iVar6 != 0) {
      FUN_0c256f4c(0x200cd608);
    }
    func_0x0c0669b4(0x200cd628,0x2c642cb4);
    func_0x0c0669b4(0x200cd648,0x2c6b2e0c);
    func_0x0c0669b4(0x200cd6a8,0x2c6b2e0c);
    func_0x0c0669b4(0x200cd668,0x2c6b2e0c);
    func_0x0c0669b4(0x200cd688,0x2c6b2e0c);
    func_0x0c41d7c0(0x2c639d9d,0x200cd688,0x2c6cd021);
    uRam200cd5a4 = uRam200bd310;
    func_0x0c3b4534(8,&UNK_0c2d916d,0);
  }
  if (param_1 != (undefined4 *)0x0) {
    uRam200cd5a4 = *param_1;
  }
  func_0x0c06b0e8(6,0x2c6b2e24,0x2c6655dc,0x2c6b374d,uRam200cd57c,uRam200cd57d,uRam200cd57e,
                  uRam200cd57f,uRam200cd580);
  func_0x0c06b0e8(6,0x2c6b2e5d,0x2c6655dc,0x2c6b374d,0x200cd581);
  func_0x0c06b0e8(6,0x2c6b2e70,0x2c6655dc,0x2c6b374d,uRam200cd5a4);
  func_0x0c06b0e8(6,0x2c6b2e85,0x2c6655dc,0x2c6b374d,0x200cd5a8);
  func_0x0c06b0e8(6,0x2c6b2e98,0x2c6655dc,0x2c6b374d,0x200cd5c8);
  func_0x0c06b0e8(6,0x2c6b2eab,0x2c6655dc,0x2c6b374d,0x200cd5e8);
  func_0x0c06b0e8(6,0x2c6b2ec0,0x2c6655dc,0x2c6b374d,0x200cd608);
  func_0x0c06b0e8(6,0x2c6b2ed7,0x2c6655dc,0x2c6b374d,0x200cd628);
  func_0x0c06b0e8(6,0x2c6b2eed,0x2c6655dc,0x2c6b374d,0x200cd648);
  func_0x0c06b0e8(6,0x2c6b2f04,0x2c6655dc,0x2c6b374d,0x200cd668);
  func_0x0c06b0e8(6,0x2c6b2f18,0x2c6655dc,0x2c6b374d,0x200cd688);
  func_0x0c06b0e8(6,0x2c6b2f2b,0x2c6655dc,0x2c6b374d,0x200cd6a8);
  if (cRam200a67a4 == '\0') {
    iVar6 = func_0x0c068350(auStack_128,0x100,0x2c64bb12,0x2c6b2f4e);
    puVar7 = (undefined1 *)0x2c6b43c4;
    pcVar9 = (char *)0x200cd57c;
    do {
      pcVar8 = pcVar9 + 1;
      if (*pcVar9 == '\0') {
        iVar1 = func_0x0c068350(auStack_128 + iVar6,0x100 - iVar6,0x2c6b2f5c,*puVar7);
        iVar6 = iVar6 + iVar1;
      }
      puVar7 = puVar7 + 8;
      pcVar9 = pcVar8;
    } while (pcVar8 != (char *)0x200cd581);
    iVar1 = func_0x0c068350(auStack_128 + iVar6,0x100 - iVar6,0x2c64bb12,0x2c6b2f4b);
    iVar1 = iVar1 + iVar6;
  }
  else {
    iVar1 = func_0x0c068350(auStack_128,0x100,0x2c64bb12,0x2c6b2f3e);
  }
  func_0x0c068350(auStack_128 + iVar1,0x100 - iVar1,0x2c6b2f66,0x200cd581,uRam200cd5a4,0x200cd5a8,
                  0x200cd5c8,0x200cd5e8,0x200cd608,0x2c6af565,0x200cd648,0x200cd668,0x200cd688,
                  0x200cd6a8);
  uVar5 = func_0x0c434888(auStack_128);
  func_0x0c06b0e8(6,0x2c6b2fa0,0x2c6655dc,0x2c6b374d,uVar5,auStack_128);
  if (iRam200cd13c != 0) {
    func_0x0c1c2784();
    iRam200cd13c = 0;
  }
  func_0x0c1c2cf2(uRam200cd128);
  iRam200cd124 = 0;
  uVar2 = func_0x0c1debbc(uRam200cd128);
  func_0x0c2eee14(uVar2,0x200ba28c,0xff,0);
  func_0x0c1b913a(uVar2,0x130);
  func_0x0c1c308a(uVar2,2,0);
  uVar3 = func_0x0c0645e0(0x2c6b2fbb);
  func_0x0c1e4450(uVar2,0x2c5ea4d9,uVar3,uRam200cd5a4);
  func_0x0c1bafe2(uVar2,2,0,0x41);
  uVar2 = func_0x0c1bf09c(uRam200cd128);
  func_0x0c1baf58(uVar2,0x14e);
  func_0x0c1bafe2(uVar2,2,0,0x84);
  func_0x0c1f0074(uVar2,0,0);
  func_0x0c1c309a(uVar2,0x1c,0);
  uVar3 = func_0x0c1c13ec();
  func_0x0c1c2f3a(uVar2,uVar3,0);
  uVar3 = func_0x0c1c13ec();
  uVar4 = func_0x0c1c13a8();
  uVar2 = func_0x0c1c9738(uVar2,0x12a,uVar4,uVar3);
  func_0x0c1efff6();
  func_0x0c1ca570(uVar2,auStack_128,uVar5);
  func_0x0c1c2f9a(uVar2,uVar4,0);
  func_0x0c1c2faa(uVar2,0,0);
  uVar5 = func_0x0c1bf09c(uRam200cd128);
  func_0x0c1baf58(uVar5,0x50);
  func_0x0c1c2f4a(uVar5,0,0);
  func_0x0c1f0074(uVar5,0,0);
  func_0x0c1c2faa(uVar5,0,0);
  func_0x0c1bbaba(uVar5,0x10);
  func_0x0c1bba44(uVar5,2);
  func_0x0c1c1158(uVar5,&UNK_0c2d6d75,4,0);
  func_0x0c1bafe2(uVar5,6,0,0);
  uVar2 = func_0x0c1c13ec();
  func_0x0c1c2f3a(uVar5,uVar2,0);
  FUN_0c25813c(uRam200cd134);
  return;
}



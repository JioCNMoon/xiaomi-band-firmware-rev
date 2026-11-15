//  @ 0xc25ebd8  (thumb)

void FUN_0c25ebd8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte *unaff_r4;
  int unaff_r5;
  undefined4 *puVar6;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  undefined1 *unaff_r8;
  char *pcVar7;
  undefined1 *puVar9;
  undefined4 *unaff_r10;
  uint uStack00000000;
  undefined4 *puStack00000004;
  char *pcVar8;
  
  while( true ) {
    uStack00000000 = *unaff_r7;
    unaff_r7[1] = param_1;
    puStack00000004 = param_4;
    func_0x0c06b0e8(6,0x2c6b2d35,0x2c6655dc);
    if (((((int)unaff_r7[1] < 1) || (iVar1 = func_0x0c434c78(unaff_r7 + 2,0x2c6b2d54), iVar1 == 0))
        || (iVar1 = func_0x0c434c78(unaff_r7 + 2,0x2c6b2d6c), iVar1 == 0)) ||
       ((iVar1 = func_0x0c434c78(unaff_r7 + 2,0x2c6b2d5a), iVar1 == 0 ||
        (iVar1 = func_0x0c434c78(unaff_r7 + 2,0x2c6b2d75), iVar1 == 0)))) {
      *unaff_r8 = 0;
      cRam200a67a4 = '\0';
    }
    else {
      *unaff_r8 = 1;
    }
    unaff_r5 = unaff_r5 + 1;
    unaff_r8 = unaff_r8 + 1;
    if (unaff_r5 == 5) break;
    uVar3 = *(undefined4 *)(unaff_r5 * 8 + 0x2c6b43c8);
    *unaff_r7 = uVar3;
    param_1 = func_0x0c41d7c0(uVar3,unaff_r7 + 2);
    param_4 = unaff_r7 + 2;
  }
  func_0x0c41d7c0(0x2c639d87,0x200cd5c8,0x2c6cd021);
  func_0x0c41d7c0(0x2c639deb,0x200cd5a8,0x2c6cd021);
  func_0x0c41d7c0(0x2c7af0fc,0x200cd5e8,0x2c6cd021);
  iVar1 = func_0x0c434c78(0x200cd5e8,0x2c6cd021);
  if (iVar1 != 0) {
    FUN_0c256f4c(0x200cd5e8);
  }
  func_0x0c41d7c0(0x2c639dbb,0x200cd581,0x2c6cd021);
  func_0x0c41d7c0(0x2c6b2e10,0x200cd608,0x2c6b2e0c);
  iVar1 = func_0x0c434c78(0x200cd608,0x2c6b2e0c);
  if (iVar1 != 0) {
    FUN_0c256f4c(0x200cd608);
  }
  func_0x0c0669b4(0x200cd628,0x2c642cb4);
  func_0x0c0669b4(0x200cd648,0x2c6b2e0c);
  func_0x0c0669b4(0x200cd6a8,0x2c6b2e0c);
  func_0x0c0669b4(0x200cd668,0x2c6b2e0c);
  func_0x0c0669b4(0x200cd688,0x2c6b2e0c);
  func_0x0c41d7c0(0x2c639d9d,0x200cd688,0x2c6cd021);
  *(undefined4 *)(unaff_r4 + 0x28) = uRam200bd310;
  func_0x0c3b4534(8,&UNK_0c2d916d,0);
  if (unaff_r6 != (undefined4 *)0x0) {
    *(undefined4 *)(unaff_r4 + 0x28) = *unaff_r6;
  }
  puStack00000004 = (undefined4 *)(uint)unaff_r4[1];
  uStack00000000 = (uint)*unaff_r4;
  func_0x0c06b0e8(6,0x2c6b2e24,0x2c6655dc,0x2c6b374d);
  uStack00000000 = 0x200cd581;
  func_0x0c06b0e8(6,0x2c6b2e5d,0x2c6655dc,0x2c6b374d);
  uStack00000000 = *(uint *)(unaff_r4 + 0x28);
  func_0x0c06b0e8(6,0x2c6b2e70,0x2c6655dc,0x2c6b374d);
  uStack00000000 = 0x200cd5a8;
  func_0x0c06b0e8(6,0x2c6b2e85,0x2c6655dc,0x2c6b374d);
  uStack00000000 = 0x200cd5c8;
  func_0x0c06b0e8(6,0x2c6b2e98,0x2c6655dc,0x2c6b374d);
  uStack00000000 = 0x200cd5e8;
  func_0x0c06b0e8(6,0x2c6b2eab,0x2c6655dc,0x2c6b374d);
  uStack00000000 = 0x200cd608;
  func_0x0c06b0e8(6,0x2c6b2ec0,0x2c6655dc,0x2c6b374d);
  uStack00000000 = 0x200cd628;
  func_0x0c06b0e8(6,0x2c6b2ed7,0x2c6655dc,0x2c6b374d);
  uStack00000000 = 0x200cd648;
  func_0x0c06b0e8(6,0x2c6b2eed,0x2c6655dc,0x2c6b374d);
  uStack00000000 = 0x200cd668;
  func_0x0c06b0e8(6,0x2c6b2f04,0x2c6655dc,0x2c6b374d);
  uStack00000000 = 0x200cd688;
  func_0x0c06b0e8(6,0x2c6b2f18,0x2c6655dc,0x2c6b374d);
  uStack00000000 = 0x200cd6a8;
  func_0x0c06b0e8(6,0x2c6b2f2b,0x2c6655dc,0x2c6b374d);
  if (cRam200a67a4 == '\0') {
    iVar1 = func_0x0c068350(unaff_r7 + 2,0x100,0x2c64bb12,0x2c6b2f4e);
    puVar9 = (undefined1 *)0x2c6b43c4;
    pcVar8 = (char *)0x200cd57c;
    do {
      pcVar7 = pcVar8 + 1;
      if (*pcVar8 == '\0') {
        iVar2 = func_0x0c068350(iVar1 + 8 + (int)unaff_r7,0x100 - iVar1,0x2c6b2f5c,*puVar9);
        iVar1 = iVar1 + iVar2;
      }
      puVar9 = puVar9 + 8;
      pcVar8 = pcVar7;
    } while (pcVar7 != (char *)0x200cd581);
    iVar2 = func_0x0c068350(iVar1 + 8 + (int)unaff_r7,0x100 - iVar1,0x2c64bb12,0x2c6b2f4b);
    iVar2 = iVar2 + iVar1;
  }
  else {
    iVar2 = func_0x0c068350(unaff_r7 + 2,0x100,0x2c64bb12,0x2c6b2f3e);
  }
  puVar6 = unaff_r7 + 2;
  puStack00000004 = (undefined4 *)0x200cd5a8;
  uStack00000000 = *(uint *)(unaff_r4 + 0x28);
  func_0x0c068350(iVar2 + (int)puVar6,0x100 - iVar2,0x2c6b2f66,0x200cd581);
  uVar3 = func_0x0c434888(puVar6);
  uStack00000000 = uVar3;
  puStack00000004 = puVar6;
  func_0x0c06b0e8(6,0x2c6b2fa0,0x2c6655dc,0x2c6b374d);
  if (iRam200cd13c != 0) {
    func_0x0c1c2784();
    iRam200cd13c = 0;
  }
  func_0x0c1c2cf2(*unaff_r10);
  uRam200cd124 = 0;
  uVar4 = func_0x0c1debbc(*unaff_r10);
  func_0x0c2eee14(uVar4,0x200ba28c,0xff,0);
  func_0x0c1b913a(uVar4,0x130);
  func_0x0c1c308a(uVar4,2,0);
  uVar5 = func_0x0c0645e0(0x2c6b2fbb);
  func_0x0c1e4450(uVar4,0x2c5ea4d9,uVar5,*(undefined4 *)(unaff_r4 + 0x28));
  func_0x0c1bafe2(uVar4,2,0,0x41);
  uVar4 = func_0x0c1bf09c(*unaff_r10);
  func_0x0c1baf58(uVar4,0x14e);
  func_0x0c1bafe2(uVar4,2,0,0x84);
  func_0x0c1f0074(uVar4,0,0);
  func_0x0c1c309a(uVar4,0x1c,0);
  uVar5 = func_0x0c1c13ec();
  func_0x0c1c2f3a(uVar4,uVar5,0);
  uVar5 = func_0x0c1c13ec();
  unaff_r7[1] = uVar5;
  uVar5 = func_0x0c1c13a8();
  uVar4 = func_0x0c1c9738(uVar4,0x12a,uVar5,unaff_r7[1]);
  func_0x0c1efff6();
  func_0x0c1ca570(uVar4,unaff_r7 + 2,uVar3);
  func_0x0c1c2f9a(uVar4,uVar5,0);
  func_0x0c1c2faa(uVar4,0,0);
  uVar3 = func_0x0c1bf09c(*unaff_r10);
  func_0x0c1baf58(uVar3,0x50);
  func_0x0c1c2f4a(uVar3,0,0);
  func_0x0c1f0074(uVar3,0,0);
  func_0x0c1c2faa(uVar3,0,0);
  func_0x0c1bbaba(uVar3,0x10);
  func_0x0c1bba44(uVar3,2);
  func_0x0c1c1158(uVar3,&UNK_0c2d6d75,4,0);
  func_0x0c1bafe2(uVar3,6,0,0);
  uVar4 = func_0x0c1c13ec();
  func_0x0c1c2f3a(uVar3,uVar4,0);
  FUN_0c25813c(uRam200cd134);
  return;
}



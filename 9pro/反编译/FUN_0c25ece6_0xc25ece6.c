//  @ 0xc25ece6  (thumb)

void FUN_0c25ece6(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 in_r3;
  int unaff_r4;
  char *unaff_r5;
  int iVar5;
  int unaff_r7;
  char *pcVar6;
  undefined1 *puVar8;
  undefined4 *unaff_r10;
  uint uStack00000004;
  uint uStack00000008;
  char *pcStack0000000c;
  undefined4 uStack00000010;
  char *pcVar7;
  
  pcStack0000000c = (char *)(uint)*(byte *)(unaff_r4 + 3);
  uStack00000008 = (uint)*(byte *)(unaff_r4 + 2);
  uStack00000004 = (uint)*(byte *)(unaff_r4 + 1);
  uStack00000010 = in_r3;
  func_0x0c06b0e8(6,0x2c6b2e24,0x2c6655dc,0x2c6b374d);
  func_0x0c06b0e8(6,0x2c6b2e5d,0x2c6655dc,0x2c6b374d);
  func_0x0c06b0e8(6,0x2c6b2e70,0x2c6655dc,0x2c6b374d);
  func_0x0c06b0e8(6,0x2c6b2e85,0x2c6655dc,0x2c6b374d);
  func_0x0c06b0e8(6,0x2c6b2e98,0x2c6655dc,0x2c6b374d);
  func_0x0c06b0e8(6,0x2c6b2eab,0x2c6655dc,0x2c6b374d);
  func_0x0c06b0e8(6,0x2c6b2ec0,0x2c6655dc,0x2c6b374d);
  func_0x0c06b0e8(6,0x2c6b2ed7,0x2c6655dc,0x2c6b374d);
  func_0x0c06b0e8(6,0x2c6b2eed,0x2c6655dc,0x2c6b374d);
  func_0x0c06b0e8(6,0x2c6b2f04,0x2c6655dc,0x2c6b374d);
  func_0x0c06b0e8(6,0x2c6b2f18,0x2c6655dc,0x2c6b374d);
  func_0x0c06b0e8(6,0x2c6b2f2b,0x2c6655dc,0x2c6b374d);
  if (cRam200a67a4 == '\0') {
    iVar5 = func_0x0c068350(unaff_r7 + 8,0x100,0x2c64bb12,0x2c6b2f4e);
    puVar8 = (undefined1 *)0x2c6b43c4;
    pcVar7 = unaff_r5 + -5;
    do {
      pcVar6 = pcVar7 + 1;
      if (*pcVar7 == '\0') {
        iVar1 = func_0x0c068350(iVar5 + 8 + unaff_r7,0x100 - iVar5,0x2c6b2f5c,*puVar8);
        iVar5 = iVar5 + iVar1;
      }
      puVar8 = puVar8 + 8;
      pcVar7 = pcVar6;
    } while (unaff_r5 != pcVar6);
    iVar1 = func_0x0c068350(iVar5 + 8 + unaff_r7,0x100 - iVar5,0x2c64bb12,0x2c6b2f4b);
    iVar1 = iVar1 + iVar5;
  }
  else {
    iVar1 = func_0x0c068350(unaff_r7 + 8,0x100,0x2c64bb12,0x2c6b2f3e);
  }
  iVar5 = unaff_r7 + 8;
  uStack00000010 = 0x200cd608;
  uStack00000008 = 0x200cd5c8;
  uStack00000004 = 0x200cd5a8;
  pcStack0000000c = unaff_r5 + 0x67;
  func_0x0c068350(iVar1 + iVar5,0x100 - iVar1,0x2c6b2f66,0x200cd581);
  uVar2 = func_0x0c434888(iVar5);
  uStack00000004 = iVar5;
  func_0x0c06b0e8(6,0x2c6b2fa0,0x2c6655dc,0x2c6b374d);
  if (iRam200cd13c != 0) {
    func_0x0c1c2784();
    iRam200cd13c = 0;
  }
  func_0x0c1c2cf2(*unaff_r10);
  uRam200cd124 = 0;
  uVar3 = func_0x0c1debbc(*unaff_r10);
  func_0x0c2eee14(uVar3,0x200ba28c,0xff,0);
  func_0x0c1b913a(uVar3,0x130);
  func_0x0c1c308a(uVar3,2,0);
  uVar4 = func_0x0c0645e0(0x2c6b2fbb);
  func_0x0c1e4450(uVar3,0x2c5ea4d9,uVar4,*(undefined4 *)(unaff_r4 + 0x28));
  func_0x0c1bafe2(uVar3,2,0,0x41);
  uVar3 = func_0x0c1bf09c(*unaff_r10);
  func_0x0c1baf58(uVar3,0x14e);
  func_0x0c1bafe2(uVar3,2,0,0x84);
  func_0x0c1f0074(uVar3,0,0);
  func_0x0c1c309a(uVar3,0x1c,0);
  uVar4 = func_0x0c1c13ec();
  func_0x0c1c2f3a(uVar3,uVar4,0);
  uVar4 = func_0x0c1c13ec();
  *(undefined4 *)(unaff_r7 + 4) = uVar4;
  uVar4 = func_0x0c1c13a8();
  uVar3 = func_0x0c1c9738(uVar3,0x12a,uVar4,*(undefined4 *)(unaff_r7 + 4));
  func_0x0c1efff6();
  func_0x0c1ca570(uVar3,unaff_r7 + 8,uVar2);
  func_0x0c1c2f9a(uVar3,uVar4,0);
  func_0x0c1c2faa(uVar3,0,0);
  uVar2 = func_0x0c1bf09c(*unaff_r10);
  func_0x0c1baf58(uVar2,0x50);
  func_0x0c1c2f4a(uVar2,0,0);
  func_0x0c1f0074(uVar2,0,0);
  func_0x0c1c2faa(uVar2,0,0);
  func_0x0c1bbaba(uVar2,0x10);
  func_0x0c1bba44(uVar2,2);
  func_0x0c1c1158(uVar2,&UNK_0c2d6d75,4,0);
  func_0x0c1bafe2(uVar2,6,0,0);
  uVar3 = func_0x0c1c13ec();
  func_0x0c1c2f3a(uVar2,uVar3,0);
  FUN_0c25813c(uRam200cd134);
  return;
}



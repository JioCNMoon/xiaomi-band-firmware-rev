//  @ 0xc25f0f2  (thumb)

void FUN_0c25f0f2(uint param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  char *pcVar14;
  byte *pbVar15;
  char acStack_144 [20];
  byte abStack_130 [64];
  undefined1 auStack_f0 [204];
  uint uStack_24;
  
  uStack_24 = ~param_1;
  func_0x0c0669b4(auStack_f0,0x2c6b2fd3);
  iVar4 = func_0x0c434888(0x200ca730);
  iVar11 = 0;
  pbVar15 = (byte *)0x200ca72f;
  for (iVar13 = 0; pbVar5 = abStack_130 + iVar11, iVar13 < iVar4; iVar13 = iVar13 + 1) {
    pbVar15 = pbVar15 + 1;
    bVar2 = *pbVar15;
    uVar12 = (uint)bVar2;
    if (((uVar12 & 0xffffffdf) - 0x41 < 0x1a) || (uVar12 - 0x30 < 10)) {
      *pbVar5 = bVar2;
      iVar11 = iVar11 + 1;
    }
    else {
      *pbVar5 = 0x25;
      bVar3 = *(byte *)((uVar12 & 0xf) + 0x2c6569a7);
      abStack_130[iVar11 + 1] = *(byte *)((bVar2 >> 4) + 0x2c6569a7);
      abStack_130[iVar11 + 2] = bVar3;
      iVar11 = iVar11 + 3;
    }
  }
  pcVar14 = (char *)0x0;
  *pbVar5 = 0;
  func_0x0c0665b6(auStack_f0);
  func_0x0c0665b6(auStack_f0,0x2c6b3005);
  func_0x0c4349f0(acStack_144,0x200ca690,0x14);
  iVar11 = func_0x0c434888(acStack_144);
  if (iVar11 == 0x11) {
    iVar4 = 0;
    iVar11 = 0;
    pcVar10 = acStack_144;
    do {
      cVar1 = *pcVar10;
      iVar11 = iVar11 + 1;
      if (cVar1 != ':') {
        pcVar14 = acStack_144;
      }
      if (cVar1 != ':') {
        pcVar14[iVar4] = cVar1;
        iVar4 = iVar4 + 1;
      }
      pcVar10 = pcVar10 + 1;
    } while (iVar11 != 0x11);
    acStack_144[iVar4] = '\0';
  }
  func_0x0c0665b6(auStack_f0,acStack_144);
  uVar6 = func_0x0c434888(auStack_f0);
  func_0x0c06b0e8(6,0x2c6b300b,0x2c6655dc,0x2c6b4356,auStack_f0,uVar6);
  uVar7 = func_0x0c1bf09c(param_1);
  func_0x0c1baf58(uVar7,0xd2);
  func_0x0c1bafe2(uVar7,2,0,0x1f0);
  func_0x0c1f0074(uVar7,0);
  func_0x0c1c309a(uVar7,0x1c,0);
  uVar8 = func_0x0c1c13ec();
  func_0x0c1c2f3a(uVar7,uVar8,0);
  uVar8 = func_0x0c1c13ec();
  uVar9 = func_0x0c1c13a8();
  uVar7 = func_0x0c1c9738(uVar7,0xbc,uVar9,uVar8);
  func_0x0c1efff6();
  func_0x0c1ca570(uVar7,auStack_f0,uVar6);
  func_0x0c1c2f9a(uVar7,uVar9,0);
  func_0x0c1c2faa(uVar7,0);
  return;
}



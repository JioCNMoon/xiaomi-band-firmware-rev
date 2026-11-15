//  @ 0xc2883c4  (thumb)

void FUN_0c2883c4(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  char *pcVar9;
  char *pcVar10;
  undefined1 *puVar11;
  undefined8 uVar12;
  undefined4 uStack_144;
  undefined2 uStack_140;
  undefined1 uStack_13e;
  char acStack_13c [12];
  undefined1 auStack_130 [32];
  char acStack_110 [32];
  char acStack_f0 [32];
  undefined1 auStack_d0 [32];
  undefined1 auStack_b0 [64];
  undefined1 auStack_70 [76];
  
  if (iRam200ce738 != 0) {
    func_0x0c1c2784();
  }
  iRam200ce738 = func_0x0c3be6a0(uRam200ce70c);
  func_0x0c06b0e8(6,0x2c6c29de,0x2c624167,0x2c6c371a);
  if (iRam200ce734 != 0) {
    func_0x0c1bba44(iRam200ce734,1);
  }
  func_0x0c1bbaba(iRam200ce738,1);
  uVar3 = iRam200ce738;
  uVar2 = func_0x0c0645e0(0x2c6c29fd);
  uVar3 = func_0x0c1f5500(uVar3,uVar2,0,0,0);
  uVar2 = func_0x0c1c13ec();
  func_0x0c1f01a2(uVar3,uVar2);
  uVar3 = iRam200ce738;
  uVar2 = func_0x0c0645e0(0x2c6c2a11);
  uVar3 = FUN_0c281f38(uVar3,0,uVar2);
  func_0x0c1bafe2(uVar3,2,0,0x3a);
  func_0x0c4349f0(acStack_f0,0x200ca690,0x20);
  func_0x0c06b0e8(6,0x2c6c2a1c,0x2c624167,0x2c6c371a,acStack_f0);
  iVar6 = 0;
  pcVar10 = acStack_f0;
  while( true ) {
    pcVar9 = pcVar10 + 1;
    cVar1 = *pcVar10;
    if (cVar1 == '\0') break;
    pcVar10 = pcVar9;
    if (cVar1 != ':') {
      acStack_110[iVar6] = cVar1;
      iVar6 = iVar6 + 1;
    }
  }
  acStack_110[iVar6] = '\0';
  func_0x0c06b0e8(6,0x2c6aec40,0x2c624167,0x2c6c371a,acStack_110);
  uVar2 = FUN_0c281f38(iRam200ce738,1,acStack_110);
  func_0x0c1bc8b8(uVar2,uVar3,0xe,0,4);
  uVar3 = iRam200ce738;
  uVar4 = func_0x0c0645e0(0x2c6c2a2e);
  uVar3 = FUN_0c281f38(uVar3,0,uVar4);
  func_0x0c1bc8b8(uVar3,uVar2,0xe,0,0xc);
  func_0x0c4349f0(auStack_130,0x200ca670,0x20);
  uVar2 = FUN_0c281f38(iRam200ce738,1,0x200ca670);
  func_0x0c1bc8b8(uVar2,uVar3,0xe,0,4);
  iVar6 = func_0x0c1f02b4(iRam200ce738);
  func_0x0c1c309a(iVar6,0x18,0);
  uVar3 = func_0x0c0645e0(0x2c6c2a38);
  func_0x0c1f5ad4(iVar6,0,uVar3,0,0,0,10);
  func_0x0c1f67f8(iVar6,2);
  func_0x0c1baf58(iVar6,0x148,0x70);
  iVar5 = *(int *)(iVar6 + 0x50);
  if (iVar5 != 0) {
    func_0x0c2eee14(iVar5,0x200c90a8,0xff,0);
    func_0x0c1e44d8(iVar5,1);
    func_0x0c1efff6(iVar5);
  }
  func_0x0c1bc8b8(iVar6,uVar2,0xe,0,0x14);
  func_0x0c1c1158(iVar6,&UNK_0c30955d,7,0);
  func_0x0c3cc940(0x2c624167,1);
  uStack_144 = uRam2c6c2abb;
  uStack_140 = uRam2c6c2abf;
  uStack_13e = uRam2c6c2ac1;
  func_0x0c068350(auStack_70,0x47,0x2c770311,acStack_110,auStack_130,&uStack_144);
  func_0x0c06b0e8(6,0x2c6c2a4c,0x2c624167,0x2c6c3e28,auStack_70);
  uVar3 = func_0x0c434888(auStack_70);
  iVar6 = func_0x0c0a8780(auStack_70,uVar3,auStack_d0,0);
  puVar7 = auStack_b0;
  iVar5 = 0;
  puVar8 = auStack_d0;
  puVar11 = puVar7;
  do {
    iVar5 = iVar5 + 1;
    func_0x0c068350(puVar11,3,0x2c68e3f0,*puVar8);
    puVar11 = puVar11 + 2;
    puVar8 = puVar8 + 1;
  } while (iVar5 != 0x20);
  if (iVar6 < 0) {
    func_0x0c06b0e8(3,0x2c6c2a63,0x2c624167,0x2c6c3e28,auStack_70);
    func_0x0c4349c0(puVar7,0,0x40);
  }
  pcVar9 = acStack_13c;
  func_0x0c06b0e8(6,0x2c6c2a86,0x2c624167,0x2c6c3e28,puVar7);
  iVar6 = 0;
  pcVar10 = pcVar9;
  do {
    iVar5 = FUN_0c281a70(*puVar7,pcVar9);
    uVar12 = FUN_0c281a70(puVar7[1]);
    pcVar9 = (char *)((ulonglong)uVar12 >> 0x20);
    iVar5 = (int)uVar12 + iVar5 * 0x10;
    iVar6 = iVar6 + 1;
    *pcVar10 = (char)iVar5 + (char)(iVar5 / 10) * -10 + '0';
    puVar7 = puVar7 + 2;
    pcVar10 = pcVar10 + 1;
  } while (iVar6 != 10);
  pcVar9[10] = '\0';
  func_0x0c4349f0(0x200ce659,pcVar9,0xb);
  func_0x0c06b0e8(6,0x2c6c2aa3,0x2c624167,0x2c6c3e28,0x200ce659);
  uRam200ce658 = 1;
  return;
}



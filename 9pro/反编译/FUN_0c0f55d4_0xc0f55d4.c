//  @ 0xc0f55d4  (thumb)

void FUN_0c0f55d4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,
                 ushort *param_5,undefined4 param_6,ushort param_7)

{
  uint uVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;
  char *pcVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  uint uStack_8c;
  uint auStack_88 [14];
  uint uStack_50;
  uint auStack_4c [2];
  int *piStack_44;
  uint *puStack_40;
  uint *puStack_3c;
  ushort auStack_32 [3];
  
  uVar4 = (uint)param_7;
  piStack_44 = param_4;
  func_0x0c4349f0(0x200bad9c,param_2,6);
  uStack_50 = func_0x0c3451e0(0x200bad9c);
  func_0x0c06b0e8(6,0x2c6488b4,0x2c7439c5,0x2c649979);
  if (*piStack_44 != 0x16) goto LAB_0c0f569a;
  uStack_50 = uVar4;
  func_0x0c06b0e8(6,0x2c6488dd,0x2c7439c5,0x2c649979);
  func_0x0c06b008(0x2c648918,param_5,uVar4);
  if ((cRam200bb729 == '\0') && (iRam200a1674 = func_0x0c2fe30c(0x2c64891f,0x23), -1 < iRam200a1674)
     ) {
    func_0x0c092900(uRam200ba4d8,0x200bb4b8,iRam200a1674);
    func_0x0c0930c0(0x200bb4b8,1,&UNK_0c175259);
    cRam200bb729 = '\x01';
  }
  if (uVar4 < 7) {
    uVar3 = 0x2c648929;
LAB_0c0f566a:
    uStack_50 = uVar4;
    func_0x0c06b0e8(6,uVar3,0x2c7439c5,0x2c649879);
    goto LAB_0c0f569a;
  }
  if ((*param_5 != 0xa5a5) || (*(ushort *)((int)param_5 + 5) != 0x5a5a)) {
    uStack_50 = (uint)*param_5;
    auStack_4c[0] = (uint)*(ushort *)((int)param_5 + 5);
    func_0x0c06b0e8(6,0x2c648945,0x2c7439c5,0x2c649879);
    goto LAB_0c0f569a;
  }
  if ((*(ushort *)((int)param_5 + 3) != 0) && ((uint)*(ushort *)((int)param_5 + 3) != uVar4 - 7)) {
    func_0x0c06b0e8(6,0x2c64896c,0x2c7439c5,0x2c649879);
    uStack_50 = (uint)*(ushort *)((int)param_5 + 3);
    func_0x0c06b0e8(6,0x2c648987,0x2c7439c5,0x2c649879);
    uVar3 = 0x2c6489a1;
    goto LAB_0c0f566a;
  }
  puVar7 = &uStack_8c;
  puStack_40 = auStack_4c;
  puVar5 = puVar7;
  do {
    uVar8 = func_0x0c071170(0x100);
    puVar5 = puVar5 + 1;
    *puVar5 = uVar8;
    if (uVar8 == 0) goto LAB_0c0f569a;
    func_0x0c4349c0(uVar8,0,0x100);
  } while (puVar5 != puStack_40);
  pcVar6 = (char *)0x0;
  iVar9 = 7;
  puStack_3c = puVar7;
  while (iVar9 < (int)uVar4) {
    func_0x0c4349f0(auStack_32,iVar9 + 1 + (int)param_5,2);
    puStack_3c = puStack_3c + 1;
    pcVar10 = (char *)*puStack_3c;
    func_0x0c4349f0(pcVar10,(int)param_5 + iVar9,auStack_32[0] + 3);
    iVar9 = iVar9 + auStack_32[0] + 3;
    if (*pcVar10 == '\x02') {
      pcVar6 = pcVar10 + 3;
      func_0x0c06b0e8(6,0x2c6489b4,0x2c7439c5,0x2c649879,pcVar6);
    }
    if (*pcVar10 == '\x03') {
      func_0x0c06b0e8(6,0x2c6489dc,0x2c7439c5,0x2c649879,pcVar10[3]);
    }
  }
  uVar8 = (uint)(byte)param_5[1];
  func_0x0c06b0e8(6,0x2c648a04,0x2c7439c5,0x2c649879,uVar8);
  switch((char)param_5[1]) {
  case '\x01':
  case '\x03':
  case '\x10':
    func_0x0c06b0e8(6,0x2c648a1c,0x2c7439c5,0x2c649879,uVar8);
    uVar8 = func_0x0c2ff0fc(iRam200a1674,param_5,uVar4);
    if (uVar4 != uVar8) {
      uStack_8c = uVar4;
      func_0x0c06b0e8(6,0x2c648a46,0x2c7439c5,0x2c6497c1,uVar8);
    }
    break;
  case '\x05':
    iVar9 = FUN_0c0f11ac(pcVar6);
    bVar2 = iVar9 == 0;
    if (bVar2) {
      func_0x0c06b0e8(6,0x2c648a78,0x2c7439c5,0x2c649879,uVar8);
    }
    uVar3 = 6;
    goto code_r0x0c0f5840;
  case '\a':
    iVar9 = FUN_0c0f11ac(pcVar6);
    if (iVar9 == 0) {
      func_0x0c06b0e8(6,0x2c648a78,0x2c7439c5,0x2c649879,uVar8);
      bVar2 = true;
      uVar3 = 8;
      goto code_r0x0c0f5840;
    }
    FUN_0c0f5500(pcVar6);
    break;
  case '\t':
    iVar9 = FUN_0c0f1240(pcVar6);
    bVar2 = iVar9 == 0;
    uVar3 = 10;
    goto code_r0x0c0f5840;
  case '\v':
    iVar9 = FUN_0c0f512c(pcVar6);
    if (iVar9 == 0) {
code_r0x0c0f5912:
      bVar2 = true;
      goto code_r0x0c0f5914;
    }
    cRam200bb410 = '\x01';
    break;
  case '\f':
    iVar9 = FUN_0c0f52d4();
    if (iVar9 == 0) goto code_r0x0c0f5912;
    bVar2 = false;
code_r0x0c0f5914:
    uVar3 = 0xd;
    goto code_r0x0c0f5840;
  case '\x0e':
    iVar9 = FUN_0c0f11ac(pcVar6);
    bVar2 = iVar9 == 0;
    uVar3 = 0xf;
code_r0x0c0f5840:
    FUN_0c0f12dc(uVar3,bVar2);
  }
  do {
    puVar7 = puVar7 + 1;
    if (*puVar7 != 0) {
      func_0x0c070790();
    }
  } while (puStack_40 != puVar7);
LAB_0c0f569a:
  if ((*piStack_44 == 0x18) &&
     (uStack_50 = uVar4, func_0x0c06b0e8(6,0x2c6488dd,0x2c7439c5,0x2c649979), cRam200bb410 == '\x01'
     )) {
    func_0x0c06b0e8(6,0x2c648aa0,0x2c7439c5,0x2c649776);
    if (iRam200a1434 < 1) {
      func_0x0c06b0e8(6,0x2c648ac3,0x2c7439c5,0x2c649776);
    }
    else {
      uVar8 = 0;
      while (uVar4 != uVar8) {
        uStack_50 = iRam200a1434;
        func_0x0c06b0e8(6,0x2c6477c8,0x2c7439c5,0x2c649776);
        uVar1 = func_0x0c2ff0fc(iRam200a1434,(int)param_5 + uVar8,uVar4 - uVar8);
        uStack_50 = uVar1;
        func_0x0c06b0e8(6,0x2c648b00,0x2c7439c5,0x2c649776);
        if ((int)uVar1 < 0) {
          if (uVar1 != 0xfffffff5) break;
          func_0x0c06e82c(500);
        }
        else {
          uVar8 = uVar8 + uVar1;
        }
      }
    }
  }
  FUN_0c0f0790(param_2,param_3,0);
  return;
}



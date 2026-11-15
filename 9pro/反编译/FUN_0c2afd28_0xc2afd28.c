//  @ 0xc2afd28  (thumb)

void FUN_0c2afd28(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  undefined1 *puVar12;
  int iVar13;
  uint uVar14;
  undefined8 uVar15;
  char cStack_22c1;
  undefined4 uStack_22c0;
  undefined4 uStack_22bc;
  undefined4 uStack_22b8;
  undefined1 auStack_22b4 [60];
  undefined1 auStack_2278 [1440];
  uint uStack_1cd8;
  undefined2 uStack_1cd4;
  byte abStack_1cd2 [2];
  undefined4 auStack_1cd0 [1835];
  
  func_0x0c06b470(&uStack_22c0);
  iVar1 = iRam200ca9e0;
  uVar15 = FUN_0c2abccc(uStack_22c0,uStack_22bc,iRam200ca9e0);
  uVar6 = iVar1 * 900;
  uVar10 = 0;
  iVar11 = (uint)uVar15 + iVar1 * -900;
  iVar13 = ((int)((ulonglong)uVar15 >> 0x20) - ((int)uVar6 >> 0x1f)) - (uint)((uint)uVar15 < uVar6);
  uStack_22b8 = 0;
  func_0x0c4349c0(auStack_22b4,0,0x3c);
  func_0x0c068350(&uStack_22b8,0x40,0x2c6d3ca1,0x2c672526,iVar11,iVar13,0x2c6d3caa);
  func_0x0c06b0e8(6,0x2c6d3ccb,0x2c6d3cb8,0x2c6d4ca9,&uStack_22b8);
  func_0x0c06b0e8(6,0x2c6d3ce1,0x2c6d3cb8,0x2c6d4ca9,iVar11,iVar13);
  iVar1 = func_0x0c2fe30c(&uStack_22b8,0x401);
  if (iVar1 < 0) {
    func_0x0c06b0e8(6,0x2c6d3cfe,0x2c6d3cb8,0x2c6d4ca9,iVar11,iVar13);
  }
  else {
    cStack_22c1 = '\0';
    iVar11 = func_0x0c2ff458(iVar1,&cStack_22c1,1);
    if (iVar11 == 1) {
      bVar8 = cStack_22c1 + 1;
      *(undefined4 *)(iRam200c933c + 0x2250) = 0;
      for (; (int)uVar10 < (int)(uint)bVar8; uVar10 = uVar10 + 1) {
        uVar6 = uVar10 % 6;
        iVar13 = uVar6 * 0x5b8;
        iVar11 = func_0x0c2ff458(iVar1,auStack_2278 + iVar13);
        if (iVar11 != 0x5b8) {
          puVar2 = (undefined4 *)func_0x0c064120();
          uVar3 = 0x2c6d3d47;
          uVar9 = *puVar2;
          goto LAB_0c2afdea;
        }
        *(int *)(iRam200c933c + 0x2250) = *(int *)(iRam200c933c + 0x2250) + 1;
        uVar3 = auStack_1cd0[uVar6 * 0x16e + 2];
        uVar4 = auStack_1cd0[uVar6 * 0x16e + 3];
        uVar9 = auStack_1cd0[uVar6 * 0x16e];
        uVar5 = auStack_1cd0[uVar6 * 0x16e + 1];
        uVar7 = (uint)abStack_1cd2[iVar13];
        uVar14 = 0;
        func_0x0c06b0e8(6,0x2c6d3d68,0x2c6d3cb8,0x2c6d4ca9,(&uStack_1cd8)[uVar6 * 0x16e],
                        (&uStack_1cd4)[uVar6 * 0x2dc],abStack_1cd2[iVar13 + 1],uVar7,uVar9,uVar5,
                        uVar3,uVar4);
        puVar12 = auStack_2278 + iVar13;
        while( true ) {
          if ((&uStack_1cd8)[uVar6 * 0x16e] <= uVar14) break;
          uVar14 = uVar14 + 1;
          func_0x0c06b0e8(6,0x2c6d3dbe,0x2c6d3cb8,0x2c6d4ca9,*puVar12,*(undefined4 *)(puVar12 + 4),
                          *(undefined4 *)(puVar12 + 8),uVar7,uVar9,uVar5,uVar3,uVar4);
          puVar12 = puVar12 + 0xc;
        }
      }
      func_0x0c2fdba4(iVar1);
      if (*(uint *)(iRam200c933c + 0x2250) < 7) {
        func_0x0c4349f0(iRam200c933c,auStack_2278,*(uint *)(iRam200c933c + 0x2250) * 0x5b8);
      }
      else {
        iVar1 = 0;
        do {
          iVar11 = iVar1 * 0x5b8;
          uVar6 = *(int *)(iRam200c933c + 0x2250) + iVar1;
          iVar1 = iVar1 + 1;
          func_0x0c4349f0(iVar11 + iRam200c933c,auStack_2278 + (uVar6 % 6) * 0x5b8,0x5b8);
        } while (iVar1 != 6);
        *(undefined4 *)(iRam200c933c + 0x2250) = 6;
      }
    }
    else {
      puVar2 = (undefined4 *)func_0x0c064120();
      uVar9 = *puVar2;
      uVar3 = 0x2c6d3d25;
LAB_0c2afdea:
      func_0x0c06b0e8(3,uVar3,0x2c6d3cb8,0x2c6d4ca9,uVar9,iVar11);
      func_0x0c2fdba4(iVar1);
    }
  }
  return;
}



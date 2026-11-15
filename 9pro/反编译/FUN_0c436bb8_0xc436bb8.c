//  @ 0xc436bb8  (thumb)

void FUN_0c436bb8(void)

{
  longlong lVar1;
  uint *puVar2;
  byte *pbVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint *puVar13;
  int iVar14;
  int iVar15;
  uint *puVar16;
  byte *pbVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iStack_48;
  uint uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_34;
  uint *puStack_30;
  uint *puStack_2c;
  
  if (iRam200cf4b4 != 0) {
    func_0x0c1d8498();
    iRam200cf4b4 = 0;
  }
  func_0x0c4349c0(0x200cf4b4,0,0x14);
  if (iRam200cf5c4 == 0) {
    func_0x0c06b0e8(6,0x2c76e561,0x2c76e550,0x2c76ff3c);
  }
  else {
    func_0x0c06b0e8(6,0x2c76e57f,0x2c76e550,0x2c76ff3c,iRam200cf5c4);
    iVar18 = iRam200cf5c8;
    iVar14 = iRam200cf5c4;
    puStack_30 = (uint *)0x0;
    puStack_2c = (uint *)0x0;
    iStack_34 = 0x10;
    if ((iRam200cf5c8 != 0) && (iRam200cf5c4 != 0)) {
      puVar2 = (uint *)func_0x0c1d7e94(&iStack_34);
      uVar12 = *(char *)(iVar18 + 0x13) * 900 + *(int *)(iVar18 + 8);
      *puVar2 = uVar12;
      puVar2[1] = 0;
      uVar8 = *(char *)(iVar18 + 0x13) * 900 + *(int *)(iVar18 + 0xc);
      puVar2[2] = uVar8;
      puVar2[3] = 0;
      uVar21 = 0;
      uVar20 = 0;
      func_0x0c06b0e8(6,0x2c76e5b1,0x2c76e59e,0x2c76feb7,uVar12,0,uVar8,0);
      func_0x0c06b0e8(6,0x2c76e5d9,0x2c76e59e,0x2c76feb7);
      iVar11 = iVar18;
      for (iStack_40 = 1; iStack_3c = iVar11 + 0x1c, iStack_40 != iVar14; iStack_40 = iStack_40 + 1)
      {
        iVar15 = *(char *)(iVar11 + 0x2f) * 900;
        uVar5 = *(int *)(iVar11 + 0x24) + iVar15;
        uVar6 = *(int *)(iVar11 + 0x28) + iVar15;
        uVar10 = 0;
        uVar19 = 0;
        uVar9 = uVar5;
        uVar7 = uVar6;
        func_0x0c06b0e8(6,0x2c76e5f1,0x2c76e59e,0x2c76feb7,uVar5,0,uVar6,0);
        puVar2 = puStack_30;
        while( true ) {
          if (puVar2 == (uint *)0x0) {
            func_0x0c06b0e8(3,0x2c76e874,0x2c76e7af,0x2c76feb7,uVar9,uVar19,uVar7,uVar10);
            goto LAB_0c436cbc;
          }
          uVar12 = *puVar2;
          uVar20 = puVar2[1];
          uVar8 = puVar2[2];
          uVar21 = puVar2[3];
          if ((int)-uVar20 < (int)(uint)(uVar5 < uVar12)) {
            func_0x0c06b0e8(6,0x2c76e613,0x2c76e59e,0x2c76feb7,uVar12,uVar20,uVar8,uVar21);
            puVar2 = (uint *)func_0x0c1d7e38(&iStack_34,puVar2);
            uVar9 = uVar12;
            uVar19 = uVar20;
            uVar7 = uVar8;
            uVar10 = uVar21;
            goto LAB_0c436d92;
          }
          if ((int)(uint)(uVar8 < uVar5) <= (int)uVar21) {
            func_0x0c06b0e8(6,0x2c76e63c,0x2c76e59e,0x2c76feb7,uVar12,uVar20,uVar8,uVar21);
            if ((int)puVar2[3] < (int)(uint)(puVar2[2] < uVar6)) goto LAB_0c436dc2;
            goto LAB_0c436dc6;
          }
          if (puVar2 == puStack_2c) break;
          puVar2 = *(uint **)((int)puVar2 + iStack_34 + 4);
        }
        func_0x0c06b0e8(6,0x2c76e676,0x2c76e59e,0x2c76feb7,uVar9,uVar19,uVar7,uVar10);
        puVar2 = (uint *)func_0x0c1d7e94(&iStack_34);
LAB_0c436d92:
        *puVar2 = uVar5;
        puVar2[1] = 0;
        uVar12 = uVar9;
        uVar20 = uVar19;
        uVar8 = uVar7;
        uVar21 = uVar10;
LAB_0c436dc2:
        puVar2[2] = uVar6;
        puVar2[3] = 0;
LAB_0c436dc6:
        puVar13 = *(uint **)((int)puVar2 + iStack_34 + 4);
        while (puVar13 != (uint *)0x0) {
          uVar9 = *puVar13;
          uVar19 = puVar13[1];
          uVar7 = puVar2[3];
          if ((int)((uVar7 - uVar19) - (uint)(puVar2[2] < uVar9)) < 0 !=
              (SBORROW4(uVar7,uVar19) != SBORROW4(uVar7 - uVar19,(uint)(puVar2[2] < uVar9)))) break;
          uVar8 = puVar13[2];
          uVar21 = puVar13[3];
          func_0x0c06b0e8(6,0x2c76e693,0x2c76e59e,0x2c76feb7,uVar9,uVar19,uVar8,uVar21);
          uVar12 = puVar13[2];
          uVar20 = puVar13[3];
          puVar16 = *(uint **)((int)puVar13 + iStack_34 + 4);
          uVar7 = puVar2[3];
          if ((int)((uVar7 - uVar20) - (uint)(puVar2[2] < uVar12)) < 0 !=
              (SBORROW4(uVar7,uVar20) != SBORROW4(uVar7 - uVar20,(uint)(puVar2[2] < uVar12)))) {
            puVar2[2] = uVar12;
            puVar2[3] = uVar20;
          }
          func_0x0c1d7ece(&iStack_34,puVar13);
          func_0x0c1d8498(puVar13);
          puVar13 = puVar16;
          uVar12 = uVar9;
          uVar20 = uVar19;
        }
        iVar11 = iStack_3c;
      }
      func_0x0c06b0e8(6,0x2c76e6bb,0x2c76e59e,0x2c76feb7,uVar12,uVar20,uVar8,uVar21);
      iStack_48 = 0;
      do {
        pbVar3 = (byte *)func_0x0c2af518(*(undefined4 *)(iVar18 + 8),0,*(undefined4 *)(iVar18 + 0xc)
                                        );
        if ((pbVar3 != (byte *)0x0) && (pbVar3[0x5a7] != 0)) {
          pbVar17 = pbVar3;
          for (uStack_44 = 0; uStack_44 < *(uint *)(pbVar3 + 0x5a0); uStack_44 = uStack_44 + 1) {
            uVar12 = (uint)*pbVar17;
            if (uVar12 == 0) {
              iVar11 = *(char *)(iVar18 + 0x13) * 900;
              uVar8 = iVar11 + *(int *)(pbVar17 + 4);
              uVar21 = iVar11 + *(int *)(pbVar17 + 8);
              uVar20 = uVar21;
              func_0x0c06b0e8(6,0x2c76e6d7,0x2c76e59e,0x2c76feb7,iStack_48,uStack_44,uVar8,0,uVar21,
                              0);
              puVar2 = puStack_30;
              while (puVar2 != (uint *)0x0) {
                uVar9 = *puVar2;
                uVar19 = puVar2[1];
                if ((int)-uVar19 < (int)(uint)(uVar21 < uVar9)) break;
                uVar5 = puVar2[2];
                uVar6 = puVar2[3];
                uVar7 = uVar20;
                uVar10 = uVar12;
                if ((int)uVar6 < (int)(uint)(uVar5 < uVar8)) {
LAB_0c436f24:
                  puVar2 = *(uint **)((int)puVar2 + iStack_34 + 4);
                  uVar20 = uVar7;
                  uVar12 = uVar10;
                }
                else {
                  func_0x0c06b0e8(6,0x2c76e693,0x2c76e59e,0x2c76feb7,uVar9,uVar19,uVar5,uVar6,uVar20
                                  ,uVar12);
                  uVar7 = *puVar2;
                  uVar10 = puVar2[1];
                  if ((int)uVar10 < (int)(uint)(uVar7 < uVar8)) {
                    if ((int)(uint)(uVar21 < puVar2[2]) <= (int)-puVar2[3]) {
LAB_0c436fd2:
                      if ((int)uVar10 < (int)(uint)(uVar7 < uVar21)) {
                        *puVar2 = uVar21;
                        puVar2[1] = 0;
                        uVar4 = 0x2c76e753;
                      }
                      else {
                        if ((int)(uint)(uVar8 < puVar2[2]) <= (int)-puVar2[3]) {
                          func_0x0c06b0e8(4,0x2c76e7bf,0x2c76e7af,0x2c76feb7,
                                          *(undefined4 *)(pbVar17 + 4),*(undefined4 *)(pbVar17 + 8),
                                          (int)*(char *)(iVar18 + 0x13),uVar6,uVar7,uVar10,puVar2[2]
                                          ,puVar2[3]);
                          goto LAB_0c436f24;
                        }
                        puVar2[2] = uVar8;
                        puVar2[3] = 0;
                        uVar4 = 0x2c76e781;
                      }
                      func_0x0c06b0e8(6,uVar4,0x2c76e59e,0x2c76feb7,uVar9,uVar19,uVar5,uVar6,uVar20,
                                      uVar12);
                      uVar7 = uVar20;
                      uVar10 = uVar12;
                      goto LAB_0c436f24;
                    }
                    if (puVar2 == puStack_2c) {
                      puVar13 = (uint *)func_0x0c1d7e94(&iStack_34);
                    }
                    else {
                      puVar13 = (uint *)func_0x0c1d7e38(&iStack_34,
                                                        *(undefined4 *)((int)puVar2 + iStack_34 + 4)
                                                       );
                    }
                    *puVar13 = uVar21;
                    puVar13[1] = 0;
                    uVar12 = puVar2[3];
                    puVar13[2] = puVar2[2];
                    puVar13[3] = uVar12;
                    puVar2[2] = uVar8;
                    puVar2[3] = 0;
                    func_0x0c06b0e8(6,0x2c76e72d,0x2c76e59e,0x2c76feb7,uVar9,uVar19,uVar5,uVar6);
                    break;
                  }
                  if ((int)-puVar2[3] < (int)(uint)(uVar21 < puVar2[2])) goto LAB_0c436fd2;
                  puVar13 = *(uint **)((int)puVar2 + iStack_34 + 4);
                  func_0x0c1d7ece(&iStack_34,puVar2);
                  func_0x0c1d8498(puVar2);
                  func_0x0c06b0e8(6,0x2c76e707,0x2c76e59e,0x2c76feb7,uVar9,uVar19,uVar5,uVar6);
                  puVar2 = puVar13;
                }
              }
            }
            pbVar17 = pbVar17 + 0xc;
          }
        }
        iStack_48 = iStack_48 + 1;
        iVar18 = iVar18 + 0x1c;
      } while (iStack_48 != iVar14);
    }
LAB_0c436cbc:
    uRam200cf4bc = puStack_2c[2];
    uRam200cf4b8 = *puStack_30;
    iVar14 = uRam200cf4bc - uRam200cf4b8;
    iRam200cf4c0 = func_0x0c1d7f7a(&iStack_34);
    iRam200cf4b4 = func_0x0c1d78e8(iRam200cf4c0 * 0xc);
    uVar4 = func_0x0c1d7f7a(&iStack_34);
    func_0x0c06b0e8(6,0x2c76e80b,0x2c76e550,0x2c76ff3c,uVar4);
    puVar2 = puStack_30;
    for (uVar12 = 0; uVar20 = func_0x0c1d7f7a(&iStack_34), iVar18 = iRam200cf4b4, uVar12 < uVar20;
        uVar12 = uVar12 + 1) {
      lVar1 = (ulonglong)(*puVar2 - uRam200cf4b8) * 100;
      uVar4 = func_0x0c486984((int)lVar1,
                              (puVar2[1] - (uint)(*puVar2 < uRam200cf4b8)) * 100 +
                              (int)((ulonglong)lVar1 >> 0x20),iVar14,0);
      iVar15 = uVar12 * 0xc;
      *(undefined4 *)(iVar18 + iVar15) = uVar4;
      iVar18 = iRam200cf4b4;
      lVar1 = (ulonglong)(puVar2[2] - uRam200cf4b8) * 100;
      iVar11 = iRam200cf4b4 + iVar15;
      uVar4 = func_0x0c486984((int)lVar1,
                              (puVar2[3] - (uint)(puVar2[2] < uRam200cf4b8)) * 100 +
                              (int)((ulonglong)lVar1 >> 0x20),iVar14,0);
      *(undefined4 *)(iVar11 + 4) = uVar4;
      func_0x0c06b0e8(6,0x2c76e824,0x2c76e550,0x2c76ff3c,*puVar2,puVar2[1],puVar2[2],puVar2[3],
                      *(undefined4 *)(iVar18 + iVar15),uVar4);
      puVar2 = *(uint **)((int)puVar2 + iStack_34 + 4);
    }
    func_0x0c1d84c4(&iStack_34);
  }
  return;
}



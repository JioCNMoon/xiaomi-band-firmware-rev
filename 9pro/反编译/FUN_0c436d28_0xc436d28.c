//  @ 0xc436d28  (thumb)

void FUN_0c436d28(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint unaff_r5;
  int iVar11;
  int unaff_r6;
  undefined4 *unaff_r7;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  byte *pbVar15;
  bool bVar16;
  uint uStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  uint uStack0000000c;
  
  do {
    uVar12 = *(int *)(unaff_r7[5] + 8) + param_3 * param_4;
    uVar13 = *(int *)(unaff_r7[5] + 0xc) + param_3 * param_4;
    uStack00000000 = uVar12;
    uStack00000004 = unaff_r5;
    uStack00000008 = uVar13;
    uStack0000000c = unaff_r5;
    func_0x0c06b0e8(param_1,param_2);
    puVar10 = (uint *)unaff_r7[8];
    unaff_r7[3] = unaff_r7[9];
    while( true ) {
      if (puVar10 == (uint *)0x0) {
        func_0x0c06b0e8(3,0x2c76e874,0x2c76e7af,0x2c76feb7);
        goto LAB_0c436cbc;
      }
      uVar8 = *puVar10;
      uVar9 = puVar10[1];
      uVar4 = puVar10[2];
      uVar7 = puVar10[3];
      if ((int)((unaff_r5 - uVar9) - (uint)(uVar12 < uVar8)) < 0 !=
          (SBORROW4(unaff_r5,uVar9) != SBORROW4(unaff_r5 - uVar9,(uint)(uVar12 < uVar8)))) {
        uStack00000000 = uVar8;
        uStack00000004 = uVar9;
        uStack00000008 = uVar4;
        uStack0000000c = uVar7;
        func_0x0c06b0e8(6,0x2c76e613);
        puVar10 = (uint *)func_0x0c1d7e38(unaff_r7 + 7,puVar10);
        goto LAB_0c436d92;
      }
      if ((int)(uint)(uVar4 < uVar12) <= (int)uVar7) {
        uStack00000000 = uVar8;
        uStack00000004 = uVar9;
        uStack00000008 = uVar4;
        uStack0000000c = uVar7;
        func_0x0c06b0e8(6,0x2c76e63c);
        if ((int)puVar10[3] < (int)(uint)(puVar10[2] < uVar13)) goto LAB_0c436dc2;
        goto LAB_0c436dc6;
      }
      if (puVar10 == (uint *)unaff_r7[3]) break;
      puVar10 = *(uint **)((int)puVar10 + unaff_r7[7] + 4);
    }
    func_0x0c06b0e8(6,0x2c76e676);
    puVar10 = (uint *)func_0x0c1d7e94(unaff_r7 + 7);
LAB_0c436d92:
    *puVar10 = uVar12;
    puVar10[1] = unaff_r5;
LAB_0c436dc2:
    puVar10[2] = uVar13;
    puVar10[3] = unaff_r5;
LAB_0c436dc6:
    puVar5 = *(uint **)((int)puVar10 + unaff_r7[7] + 4);
    while (puVar5 != (uint *)0x0) {
      uVar12 = *puVar5;
      uVar13 = puVar5[1];
      uVar4 = puVar10[3];
      if ((int)((uVar4 - uVar13) - (uint)(puVar10[2] < uVar12)) < 0 !=
          (SBORROW4(uVar4,uVar13) != SBORROW4(uVar4 - uVar13,(uint)(puVar10[2] < uVar12)))) break;
      uStack00000008 = puVar5[2];
      uStack0000000c = puVar5[3];
      uStack00000000 = uVar12;
      uStack00000004 = uVar13;
      func_0x0c06b0e8(6,0x2c76e693);
      uVar12 = puVar5[2];
      uVar13 = puVar5[3];
      puVar14 = *(uint **)((int)puVar5 + unaff_r7[7] + 4);
      uVar4 = puVar10[3];
      if ((int)((uVar4 - uVar13) - (uint)(puVar10[2] < uVar12)) < 0 !=
          (SBORROW4(uVar4,uVar13) != SBORROW4(uVar4 - uVar13,(uint)(puVar10[2] < uVar12)))) {
        puVar10[2] = uVar12;
        puVar10[3] = uVar13;
      }
      func_0x0c1d7ece(unaff_r7 + 7,puVar5);
      func_0x0c1d8498(puVar5);
      puVar5 = puVar14;
    }
    unaff_r7[4] = unaff_r7[4] + 1;
    unaff_r7[5] = unaff_r7[5] + 0x1c;
    if (unaff_r7[4] == unaff_r7[1]) {
      func_0x0c06b0e8(6,0x2c76e6bb,0x2c76e59e,0x2c76feb7);
      unaff_r7[2] = 0;
      do {
        iVar11 = func_0x0c2af518(*(undefined4 *)(unaff_r6 + 8),0,*(undefined4 *)(unaff_r6 + 0xc));
        unaff_r7[4] = iVar11;
        if ((iVar11 != 0) && (*(char *)(unaff_r7[4] + 0x5a7) != '\0')) {
          pbVar15 = (byte *)unaff_r7[4];
          unaff_r7[3] = 0;
          while ((uint)unaff_r7[3] < *(uint *)(unaff_r7[4] + 0x5a0)) {
            bVar1 = *pbVar15;
            if (bVar1 == 0) {
              iVar11 = *(char *)(unaff_r6 + 0x13) * 900;
              unaff_r7[5] = iVar11 + *(int *)(pbVar15 + 4);
              uVar12 = iVar11 + *(int *)(pbVar15 + 8);
              uStack00000008 = unaff_r7[5];
              uStack00000004 = unaff_r7[3];
              uStack00000000 = unaff_r7[2];
              uStack0000000c = (uint)bVar1;
              func_0x0c06b0e8(6,0x2c76e6d7,0x2c76e59e,0x2c76feb7);
              puVar10 = (uint *)unaff_r7[8];
              while (puVar10 != (uint *)0x0) {
                if ((int)-puVar10[1] < (int)(uint)(uVar12 < *puVar10)) break;
                if ((int)puVar10[3] < (int)(uint)(puVar10[2] < (uint)unaff_r7[5])) {
LAB_0c436f24:
                  puVar10 = *(uint **)((int)puVar10 + unaff_r7[7] + 4);
                }
                else {
                  uStack00000000 = *puVar10;
                  uStack00000004 = puVar10[1];
                  uStack00000008 = puVar10[2];
                  uStack0000000c = puVar10[3];
                  func_0x0c06b0e8(6,0x2c76e693,0x2c76e59e,0x2c76feb7);
                  if ((int)puVar10[1] < (int)(uint)(*puVar10 < (uint)unaff_r7[5])) {
                    if ((int)(uint)(uVar12 < puVar10[2]) <= (int)-puVar10[3]) {
LAB_0c436fd2:
                      if ((int)puVar10[1] < (int)(uint)(*puVar10 < uVar12)) {
                        *puVar10 = uVar12;
                        puVar10[1] = 0;
                        uVar6 = 0x2c76e753;
                      }
                      else {
                        if ((int)(uint)((uint)unaff_r7[5] < puVar10[2]) <= (int)-puVar10[3]) {
                          uStack00000008 = (uint)*(char *)(unaff_r6 + 0x13);
                          uStack00000004 = *(uint *)(pbVar15 + 8);
                          uStack00000000 = *(uint *)(pbVar15 + 4);
                          func_0x0c06b0e8(4,0x2c76e7bf,0x2c76e7af,0x2c76feb7);
                          goto LAB_0c436f24;
                        }
                        puVar10[2] = unaff_r7[5];
                        puVar10[3] = 0;
                        uVar6 = 0x2c76e781;
                      }
                      func_0x0c06b0e8(6,uVar6,0x2c76e59e,0x2c76feb7);
                      goto LAB_0c436f24;
                    }
                    if (puVar10 == (uint *)unaff_r7[9]) {
                      puVar5 = (uint *)func_0x0c1d7e94(unaff_r7 + 7);
                    }
                    else {
                      puVar5 = (uint *)func_0x0c1d7e38(unaff_r7 + 7,
                                                       *(undefined4 *)
                                                        ((int)puVar10 + unaff_r7[7] + 4));
                    }
                    *puVar5 = uVar12;
                    puVar5[1] = 0;
                    uVar12 = puVar10[3];
                    puVar5[2] = puVar10[2];
                    puVar5[3] = uVar12;
                    puVar10[2] = unaff_r7[5];
                    puVar10[3] = 0;
                    func_0x0c06b0e8(6,0x2c76e72d,0x2c76e59e,0x2c76feb7);
                    break;
                  }
                  if ((int)-puVar10[3] < (int)(uint)(uVar12 < puVar10[2])) goto LAB_0c436fd2;
                  *unaff_r7 = *(undefined4 *)((int)puVar10 + unaff_r7[7] + 4);
                  func_0x0c1d7ece(unaff_r7 + 7,puVar10);
                  func_0x0c1d8498(puVar10);
                  func_0x0c06b0e8(6,0x2c76e707,0x2c76e59e,0x2c76feb7);
                  puVar10 = (uint *)*unaff_r7;
                }
              }
            }
            pbVar15 = pbVar15 + 0xc;
            unaff_r7[3] = unaff_r7[3] + 1;
          }
        }
        iVar11 = unaff_r7[2];
        unaff_r7[2] = iVar11 + 1;
        unaff_r6 = unaff_r6 + 0x1c;
      } while (iVar11 + 1 != unaff_r7[1]);
LAB_0c436cbc:
      iRam200cf4bc = *(int *)(unaff_r7[9] + 8);
      uRam200cf4b8 = *(uint *)unaff_r7[8];
      iVar11 = iRam200cf4bc - uRam200cf4b8;
      iRam200cf4c0 = func_0x0c1d7f7a(unaff_r7 + 7);
      iRam200cf4b4 = func_0x0c1d78e8(iRam200cf4c0 * 0xc);
      uStack00000000 = func_0x0c1d7f7a(unaff_r7 + 7);
      func_0x0c06b0e8(6,0x2c76e80b,0x2c76e550,0x2c76ff3c);
      puVar10 = (uint *)unaff_r7[8];
      for (uVar12 = 0; uVar13 = func_0x0c1d7f7a(unaff_r7 + 7), iVar3 = iRam200cf4b4, uVar12 < uVar13
          ; uVar12 = uVar12 + 1) {
        lVar2 = (ulonglong)(*puVar10 - uRam200cf4b8) * 100;
        uVar6 = func_0x0c486984((int)lVar2,
                                (puVar10[1] - (uint)(*puVar10 < uRam200cf4b8)) * 100 +
                                (int)((ulonglong)lVar2 >> 0x20),iVar11,0);
        *(undefined4 *)(iVar3 + uVar12 * 0xc) = uVar6;
        uVar13 = puVar10[3];
        bVar16 = puVar10[2] < uRam200cf4b8;
        lVar2 = (ulonglong)(puVar10[2] - uRam200cf4b8) * 100;
        unaff_r7[5] = iRam200cf4b4 + uVar12 * 0xc;
        uVar6 = func_0x0c486984((int)lVar2,(uVar13 - bVar16) * 100 + (int)((ulonglong)lVar2 >> 0x20)
                                ,iVar11,0);
        *(undefined4 *)(unaff_r7[5] + 4) = uVar6;
        uStack00000008 = puVar10[2];
        uStack0000000c = puVar10[3];
        uStack00000000 = *puVar10;
        uStack00000004 = puVar10[1];
        func_0x0c06b0e8(6,0x2c76e824,0x2c76e550,0x2c76ff3c);
        puVar10 = *(uint **)((int)puVar10 + unaff_r7[7] + 4);
      }
      func_0x0c1d84c4(unaff_r7 + 7);
      return;
    }
    param_3 = 900;
    unaff_r5 = 0;
    param_1 = 6;
    param_4 = (int)*(char *)(unaff_r7[5] + 0x13);
    param_2 = 0x2c76e5f1;
  } while( true );
}



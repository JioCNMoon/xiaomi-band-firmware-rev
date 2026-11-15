//  @ 0xc436de8  (thumb)

void FUN_0c436de8(undefined4 *param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  undefined4 uVar7;
  uint uVar8;
  uint unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  uint unaff_r8;
  uint uVar9;
  uint unaff_r9;
  uint *puVar10;
  char *pcVar11;
  bool bVar12;
  
code_r0x0c436de8:
  puVar5 = (uint *)func_0x0c1d7e94(param_1);
LAB_0c436d92:
  *puVar5 = unaff_r8;
  puVar5[1] = unaff_r5;
  do {
    puVar5[2] = unaff_r9;
    puVar5[3] = unaff_r5;
    do {
      puVar6 = *(uint **)((int)puVar5 + unaff_r7[7] + 4);
      while (puVar6 != (uint *)0x0) {
        uVar9 = puVar6[1];
        uVar4 = puVar5[3];
        if ((int)((uVar4 - uVar9) - (uint)(puVar5[2] < *puVar6)) < 0 !=
            (SBORROW4(uVar4,uVar9) != SBORROW4(uVar4 - uVar9,(uint)(puVar5[2] < *puVar6)))) break;
        func_0x0c06b0e8(6,0x2c76e693);
        uVar9 = puVar6[2];
        uVar4 = puVar6[3];
        puVar10 = *(uint **)((int)puVar6 + unaff_r7[7] + 4);
        uVar8 = puVar5[3];
        if ((int)((uVar8 - uVar4) - (uint)(puVar5[2] < uVar9)) < 0 !=
            (SBORROW4(uVar8,uVar4) != SBORROW4(uVar8 - uVar4,(uint)(puVar5[2] < uVar9)))) {
          puVar5[2] = uVar9;
          puVar5[3] = uVar4;
        }
        func_0x0c1d7ece(unaff_r7 + 7,puVar6);
        func_0x0c1d8498(puVar6);
        puVar6 = puVar10;
      }
      unaff_r7[4] = unaff_r7[4] + 1;
      unaff_r7[5] = unaff_r7[5] + 0x1c;
      if (unaff_r7[4] == unaff_r7[1]) {
        func_0x0c06b0e8(6,0x2c76e6bb,0x2c76e59e,0x2c76feb7);
        unaff_r7[2] = 0;
        goto LAB_0c436c94;
      }
      unaff_r5 = 0;
      iVar3 = *(char *)(unaff_r7[5] + 0x13) * 900;
      unaff_r8 = *(int *)(unaff_r7[5] + 8) + iVar3;
      unaff_r9 = *(int *)(unaff_r7[5] + 0xc) + iVar3;
      func_0x0c06b0e8(6,0x2c76e5f1);
      puVar5 = (uint *)unaff_r7[8];
      unaff_r7[3] = unaff_r7[9];
      while( true ) {
        if (puVar5 == (uint *)0x0) {
          func_0x0c06b0e8(3,0x2c76e874,0x2c76e7af,0x2c76feb7);
          goto LAB_0c436cbc;
        }
        if ((int)-puVar5[1] < (int)(uint)(unaff_r8 < *puVar5)) {
          func_0x0c06b0e8(6,0x2c76e613);
          puVar5 = (uint *)func_0x0c1d7e38(unaff_r7 + 7,puVar5);
          goto LAB_0c436d92;
        }
        if ((int)(uint)(puVar5[2] < unaff_r8) <= (int)puVar5[3]) break;
        if (puVar5 == (uint *)unaff_r7[3]) {
          func_0x0c06b0e8(6,0x2c76e676);
          param_1 = unaff_r7 + 7;
          goto code_r0x0c436de8;
        }
        puVar5 = *(uint **)((int)puVar5 + unaff_r7[7] + 4);
      }
      func_0x0c06b0e8(6,0x2c76e63c);
    } while ((int)(uint)(puVar5[2] < unaff_r9) <= (int)puVar5[3]);
  } while( true );
LAB_0c436c94:
  iVar3 = func_0x0c2af518(*(undefined4 *)(unaff_r6 + 8),0,*(undefined4 *)(unaff_r6 + 0xc));
  unaff_r7[4] = iVar3;
  if ((iVar3 != 0) && (*(char *)(unaff_r7[4] + 0x5a7) != '\0')) {
    pcVar11 = (char *)unaff_r7[4];
    unaff_r7[3] = 0;
    while ((uint)unaff_r7[3] < *(uint *)(unaff_r7[4] + 0x5a0)) {
      if (*pcVar11 == '\0') {
        iVar3 = *(char *)(unaff_r6 + 0x13) * 900;
        unaff_r7[5] = iVar3 + *(int *)(pcVar11 + 4);
        uVar9 = iVar3 + *(int *)(pcVar11 + 8);
        func_0x0c06b0e8(6,0x2c76e6d7,0x2c76e59e,0x2c76feb7);
        puVar5 = (uint *)unaff_r7[8];
        while (puVar5 != (uint *)0x0) {
          if ((int)-puVar5[1] < (int)(uint)(uVar9 < *puVar5)) break;
          if ((int)puVar5[3] < (int)(uint)(puVar5[2] < (uint)unaff_r7[5])) {
LAB_0c436f24:
            puVar5 = *(uint **)((int)puVar5 + unaff_r7[7] + 4);
          }
          else {
            func_0x0c06b0e8(6,0x2c76e693,0x2c76e59e,0x2c76feb7);
            if ((int)puVar5[1] < (int)(uint)(*puVar5 < (uint)unaff_r7[5])) {
              if ((int)(uint)(uVar9 < puVar5[2]) <= (int)-puVar5[3]) {
LAB_0c436fd2:
                if ((int)puVar5[1] < (int)(uint)(*puVar5 < uVar9)) {
                  *puVar5 = uVar9;
                  puVar5[1] = 0;
                  uVar7 = 0x2c76e753;
                }
                else {
                  if ((int)(uint)((uint)unaff_r7[5] < puVar5[2]) <= (int)-puVar5[3]) {
                    func_0x0c06b0e8(4,0x2c76e7bf,0x2c76e7af,0x2c76feb7);
                    goto LAB_0c436f24;
                  }
                  puVar5[2] = unaff_r7[5];
                  puVar5[3] = 0;
                  uVar7 = 0x2c76e781;
                }
                func_0x0c06b0e8(6,uVar7,0x2c76e59e,0x2c76feb7);
                goto LAB_0c436f24;
              }
              if (puVar5 == (uint *)unaff_r7[9]) {
                puVar6 = (uint *)func_0x0c1d7e94(unaff_r7 + 7);
              }
              else {
                puVar6 = (uint *)func_0x0c1d7e38(unaff_r7 + 7,
                                                 *(undefined4 *)((int)puVar5 + unaff_r7[7] + 4));
              }
              *puVar6 = uVar9;
              puVar6[1] = 0;
              uVar9 = puVar5[3];
              puVar6[2] = puVar5[2];
              puVar6[3] = uVar9;
              puVar5[2] = unaff_r7[5];
              puVar5[3] = 0;
              func_0x0c06b0e8(6,0x2c76e72d,0x2c76e59e,0x2c76feb7);
              break;
            }
            if ((int)-puVar5[3] < (int)(uint)(uVar9 < puVar5[2])) goto LAB_0c436fd2;
            *unaff_r7 = *(undefined4 *)((int)puVar5 + unaff_r7[7] + 4);
            func_0x0c1d7ece(unaff_r7 + 7,puVar5);
            func_0x0c1d8498(puVar5);
            func_0x0c06b0e8(6,0x2c76e707,0x2c76e59e,0x2c76feb7);
            puVar5 = (uint *)*unaff_r7;
          }
        }
      }
      pcVar11 = pcVar11 + 0xc;
      unaff_r7[3] = unaff_r7[3] + 1;
    }
  }
  iVar3 = unaff_r7[2];
  unaff_r7[2] = iVar3 + 1;
  unaff_r6 = unaff_r6 + 0x1c;
  if (iVar3 + 1 == unaff_r7[1]) {
LAB_0c436cbc:
    iRam200cf4bc = *(int *)(unaff_r7[9] + 8);
    uRam200cf4b8 = *(uint *)unaff_r7[8];
    iVar3 = iRam200cf4bc - uRam200cf4b8;
    iRam200cf4c0 = func_0x0c1d7f7a(unaff_r7 + 7);
    iRam200cf4b4 = func_0x0c1d78e8(iRam200cf4c0 * 0xc);
    func_0x0c1d7f7a(unaff_r7 + 7);
    func_0x0c06b0e8(6,0x2c76e80b,0x2c76e550,0x2c76ff3c);
    puVar5 = (uint *)unaff_r7[8];
    for (uVar9 = 0; uVar4 = func_0x0c1d7f7a(unaff_r7 + 7), iVar2 = iRam200cf4b4, uVar9 < uVar4;
        uVar9 = uVar9 + 1) {
      lVar1 = (ulonglong)(*puVar5 - uRam200cf4b8) * 100;
      uVar7 = func_0x0c486984((int)lVar1,
                              (puVar5[1] - (uint)(*puVar5 < uRam200cf4b8)) * 100 +
                              (int)((ulonglong)lVar1 >> 0x20),iVar3,0);
      *(undefined4 *)(iVar2 + uVar9 * 0xc) = uVar7;
      uVar4 = puVar5[3];
      bVar12 = puVar5[2] < uRam200cf4b8;
      lVar1 = (ulonglong)(puVar5[2] - uRam200cf4b8) * 100;
      unaff_r7[5] = iRam200cf4b4 + uVar9 * 0xc;
      uVar7 = func_0x0c486984((int)lVar1,(uVar4 - bVar12) * 100 + (int)((ulonglong)lVar1 >> 0x20),
                              iVar3,0);
      *(undefined4 *)(unaff_r7[5] + 4) = uVar7;
      func_0x0c06b0e8(6,0x2c76e824,0x2c76e550,0x2c76ff3c);
      puVar5 = *(uint **)((int)puVar5 + unaff_r7[7] + 4);
    }
    func_0x0c1d84c4(unaff_r7 + 7);
    return;
  }
  goto LAB_0c436c94;
}



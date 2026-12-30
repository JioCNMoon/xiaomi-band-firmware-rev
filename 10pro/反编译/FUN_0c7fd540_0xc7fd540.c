// FUN_0c7fd540 @ 0xc7fd540  (thumb)

void FUN_0c7fd540(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int *unaff_r4;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int unaff_r6;
  undefined4 *puVar10;
  undefined4 *unaff_r7;
  int unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *puVar11;
  int unaff_r10;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  
  unaff_r7[1] = (int)unaff_r9 + unaff_r6;
  uVar1 = FUN_0c689664(0x1000);
  puVar7 = (undefined4 *)((int)unaff_r9 + unaff_r10);
  if (puVar7 == (undefined4 *)unaff_r7[1]) {
    if (puVar7 <= unaff_r9) {
      if (0x3fffffff < (uint)(unaff_r6 >> 1)) {
LAB_0c7fd93c:
        iVar8 = heapcheck();
        iVar2 = *(int *)(iVar8 + 0x14);
        if (iVar2 == 0) {
          *(undefined1 *)(iVar8 + 0x18) = 1;
        }
        else {
          iVar6 = *(int *)(iVar8 + 4);
          uVar3 = (iVar2 + *(int *)(iVar8 + 0x10)) - 1;
          iVar9 = *(int *)(iVar8 + 8);
          *(undefined1 *)(iVar8 + 0x18) =
               *(undefined1 *)(*(int *)(iVar6 + (uVar3 >> 0xc) * 4) + (uVar3 & 0xfff));
          *(int *)(iVar8 + 0x14) = iVar2 + -1;
          if (iVar9 == iVar6) {
            iVar6 = 0;
          }
          else {
            iVar6 = (iVar9 - iVar6 >> 2) * 0x1000 + -1;
          }
          if (0x1fff < (uint)(iVar6 - (iVar2 + -1 + *(int *)(iVar8 + 0x10)))) {
            FUN_0c688864(*(undefined4 *)(iVar9 + -4),0x1000);
            *(int *)(iVar8 + 8) = *(int *)(iVar8 + 8) + -4;
            return;
          }
        }
        return;
      }
      unaff_r9 = (undefined4 *)FUN_0c689664((unaff_r6 >> 2) * 8);
      unaff_r7[1] = unaff_r9 + (unaff_r6 >> 2) * 2;
      FUN_0c688864();
      puVar7 = (undefined4 *)((unaff_r6 >> 1 & 0xfffffffcU) + (int)unaff_r9);
      goto LAB_0c7fd55a;
    }
    puVar7 = puVar7 + -(unaff_r8 + 1 >> 1);
  }
  else {
LAB_0c7fd55a:
    if (puVar7 == (undefined4 *)0x0) {
      puVar10 = (undefined4 *)0x4;
      goto LAB_0c7fd566;
    }
  }
  puVar10 = puVar7 + 1;
  *puVar7 = uVar1;
LAB_0c7fd566:
  puVar13 = (undefined4 *)unaff_r4[1];
  puVar4 = (undefined4 *)unaff_r4[2];
  if (puVar4 != puVar13) {
    puVar14 = (undefined4 *)unaff_r7[1];
    puVar11 = unaff_r9;
    do {
      puVar12 = puVar7;
      unaff_r9 = puVar11;
      if (puVar11 == puVar7) {
        if (puVar10 < puVar14) {
          iVar8 = ((int)puVar14 - (int)puVar10 >> 2) + 1 >> 1;
          puVar12 = puVar11 + iVar8;
          if (puVar10 == puVar11) {
            puVar10 = puVar10 + iVar8;
          }
          else {
            unaff_r7[1] = iVar8 * 4;
            func_0x0c4c7d80(puVar12,puVar11);
            puVar10 = (undefined4 *)((int)puVar10 + unaff_r7[1]);
          }
        }
        else {
          iVar8 = (int)puVar14 - (int)puVar11 >> 2;
          uVar3 = iVar8 * 2;
          if (uVar3 == 0) {
            uVar3 = 4;
            iVar8 = 4;
          }
          else {
            if (0x3fffffff < uVar3) goto LAB_0c7fd93c;
            iVar8 = iVar8 << 3;
            uVar3 = uVar3 + 3 & 0xfffffffc;
          }
          unaff_r7[1] = (int)puVar14 - (int)puVar11;
          unaff_r9 = (undefined4 *)FUN_0c689664(iVar8);
          iVar2 = (int)puVar10 - (int)puVar7;
          puVar12 = (undefined4 *)(uVar3 + (int)unaff_r9);
          puVar10 = (undefined4 *)((int)puVar12 + iVar2);
          uVar1 = unaff_r7[1];
          puVar14 = (undefined4 *)(iVar8 + (int)unaff_r9);
          if (puVar12 != puVar10) {
            uVar3 = iVar2 - 4;
            if ((uVar3 < 0x19) || (puVar12 == puVar7 + 1)) {
              puVar7 = puVar7 + -1;
              puVar13 = puVar12;
              do {
                puVar7 = puVar7 + 1;
                puVar5 = puVar13 + 1;
                *puVar13 = *puVar7;
                puVar13 = puVar5;
              } while (puVar10 != puVar5);
            }
            else {
              uVar3 = (uVar3 >> 2) + 1;
              *unaff_r7 = uVar1;
              unaff_r7[1] = puVar4;
              puVar4 = puVar7;
              puVar13 = puVar12;
              do {
                uVar1 = puVar4[1];
                *puVar13 = *puVar4;
                puVar13[1] = uVar1;
                puVar13 = puVar13 + 2;
                puVar4 = puVar4 + 2;
              } while (puVar13 != puVar12 + (uVar3 & 0xfffffffe));
              uVar1 = *unaff_r7;
              puVar4 = (undefined4 *)unaff_r7[1];
              if ((uVar3 & 1) != 0) {
                puVar12[uVar3 & 0xfffffffe] = puVar7[uVar3 & 0xfffffffe];
              }
            }
          }
          if (puVar11 == (undefined4 *)0x0) {
            puVar13 = (undefined4 *)unaff_r4[1];
          }
          else {
            unaff_r7[1] = unaff_r9;
            FUN_0c688864(puVar11,uVar1);
            unaff_r9 = (undefined4 *)unaff_r7[1];
            puVar13 = (undefined4 *)unaff_r4[1];
          }
        }
      }
      puVar4 = puVar4 + -1;
      puVar7 = puVar12 + -1;
      *puVar7 = *puVar4;
      puVar11 = unaff_r9;
    } while (puVar4 != puVar13);
    unaff_r7[1] = puVar14;
  }
  iVar8 = *unaff_r4;
  iVar6 = unaff_r7[1];
  iVar2 = unaff_r4[3];
  *unaff_r4 = (int)unaff_r9;
  unaff_r4[1] = (int)puVar7;
  unaff_r4[2] = (int)puVar10;
  unaff_r4[3] = iVar6;
  if (iVar8 != 0) {
    FUN_0c688864(iVar8,iVar2 - iVar8);
    puVar7 = (undefined4 *)unaff_r4[1];
    puVar10 = (undefined4 *)unaff_r4[2];
  }
  iVar8 = unaff_r4[5];
  if (puVar7 != puVar10) {
    uVar3 = unaff_r4[4] + iVar8 & 0xfff;
    if (puVar7[(uint)(unaff_r4[4] + iVar8) >> 0xc] + uVar3 != 0) {
      *(char *)(puVar7[(uint)(unaff_r4[4] + iVar8) >> 0xc] + uVar3) = (char)unaff_r4[6];
      iVar8 = unaff_r4[5];
    }
  }
  unaff_r4[5] = iVar8 + 1;
  *(undefined1 *)(unaff_r4 + 6) = 0;
  return;
}



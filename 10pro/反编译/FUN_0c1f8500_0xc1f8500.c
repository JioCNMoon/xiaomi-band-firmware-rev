// FUN_0c1f8500 @ 0xc1f8500  (thumb)

ulonglong FUN_0c1f8500(void)

{
  byte *pbVar1;
  ulonglong uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  uint extraout_r1_00;
  undefined4 extraout_r1_01;
  uint extraout_r1_02;
  uint extraout_r1_03;
  uint extraout_r1_04;
  uint extraout_r1_05;
  uint *puVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  uint uVar14;
  uint *unaff_r7;
  uint unaff_r8;
  undefined8 uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  
  uVar15 = FUN_0c1d3ac4();
  uVar6 = (undefined4)((ulonglong)uVar15 >> 0x20);
  unaff_r7[2] = (uint)uVar15;
  if ((uint)uVar15 != 0) {
    uVar16 = FUN_0c1e167c();
    iVar13 = (int)(uVar16 >> 0x20);
    piVar8 = (int *)uVar16;
    if (iVar13 != 6) {
      unaff_r7[3] = unaff_r8;
      *unaff_r7 = unaff_r6;
      puVar7 = (uint *)unaff_r7[2];
      piVar4 = (int *)unaff_r7[3];
      uVar3 = *unaff_r7;
      *puVar7 = (uint)piVar4;
      puVar7[1] = uVar3;
      puVar7[2] = 0;
      puVar7[4] = 0;
      piVar8[8] = (int)puVar7;
      if (unaff_r4 - 2U < 2) {
        return uVar16;
      }
      if (0xfffffff4 < uVar3) {
        *piVar4 = *piVar4 + 1;
      }
      uVar2 = CONCAT44(*unaff_r7,unaff_r7[3]);
LAB_0c1f8582:
      piVar12 = (int *)uVar2;
      uVar17 = FUN_0c1f8348();
      uVar14 = (uint)(uVar17 >> 0x20);
      piVar4 = (int *)uVar17;
      uVar3 = uVar14;
      if ((0xfffffff4ffffffff < uVar2) &&
         (iVar10 = *piVar12, *piVar12 = iVar10 + -1, iVar10 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10),uVar14,piVar12,(int)(uVar2 >> 0x20));
        uVar3 = extraout_r1_00;
      }
      if (uVar14 != 2) {
        if (uVar14 == 6) goto LAB_0c1f8776;
        uVar15 = FUN_0c1dad38();
        uVar3 = (uint)((ulonglong)uVar15 >> 0x20);
        if ((int)uVar15 != 0) goto LAB_0c1f8760;
        uVar3 = unaff_r7[4];
        uVar11 = unaff_r7[5];
        if (uVar3 == 0) {
          uVar6 = 0;
          if (uVar11 != 0) goto LAB_0c1f8626;
        }
        else {
          if (uVar11 != 0) {
            unaff_r7[1] = uVar14;
            unaff_r7[2] = uVar3;
            uVar14 = 0;
            do {
              iVar5 = *(int *)(uVar3 + 4 + uVar14 * 8);
              iVar10 = *(int *)(unaff_r5 + 0x10);
              if (0xd3 < iVar5) {
                piVar12 = *(int **)(*(int *)(iVar10 + 0x38) + iVar5 * 4);
                iVar5 = *piVar12;
                *piVar12 = iVar5 + -1;
                if (iVar5 + -1 < 1) {
                  FUN_0c1b3ab0(iVar10,piVar12);
                }
              }
              uVar14 = uVar14 + 1;
            } while (uVar14 < uVar11);
            uVar14 = unaff_r7[1];
            (**(code **)(*(int *)(unaff_r5 + 0x10) + 4))
                      (*(int *)(unaff_r5 + 0x10) + 0x10,unaff_r7[2]);
            uVar6 = extraout_r1;
LAB_0c1f8626:
            if ((0xfffffff4 < uVar14) && (iVar10 = *piVar4, *piVar4 = iVar10 + -1, iVar10 + -1 < 1))
            {
              FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10),uVar6,piVar4,uVar14);
            }
            if (0xfffffff4 < *unaff_r7) {
              *(int *)unaff_r7[3] = *(int *)unaff_r7[3] + 1;
            }
            do {
              iVar10 = FUN_0c1dad38();
              if (iVar10 != 0) {
                FUN_0c1b8294();
                uVar3 = extraout_r1_05;
                goto LAB_0c1f8776;
              }
              uVar14 = unaff_r7[4];
              uVar11 = unaff_r7[5];
              uVar3 = 0;
              if (uVar11 == 0) {
                if (uVar14 != 0) goto LAB_0c1f86e8;
              }
              else {
                do {
                  uVar3 = uVar3 + 1;
                  FUN_0c1c86a8();
                } while (uVar3 != uVar11);
                uVar3 = 0;
                do {
                  while( true ) {
                    iVar10 = *(int *)(uVar14 + 4 + uVar3 * 8);
                    if ((0xd3 < iVar10) &&
                       (piVar4 = *(int **)(*(int *)(*(int *)(unaff_r5 + 0x10) + 0x38) + iVar10 * 4),
                       iVar10 = *piVar4 + -1, *piVar4 = iVar10, iVar10 < 1)) break;
                    uVar3 = uVar3 + 1;
                    if (uVar3 == uVar11) goto LAB_0c1f86e8;
                  }
                  uVar3 = uVar3 + 1;
                  FUN_0c1b3ab0();
                } while (uVar3 != uVar11);
LAB_0c1f86e8:
                (**(code **)(*(int *)(unaff_r5 + 0x10) + 4))
                          (*(int *)(unaff_r5 + 0x10) + 0x10,uVar14);
              }
              uVar11 = *unaff_r7;
              piVar4 = (int *)unaff_r7[3];
              uVar15 = FUN_0c1f8348();
              uVar14 = (uint)((ulonglong)uVar15 >> 0x20);
              uVar3 = uVar14;
              if ((0xfffffff4 < uVar11) && (iVar10 = *piVar4 + -1, *piVar4 = iVar10, iVar10 < 1)) {
                FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10),uVar14,unaff_r7[3],*unaff_r7);
                uVar3 = extraout_r1_03;
              }
              if (uVar14 == 2) {
                return uVar16;
              }
              if (uVar14 == 6) goto LAB_0c1f8776;
              iVar10 = *(int *)(unaff_r5 + 0xd8) + -1;
              *(int *)(unaff_r5 + 0xd8) = iVar10;
              if ((iVar10 < 1) && (iVar10 = FUN_0c1cfdec(), iVar10 != 0)) {
                FUN_0c1b8294();
                uVar3 = extraout_r1_04;
                goto LAB_0c1f8776;
              }
              unaff_r7[3] = (uint)uVar15;
              *unaff_r7 = uVar14;
            } while( true );
          }
          (**(code **)(*(int *)(unaff_r5 + 0x10) + 4))(*(int *)(unaff_r5 + 0x10) + 0x10);
        }
        iVar10 = *(int *)(unaff_r5 + 0xd8) + -1;
        *(int *)(unaff_r5 + 0xd8) = iVar10;
        uVar2 = uVar17;
        if (0 < iVar10) goto LAB_0c1f8582;
        uVar15 = FUN_0c1cfdec();
        uVar3 = (uint)((ulonglong)uVar15 >> 0x20);
        if ((int)uVar15 != 0) goto LAB_0c1f8760;
        goto LAB_0c1f8582;
      }
      if (-1 < (int)((uint)*(byte *)(unaff_r7[3] + 5) << 0x1c)) goto LAB_0c1f882e;
      iVar5 = *(int *)(unaff_r7[3] + 0x10);
      iVar10 = *(int *)(iVar5 + 0x20);
      iVar5 = iVar5 + 0x30;
      if (iVar10 < 1) goto LAB_0c1f88fc;
      iVar9 = 0;
      while( true ) {
        pbVar1 = (byte *)(iVar5 + 3);
        iVar9 = iVar9 + 1;
        iVar5 = iVar5 + 8;
        if ((*pbVar1 & 0x10) != 0) break;
        if (iVar9 == iVar10) {
LAB_0c1f88fc:
          uVar3 = unaff_r7[2];
          *(undefined4 *)(uVar3 + 8) = 1;
          *(undefined4 *)(uVar3 + 0xc) = *(undefined4 *)(unaff_r7[3] + 0x28);
          return uVar16;
        }
      }
LAB_0c1f882e:
      uVar15 = FUN_0c1dad38();
      uVar3 = (uint)((ulonglong)uVar15 >> 0x20);
      if ((int)uVar15 == 0) {
        uVar3 = unaff_r7[4];
        uVar14 = unaff_r7[5];
        if (uVar14 != 0) {
          unaff_r7[3] = uVar3;
          uVar3 = 0;
          do {
            uVar3 = uVar3 + 1;
            FUN_0c1df45c();
          } while (uVar3 != uVar14);
          uVar3 = unaff_r7[3];
        }
        if (uVar3 != 0) {
          FUN_0c1b54c0();
          return uVar16;
        }
        return uVar16;
      }
      goto LAB_0c1f8776;
    }
    (**(code **)(*(int *)(unaff_r5 + 0x10) + 4))(*(int *)(unaff_r5 + 0x10) + 0x10,unaff_r7[2]);
    uVar6 = extraout_r1_01;
  }
  if (unaff_r6 < 0xfffffff5) {
    return 0x600000000;
  }
  unaff_r7[3] = unaff_r8;
  *unaff_r7 = unaff_r6;
  piVar8 = (int *)unaff_r7[3];
  iVar13 = *piVar8;
  *piVar8 = iVar13 + -1;
  if (0 < iVar13 + -1) {
    return 0x600000000;
  }
  FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10),uVar6,piVar8,*unaff_r7);
  return 0x600000000;
LAB_0c1f8760:
  if ((0xfffffff4ffffffff < uVar17) && (iVar10 = *piVar4, *piVar4 = iVar10 + -1, iVar10 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10),uVar3,piVar4,uVar14);
    uVar3 = extraout_r1_02;
  }
LAB_0c1f8776:
  if ((0xfffffff4ffffffff < uVar16) && (iVar10 = *piVar8, *piVar8 = iVar10 + -1, iVar10 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r5 + 0x10),uVar3,piVar8,iVar13);
  }
  return 0x600000000;
}



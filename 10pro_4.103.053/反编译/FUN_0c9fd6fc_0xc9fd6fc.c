// FUN_0c9fd6fc @ 0xc9fd6fc  (thumb)

undefined4 FUN_0c9fd6fc(int param_1,uint param_2,int *param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *unaff_r4;
  undefined4 uVar10;
  uint *unaff_r5;
  int *piVar11;
  uint uVar12;
  uint unaff_r8;
  int *unaff_r9;
  undefined4 *puVar13;
  int *piVar14;
  uint uVar15;
  bool bVar16;
  undefined8 uVar17;
  
  uVar8 = *(uint *)(param_1 + 0x10);
  piVar11 = *(int **)(uVar8 + 0x20);
  if (piVar11 == (int *)0x0) {
    FUN_0ca3dfe4(0x2ccf7edc,0xa3,0);
    goto LAB_0c9fd942;
  }
  unaff_r9 = (int *)0x200b8060;
  unaff_r5 = (uint *)(piVar11 + 1);
  uVar8 = *(uint *)(iRam200b8060 + 0x34);
  uVar6 = *unaff_r5;
  unaff_r4 = param_3;
  unaff_r8 = param_2;
  do {
    bVar16 = uVar6 == 0x7fffffff;
    if ((bVar16) && (bVar16 = (bool)hasExclusiveAccess(unaff_r5), bVar16)) {
      *unaff_r5 = uVar8;
    }
    if (!bVar16) goto LAB_0c9fd98e;
    do {
      switch(unaff_r8) {
      case 0x1620:
        if (unaff_r4 == (int *)0x0) goto LAB_0c9fd984;
        piVar11 = (int *)*piVar11;
        uVar17 = (**(code **)(*piVar11 + 0x10))(piVar11);
        uVar6 = piVar11[3];
        iVar5 = 0;
        uVar8 = uVar6;
        uVar17 = FUN_0ca9dd58((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar6,0);
        *(undefined8 *)unaff_r4 = uVar17;
        uVar6 = FUN_0ca9dd58((int)((ulonglong)uVar8 * 1000000000),
                             iVar5 * 1000000000 + (int)((ulonglong)uVar8 * 1000000000 >> 0x20),uVar6
                             ,0);
        unaff_r4[2] = uVar6;
        goto LAB_0c9fd7b4;
      case 0x1621:
        if (unaff_r4 == (int *)0x0) goto LAB_0c9fd97a;
        iVar5 = unaff_r4[2];
        iVar7 = unaff_r4[3];
        iVar9 = unaff_r4[4];
        piVar11[5] = unaff_r4[1];
        piVar11[6] = iVar5;
        piVar11[7] = iVar7;
        piVar11[8] = iVar9;
        piVar11[9] = unaff_r4[5];
        iVar5 = *unaff_r4;
        if ((iVar5 == 0) && (*(int **)(*unaff_r9 + 8) != (int *)0x0)) {
          iVar5 = **(int **)(*unaff_r9 + 8);
        }
        piVar11[0x12] = iVar5;
        piVar4 = (int *)*piVar11;
        piVar11 = (int *)unaff_r4[8];
        unaff_r8 = piVar4[3];
        uVar8 = (int)piVar11 >> 0x1f;
        if ((int)piVar11 < 0) goto LAB_0c9fd95a;
        goto LAB_0c9fd852;
      case 0x1622:
        unaff_r8 = 0;
        piVar14 = (int *)*piVar11;
        (**(code **)(*piVar14 + 0xc))(piVar14);
        (**(code **)*piVar14)(piVar14);
        unaff_r9 = (int *)piVar14[3];
        uVar8 = 0;
        piVar4 = unaff_r9;
        uVar17 = FUN_0ca9dd58();
        if (-uVar8 < (uint)(piVar4 <= unaff_r9)) {
          uVar6 = piVar14[4];
          uVar12 = (uint)*(byte *)(piVar14 + 5);
          *(undefined8 *)unaff_r4 = uVar17;
          lVar2 = (ulonglong)uVar6 * ZEXT48(piVar4);
          uVar6 = uVar6 * uVar8 + (int)((ulonglong)lVar2 >> 0x20);
          uVar6 = (uint)lVar2 >> uVar12 | uVar6 << (0x20 - uVar12 & 0xff) |
                  uVar6 >> (uVar12 - 0x20 & 0xff);
          unaff_r4[2] = uVar6;
          if ((uVar8 != 0 || piVar4 != unaff_r9) && (uVar8 = 999999999, (int)uVar6 < 1000000000)) {
            uVar6 = FUN_0ca69af8(piVar11 + 10);
            goto LAB_0c9fd7b4;
          }
LAB_0c9fd942:
          FUN_0ca3dfe4(0x2ccf5d00,0x196,0);
        }
        break;
      case 0x1623:
        unaff_r8 = 0;
        puVar13 = (undefined4 *)*piVar11;
        (**(code **)*puVar13)(puVar13);
        unaff_r9 = (int *)puVar13[3];
        uVar8 = 0;
        piVar4 = unaff_r9;
        uVar17 = FUN_0ca9dd58();
        if (-uVar8 < (uint)(piVar4 <= unaff_r9)) {
          uVar6 = puVar13[4];
          uVar12 = (uint)*(byte *)(puVar13 + 5);
          *(undefined8 *)unaff_r4 = uVar17;
          lVar2 = (ulonglong)uVar6 * ZEXT48(piVar4);
          piVar11 = (int *)(uVar6 * uVar8 + (int)((ulonglong)lVar2 >> 0x20));
          uVar6 = (uint)piVar11 >> (uVar12 - 0x20 & 0xff);
          uVar12 = (uint)lVar2 >> uVar12 | (int)piVar11 << (0x20 - uVar12 & 0xff) | uVar6;
          unaff_r4[2] = uVar12;
          if ((uVar8 == 0 && unaff_r9 == piVar4) || (uVar8 = 999999999, 999999999 < (int)uVar12))
          goto LAB_0c9fd942;
          goto LAB_0c9fd7b4;
        }
        break;
      default:
        uVar6 = FUN_0ca4ef40(0x2f03,0,0x2ccf7f30,0x2ce25e8c,unaff_r8,unaff_r4);
        uVar10 = 0xffffffe7;
        goto LAB_0c9fd7b6;
      }
      piVar4 = (int *)FUN_0ca3dfe4(0x2ccf5d00,0x13c,0);
LAB_0c9fd95a:
      uVar1 = (ulonglong)uVar8;
      uVar8 = (uint)(unaff_r8 * uVar1);
      if ((int)(unaff_r8 * uVar1 >> 0x20) +
          (uint)CARRY4(uVar8,(uint)((ulonglong)unaff_r8 * ZEXT48(piVar11) >> 0x20)) == 0) {
LAB_0c9fd852:
        uVar6 = (uint)(ZEXT48(piVar11) * (ulonglong)unaff_r8);
        uVar12 = uVar6 + 999999999;
        uVar8 = (int)(ZEXT48(piVar11) * (ulonglong)unaff_r8 >> 0x20) + uVar8 + (0xc4653600 < uVar6);
        uVar15 = (uint)((ulonglong)(uint)unaff_r4[6] * (ulonglong)unaff_r8);
        lVar2 = (ulonglong)uVar12 * 0x36b4a597;
        lVar3 = (ulonglong)uVar8 * 0x36b4a597 +
                (ulonglong)
                ((int)((ulonglong)lVar2 >> 0x20) + (uint)(0xc94b5a68 < (uint)lVar2) + 0x89705f41);
        lVar2 = (ulonglong)uVar12 * 0x89705f41;
        uVar12 = (uint)((ulonglong)lVar3 >> 0x20);
        uVar6 = uVar12 + (int)((ulonglong)lVar2 >> 0x20) + (uint)CARRY4((uint)lVar2,(uint)lVar3);
        lVar2 = (ulonglong)uVar8 * 0x89705f41 + (ulonglong)CONCAT14(uVar6 < uVar12,uVar6);
        uVar8 = (uint)lVar2;
        uVar12 = (uint)((ulonglong)lVar2 >> 0x20);
        uVar6 = uVar8 >> 0x1d | uVar12 * 8;
        uVar6 = (**(code **)(*piVar4 + 4))
                          (piVar4,uVar8,uVar6 + uVar15,
                           unaff_r8 * unaff_r4[7] +
                           (int)((ulonglong)(uint)unaff_r4[6] * (ulonglong)unaff_r8 >> 0x20) +
                           (uVar12 >> 0x1d) + (uint)CARRY4(uVar6,uVar15));
LAB_0c9fd7b4:
        uVar10 = 0;
LAB_0c9fd7b6:
        ExclusiveAccess(unaff_r5);
        bVar16 = *unaff_r5 != (*unaff_r5 & 0x7fffffff);
        if (!bVar16) {
          *unaff_r5 = 0x7fffffff;
          uVar6 = 0;
        }
        if (bVar16 || uVar6 != 0) {
          FUN_0ca67ffc(unaff_r5);
        }
        return uVar10;
      }
      FUN_0ca3dfe4(0x2ccf7f04,0xa4,0);
LAB_0c9fd97a:
      FUN_0ca3dfe4(0x2ccf7edc,0xc6,unaff_r4);
LAB_0c9fd984:
      FUN_0ca3dfe4(0x2ccf7edc,0xb6,unaff_r4);
LAB_0c9fd98e:
      iVar5 = FUN_0ca67ca8(unaff_r5);
    } while ((-1 < iVar5) || ((iVar5 != -4 && (iVar5 != -0x7d))));
    uVar8 = *(uint *)(*unaff_r9 + 0x34);
    uVar6 = *unaff_r5;
  } while( true );
}



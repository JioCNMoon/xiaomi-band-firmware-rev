// FUN_0c26d4b8 @ 0xc26d4b8  (thumb)

undefined4 * FUN_0c26d4b8(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 uVar11;
  uint unaff_r6;
  byte *pbVar12;
  uint *unaff_r7;
  int unaff_r9;
  uint unaff_r11;
  int iVar13;
  undefined8 uVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  undefined4 *puStack00000000;
  ulonglong uStack00000008;
  uint uStack00000020;
  undefined4 uVar17;
  
code_r0x0c26d4b8:
  iVar13 = 0;
  uVar9 = unaff_r4[3] & 0x7fffffff;
  if (0x7fefffff < uVar9 && (uint)(unaff_r4[2] == 0) <= 0x7ff00000 - uVar9) {
    uVar17 = 0xfffffff4;
    goto LAB_0c26d134;
  }
  uVar15 = CONCAT44(unaff_r4[3] + 0x8007fff4,unaff_r4[2]);
LAB_0c26d4da:
  unaff_r7[1] = (uint)(uVar15 >> 0x20);
  uStack00000020 = unaff_r6 | 0x2700;
  puStack00000000 = unaff_r5;
  uStack00000008 = uVar15;
  puVar2 = (undefined4 *)FUN_0c224d80();
  iVar13 = unaff_r7[1] + 0xc;
  if (unaff_r7[1] < 0xfffffff4 || iVar13 == 0) goto FUN_0c26d152;
  iVar10 = *(int *)uVar15 + -1;
  *(int *)uVar15 = iVar10;
  if (0 < iVar10) goto FUN_0c26d152;
LAB_0c26d512:
  puVar2 = (undefined4 *)
           FUN_0c2149a4(*(undefined4 *)(unaff_r9 + 0x10),iVar13,(int)uVar15,(int)(uVar15 >> 0x20));
FUN_0c26d152:
  do {
joined_r0x0c26d154:
    puVar8 = unaff_r4;
    if (0xd3 < (int)unaff_r5) {
      puVar2 = *(undefined4 **)(unaff_r9 + 0x10);
      piVar5 = *(int **)(puVar2[0xe] + (int)unaff_r5 * 4);
      iVar13 = *piVar5 + -1;
      *piVar5 = iVar13;
      if (iVar13 < 1) {
        puVar2 = (undefined4 *)FUN_0c210220();
      }
    }
LAB_0c26d158:
    unaff_r11 = unaff_r11 + 1;
    unaff_r4 = puVar8 + 4;
    if (unaff_r7[0x21] == unaff_r11) {
      return puVar2;
    }
    unaff_r5 = (undefined4 *)FUN_0c2330ec();
    unaff_r6 = (uint)*(byte *)(puVar8 + 5);
    puVar2 = unaff_r5;
    switch(*(undefined1 *)((int)puVar8 + 0x15)) {
    case 0:
      puVar8 = unaff_r4;
      if ((unaff_r5 == (undefined4 *)0xc7) || (unaff_r5 == (undefined4 *)0xd0)) goto LAB_0c26d158;
      goto joined_r0x0c26d154;
    case 1:
    case 2:
      if (puVar8[6] == 0) {
        if (puVar8[7] == 0) {
          uStack00000008 = 0x300000000;
          puStack00000000 = unaff_r5;
          uStack00000020 = unaff_r6 | 0x1d00;
          puVar2 = (undefined4 *)FUN_0c224d80();
          break;
        }
        *unaff_r7 = 3;
        unaff_r7[1] = 3;
        piVar5 = (int *)0x0;
LAB_0c26d202:
        FUN_0ca46938(unaff_r7 + 4,0x40,0x2cbe4038,*unaff_r4);
        uStack00000008 = *(undefined8 *)(unaff_r9 + 0x30);
        if (*(char *)((int)puVar8 + 0x15) == '\x02') {
          puStack00000000 = (undefined4 *)0xb;
        }
        else {
          puStack00000000 = (undefined4 *)0x9;
        }
        uVar14 = FUN_0c242cc0();
        uVar9 = (uint)((ulonglong)uVar14 >> 0x20);
        uStack00000008 = 0x300000000;
        puStack00000000 = unaff_r5;
        uStack00000020 = unaff_r6 | 0x1d00;
        puVar2 = (undefined4 *)FUN_0c224d80();
        if (0xfffffff4 < *unaff_r7) goto LAB_0c26d6f6;
      }
      else {
        FUN_0ca46938(unaff_r7 + 4,0x40,0x2cbe4040,*unaff_r4);
        uStack00000008 = *(ulonglong *)(unaff_r9 + 0x30);
        if (*(char *)((int)puVar8 + 0x15) == '\x02') {
          puStack00000000 = (undefined4 *)0xa;
        }
        else {
          puStack00000000 = (undefined4 *)0x8;
        }
        uVar14 = FUN_0c242cc0();
        uVar9 = (uint)((ulonglong)uVar14 >> 0x20);
        piVar5 = (int *)uVar14;
        iVar13 = puVar8[7];
        *unaff_r7 = uVar9;
        unaff_r7[1] = uVar9;
        if (iVar13 != 0) goto LAB_0c26d202;
        *unaff_r7 = 0;
        uVar9 = unaff_r7[1];
        uStack00000008 = 0x300000000;
        puStack00000000 = unaff_r5;
        uStack00000020 = unaff_r6 | 0x1d00;
        puVar2 = (undefined4 *)FUN_0c224d80();
        if (uVar9 < 0xfffffff5) break;
        uVar14 = CONCAT44(3,*unaff_r7);
LAB_0c26d6f6:
        uVar9 = (uint)((ulonglong)uVar14 >> 0x20);
        iVar13 = *piVar5;
        *piVar5 = iVar13 + -1;
        if (iVar13 + -1 < 1) {
          uVar17 = *(undefined4 *)(unaff_r9 + 0x10);
          *unaff_r7 = uVar9;
          puVar2 = (undefined4 *)FUN_0c2149a4(uVar17,uVar9,piVar5,unaff_r7[1]);
          uVar14 = CONCAT44(*unaff_r7,(int)uVar14);
        }
      }
      uVar6 = (uint)((ulonglong)uVar14 >> 0x20);
      piVar5 = (int *)uVar14;
      iVar13 = uVar6 + 0xc;
      if ((0xfffffff3 < uVar6 && iVar13 != 0) &&
         (iVar10 = *piVar5, *piVar5 = iVar10 + -1, iVar10 + -1 < 1)) {
        puVar2 = (undefined4 *)FUN_0c2149a4(*(undefined4 *)(unaff_r9 + 0x10),iVar13,piVar5,uVar9);
      }
    case 3:
    case 8:
      break;
    case 4:
      uVar17 = 0;
      iVar13 = puVar8[6];
      goto LAB_0c26d134;
    case 5:
      iVar13 = puVar8[6];
      if (puVar8[7] == iVar13 >> 0x1f) {
        uVar17 = 0;
        goto LAB_0c26d134;
      }
      uVar14 = FUN_0ca9d3b0();
      uVar9 = (uint)((ulonglong)uVar14 >> 0x20);
      uVar6 = uVar9 & 0x7fffffff;
      if (uVar6 < 0x7ff00000 || 0x7ff00000 - uVar6 < (uint)((int)uVar14 == 0)) {
        uVar15 = CONCAT44(uVar9 + 0x8007fff4,(int)uVar14);
        goto LAB_0c26d4da;
      }
      iVar13 = 0;
      uVar17 = 0xfffffff4;
LAB_0c26d134:
      uStack00000008 = CONCAT44(uVar17,iVar13);
      uStack00000020 = unaff_r6 | 0x2700;
      puStack00000000 = unaff_r5;
      puVar2 = (undefined4 *)FUN_0c224d80();
      break;
    case 6:
      goto code_r0x0c26d4b8;
    case 7:
      uVar15 = 0x300000000;
      goto LAB_0c26d4da;
    case 9:
      uVar9 = FUN_0c2330ec();
      iVar13 = puVar8[7];
      unaff_r7[1] = uVar9;
      if (iVar13 == 0) {
        puStack00000000 = (undefined4 *)unaff_r7[1];
        uStack00000008 = *(undefined8 *)(unaff_r9 + 0xc0);
        uVar15 = FUN_0c223e3c();
LAB_0c26d468:
        uVar9 = unaff_r7[1];
        if ((int)uVar9 < 0xd4) goto LAB_0c26d470;
LAB_0c26d7b0:
        FUN_0c212368(*(undefined4 *)(unaff_r9 + 0x10),uVar9);
        if (unaff_r5 == (undefined4 *)0xc7) goto LAB_0c26d7c2;
LAB_0c26d478:
        if (unaff_r5 != (undefined4 *)0xd0) goto LAB_0c26d4da;
        uStack00000020 = 0x2700;
      }
      else {
        if (iVar13 == 1) {
          uStack00000008 = *(undefined8 *)(*(int *)(unaff_r9 + 0x28) + 0x10);
          puStack00000000 = (undefined4 *)uVar9;
          uVar15 = FUN_0c223e3c();
          goto LAB_0c26d468;
        }
        if (iVar13 != -1) goto LAB_0c26d89e;
        uStack00000008 = CONCAT44(unaff_r7[2],unaff_r7[3]);
        puStack00000000 = (undefined4 *)uVar9;
        uVar15 = FUN_0c223e3c();
        uVar9 = unaff_r7[1];
        if (0xd3 < (int)uVar9) goto LAB_0c26d7b0;
LAB_0c26d470:
        if (unaff_r5 != (undefined4 *)0xc7) goto LAB_0c26d478;
LAB_0c26d7c2:
        uStack00000020 = 0x2701;
      }
      puStack00000000 = unaff_r5;
      uStack00000008 = uVar15;
      uVar14 = FUN_0c224d80();
      iVar13 = (int)((ulonglong)uVar14 >> 0x20);
      puVar2 = (undefined4 *)uVar14;
      puVar8 = unaff_r4;
      if ((0xfffffff4ffffffff < uVar15) &&
         (iVar10 = *(int *)uVar15 + -1, *(int *)uVar15 = iVar10, iVar10 < 1)) goto LAB_0c26d512;
      goto LAB_0c26d158;
    default:
LAB_0c26d89e:
      puVar2 = (undefined4 *)FUN_0ca47fd4();
      cVar1 = *(char *)((int)puVar2 + 5);
      if (cVar1 == '\x03') {
        pbVar12 = (byte *)puVar2[2];
        iVar13 = func_0x0c5975d8(pbVar12);
        if (((iVar13 != 0) && (*pbVar12 - 0x30 < 10)) ||
           (iVar10 = FUN_0c210f7c(puVar2[4],pbVar12,iVar13), iVar10 == 0)) {
          uVar14 = FUN_0c2310e4(puVar2,pbVar12,iVar13);
          if (((int)((ulonglong)uVar14 >> 0x20) == 6) ||
             (iVar10 = FUN_0c213f98(puVar2[4],(int)uVar14), iVar10 == 0)) {
            return (undefined4 *)0x0;
          }
        }
        puVar8 = (undefined4 *)FUN_0c231374(puVar2,iVar10,1);
        if (0xd3 < iVar10) {
          FUN_0c212368(puVar2[4],iVar10);
        }
      }
      else {
        if (cVar1 != '\b') {
          if (cVar1 == '\0') {
            puVar2 = (undefined4 *)
                     FUN_0c242cc0(puVar2,puVar2[3],*puVar2,*(undefined1 *)(puVar2 + 2),
                                  *(undefined1 *)((int)puVar2 + 9),(int)*(short *)((int)puVar2 + 6),
                                  puVar2[0xc],puVar2[0xd]);
            return puVar2;
          }
          puVar2 = (undefined4 *)FUN_0ca47fd4();
          puVar8 = puVar2 + 4;
          iVar13 = (*(code *)*puVar2)(puVar8,0xf8);
          if (iVar13 != 0) {
            puVar3 = (undefined4 *)func_0x0c596e18(iVar13,0,0xf8);
            *(undefined1 *)(puVar3 + 1) = 5;
            *puVar3 = 1;
            iVar13 = puVar2[0x14];
            *(undefined4 **)(iVar13 + 4) = puVar3 + 2;
            puVar3[2] = iVar13;
            puVar3[3] = puVar2 + 0x14;
            puVar2[0x14] = puVar3 + 2;
            iVar13 = (*(code *)*puVar2)(puVar8,puVar2[0x10] << 3);
            puVar3[10] = iVar13;
            if (iVar13 != 0) {
              puVar3[4] = puVar2;
              iVar13 = puVar2[0x12];
              *(undefined4 **)(iVar13 + 4) = puVar3 + 5;
              puVar3[5] = iVar13;
              puVar3[6] = puVar2 + 0x12;
              puVar2[0x12] = puVar3 + 5;
              if (0 < (int)puVar2[0x10]) {
                iVar13 = 0;
                do {
                  puVar8 = (undefined4 *)(puVar3[10] + iVar13 * 8);
                  *puVar8 = 0;
                  puVar8[1] = 2;
                  iVar13 = iVar13 + 1;
                } while (iVar13 < (int)puVar2[0x10]);
              }
              puVar3[0x10] = 0;
              puVar3[0x11] = 2;
              puVar3[0x12] = 0;
              puVar3[0x13] = 2;
              puVar3[0x14] = 0;
              puVar3[0x15] = 2;
              iVar13 = puVar3[10];
              puVar3[0x38] = puVar3 + 0x38;
              puVar3[0x39] = puVar3 + 0x38;
              uVar14 = FUN_0c23c92c(puVar3);
              *(undefined8 *)(iVar13 + 8) = uVar14;
              uVar15 = FUN_0c242cc0(puVar3,&UNK_0c20f955,0x2ccef414,0,0,0,
                                    *(undefined4 *)(puVar3[10] + 8),
                                    *(undefined4 *)(puVar3[10] + 0xc));
              *(ulonglong *)(puVar3 + 0xc) = uVar15;
              iVar13 = puVar3[10];
              if (0xfffffff4ffffffff < uVar15) {
                *(int *)uVar15 = *(int *)uVar15 + 1;
              }
              *(ulonglong *)(iVar13 + 0x68) = uVar15;
              iVar13 = puVar3[10];
              uVar14 = FUN_0c23c92c(puVar3,1,*(undefined4 *)(iVar13 + 8),
                                    *(undefined4 *)(iVar13 + 0xc),1);
              *(undefined8 *)(iVar13 + 0x18) = uVar14;
              uVar17 = 3;
              FUN_0c26d0d8(puVar3,3,*(undefined4 *)(puVar3[10] + 0x18),
                           *(undefined4 *)(puVar3[10] + 0x1c),0x2cd89d40,3);
              puVar2 = (undefined4 *)0x2cd8875c;
              puVar8 = puVar3 + 0x14;
              while( true ) {
                uVar14 = FUN_0c23c92c(puVar3,1,*(undefined4 *)(puVar3[10] + 0x18),
                                      *(undefined4 *)(puVar3[10] + 0x1c),1);
                uVar7 = (undefined4)((ulonglong)uVar14 >> 0x20);
                uVar4 = (undefined4)uVar14;
                puVar2 = puVar2 + 1;
                pbVar12 = (byte *)*puVar2;
                piVar5 = (int *)func_0x0c5975d8(pbVar12);
                if (((piVar5 == (int *)0x0) || (9 < *pbVar12 - 0x30)) &&
                   (iVar13 = FUN_0c210f7c(puVar3[4],pbVar12,piVar5), iVar13 != 0)) break;
                uVar16 = FUN_0c2310e4(puVar3,pbVar12,piVar5);
                iVar10 = (int)((ulonglong)uVar16 >> 0x20);
                if (iVar10 != 6) {
                  uVar16 = FUN_0c213f98(puVar3[4],(int)uVar16);
                  iVar10 = (int)((ulonglong)uVar16 >> 0x20);
                  iVar13 = (int)uVar16;
                  if (iVar13 != 0) break;
                }
                FUN_0c224d80(puVar3,iVar10,uVar4,uVar7,0x38,uVar17,0x600000000,0x300000000,
                             0x300000000,0x2703);
                iVar13 = puVar3[4];
                uVar9 = *(uint *)(iVar13 + 0x2c);
                while (uVar16 = CONCAT44(pbVar12,piVar5), uVar9 < 0x32) {
                  FUN_0ca3dfe4(0x2cbe1774,0xc81,0);
LAB_0c26dc20:
                  pbVar12 = (byte *)((ulonglong)uVar16 >> 0x20);
                  uVar11 = (undefined4)uVar16;
                  piVar5 = *(int **)(*(int *)(puVar3[4] + 0x38) + iVar13 * 4);
                  uVar16 = CONCAT44(piVar5,uVar11);
                  iVar13 = *piVar5;
                  *piVar5 = iVar13 + -1;
                  if (iVar13 + -1 < 1) {
                    FUN_0c210220();
                    uVar16 = CONCAT44(extraout_r1_01,uVar11);
                  }
LAB_0c26db24:
                  piVar5 = (int *)uVar16;
                  FUN_0c224d80(puVar3,(int)((ulonglong)uVar16 >> 0x20),uVar4,uVar7,0x38,uVar17,
                               piVar5,pbVar12,0x300000000,0x300000000,0x2703);
                  if (((byte *)0xfffffff4 < pbVar12) &&
                     (iVar13 = *piVar5, *piVar5 = iVar13 + -1, iVar13 + -1 < 1)) {
                    FUN_0c2149a4(puVar3[4],extraout_r1,piVar5,pbVar12);
                  }
                  iVar13 = puVar3[4];
                  uVar9 = *(uint *)(iVar13 + 0x2c);
                }
                piVar5 = *(int **)(*(int *)(iVar13 + 0x38) + 0xc4);
                *piVar5 = *piVar5 + 1;
                FUN_0c224d80(puVar3,0x2703,uVar4,uVar7,0x35,uVar17,piVar5,0xfffffff9,0x300000000,
                             0x300000000,0x2703);
                iVar13 = *piVar5;
                *piVar5 = iVar13 + -1;
                if (iVar13 + -1 < 1) {
                  FUN_0c2149a4(puVar3[4],extraout_r1_00,piVar5,0xfffffff9);
                  *(undefined8 *)(puVar8 + 2) = uVar14;
                }
                else {
                  *(undefined8 *)(puVar8 + 2) = uVar14;
                }
                puVar8 = puVar8 + 2;
                if (puVar3 + 0x24 == puVar8) {
                  iVar13 = puVar3[10];
                  uVar14 = FUN_0c23c92c(puVar3,2,*(undefined4 *)(iVar13 + 8),
                                        *(undefined4 *)(iVar13 + 0xc),2);
                  *(undefined8 *)(iVar13 + 0x10) = uVar14;
                  uVar17 = *(undefined4 *)(puVar3[10] + 0x10);
                  if (*(int *)(puVar3[10] + 0x14) != -1) {
                    uVar17 = 0;
                  }
                  uVar17 = FUN_0c23c7b4(puVar3,uVar17,1);
                  puVar3[9] = uVar17;
                  FUN_0c23a55c(puVar3,puVar3 + 9,0,0x32,10);
                  return puVar3;
                }
              }
              uVar16 = FUN_0c231374(puVar3,iVar13,1);
              pbVar12 = (byte *)((ulonglong)uVar16 >> 0x20);
              if (0xd3 < iVar13) goto LAB_0c26dc20;
              goto LAB_0c26db24;
            }
            (*(code *)puVar2[1])(puVar8,puVar3);
          }
          return (undefined4 *)0x0;
        }
        uVar14 = FUN_0c23c92c(puVar2,1,*(undefined4 *)(puVar2[10] + 8),
                              *(undefined4 *)(puVar2[10] + 0xc),1);
        uVar17 = (undefined4)((ulonglong)uVar14 >> 0x20);
        puVar8 = (undefined4 *)uVar14;
        FUN_0c26d0d8(puVar2,uVar17,puVar8,uVar17,puVar2[2],puVar2[3]);
      }
      return puVar8;
    }
  } while( true );
}



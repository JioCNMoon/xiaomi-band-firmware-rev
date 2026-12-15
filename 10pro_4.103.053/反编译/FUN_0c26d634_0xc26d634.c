// FUN_0c26d634 @ 0xc26d634  (thumb)

undefined4 * FUN_0c26d634(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 uVar12;
  uint unaff_r6;
  byte *pbVar13;
  uint *unaff_r7;
  int unaff_r9;
  uint unaff_r11;
  undefined8 uVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  undefined4 *puStack00000000;
  ulonglong uStack00000008;
  uint uStack00000020;
  undefined4 uVar17;
  
code_r0x0c26d634:
  uVar15 = 0x300000000;
LAB_0c26d4da:
  unaff_r7[1] = (uint)(uVar15 >> 0x20);
  uStack00000020 = unaff_r6 | 0x2700;
  puStack00000000 = unaff_r5;
  uStack00000008 = uVar15;
  puVar2 = (undefined4 *)FUN_0c224d80();
  iVar6 = unaff_r7[1] + 0xc;
  if (unaff_r7[1] < 0xfffffff4 || iVar6 == 0) goto FUN_0c26d152;
  iVar11 = *(int *)uVar15 + -1;
  *(int *)uVar15 = iVar11;
  if (0 < iVar11) goto FUN_0c26d152;
LAB_0c26d512:
  puVar2 = (undefined4 *)
           FUN_0c2149a4(*(undefined4 *)(unaff_r9 + 0x10),iVar6,(int)uVar15,(int)(uVar15 >> 0x20));
FUN_0c26d152:
joined_r0x0c26d154:
  puVar9 = unaff_r4;
  if (0xd3 < (int)unaff_r5) {
    puVar2 = *(undefined4 **)(unaff_r9 + 0x10);
    piVar5 = *(int **)(puVar2[0xe] + (int)unaff_r5 * 4);
    iVar6 = *piVar5 + -1;
    *piVar5 = iVar6;
    if (iVar6 < 1) {
      puVar2 = (undefined4 *)FUN_0c210220();
    }
  }
LAB_0c26d158:
  unaff_r11 = unaff_r11 + 1;
  unaff_r4 = puVar9 + 4;
  if (unaff_r7[0x21] == unaff_r11) {
    return puVar2;
  }
  unaff_r5 = (undefined4 *)FUN_0c2330ec();
  unaff_r6 = (uint)*(byte *)(puVar9 + 5);
  puVar2 = unaff_r5;
  switch(*(undefined1 *)((int)puVar9 + 0x15)) {
  case 0:
    goto FUN_0c26d3a8;
  case 1:
  case 2:
    if (puVar9[6] == 0) {
      if (puVar9[7] == 0) {
        uStack00000008 = 0x300000000;
        puStack00000000 = unaff_r5;
        uStack00000020 = unaff_r6 | 0x1d00;
        puVar2 = (undefined4 *)FUN_0c224d80();
        goto FUN_0c26d152;
      }
      *unaff_r7 = 3;
      unaff_r7[1] = 3;
      piVar5 = (int *)0x0;
LAB_0c26d202:
      FUN_0ca46938(unaff_r7 + 4,0x40,0x2cbe4038,*unaff_r4);
      uStack00000008 = *(undefined8 *)(unaff_r9 + 0x30);
      if (*(char *)((int)puVar9 + 0x15) == '\x02') {
        puStack00000000 = (undefined4 *)0xb;
      }
      else {
        puStack00000000 = (undefined4 *)0x9;
      }
      uVar14 = FUN_0c242cc0();
      uVar10 = (uint)((ulonglong)uVar14 >> 0x20);
      uStack00000008 = 0x300000000;
      puStack00000000 = unaff_r5;
      uStack00000020 = unaff_r6 | 0x1d00;
      puVar2 = (undefined4 *)FUN_0c224d80();
      if (0xfffffff4 < *unaff_r7) goto LAB_0c26d6f6;
    }
    else {
      FUN_0ca46938(unaff_r7 + 4,0x40,0x2cbe4040,*unaff_r4);
      uStack00000008 = *(ulonglong *)(unaff_r9 + 0x30);
      if (*(char *)((int)puVar9 + 0x15) == '\x02') {
        puStack00000000 = (undefined4 *)0xa;
      }
      else {
        puStack00000000 = (undefined4 *)0x8;
      }
      uVar14 = FUN_0c242cc0();
      uVar10 = (uint)((ulonglong)uVar14 >> 0x20);
      piVar5 = (int *)uVar14;
      iVar6 = puVar9[7];
      *unaff_r7 = uVar10;
      unaff_r7[1] = uVar10;
      if (iVar6 != 0) goto LAB_0c26d202;
      *unaff_r7 = 0;
      uVar10 = unaff_r7[1];
      uStack00000008 = 0x300000000;
      puStack00000000 = unaff_r5;
      uStack00000020 = unaff_r6 | 0x1d00;
      puVar2 = (undefined4 *)FUN_0c224d80();
      if (uVar10 < 0xfffffff5) goto FUN_0c26d152;
      uVar14 = CONCAT44(3,*unaff_r7);
LAB_0c26d6f6:
      uVar10 = (uint)((ulonglong)uVar14 >> 0x20);
      iVar6 = *piVar5;
      *piVar5 = iVar6 + -1;
      if (iVar6 + -1 < 1) {
        uVar17 = *(undefined4 *)(unaff_r9 + 0x10);
        *unaff_r7 = uVar10;
        puVar2 = (undefined4 *)FUN_0c2149a4(uVar17,uVar10,piVar5,unaff_r7[1]);
        uVar14 = CONCAT44(*unaff_r7,(int)uVar14);
      }
    }
    uVar7 = (uint)((ulonglong)uVar14 >> 0x20);
    piVar5 = (int *)uVar14;
    iVar6 = uVar7 + 0xc;
    if ((0xfffffff3 < uVar7 && iVar6 != 0) &&
       (iVar11 = *piVar5, *piVar5 = iVar11 + -1, iVar11 + -1 < 1)) {
      puVar2 = (undefined4 *)FUN_0c2149a4(*(undefined4 *)(unaff_r9 + 0x10),iVar6,piVar5,uVar10);
    }
  case 3:
  case 8:
    goto FUN_0c26d152;
  case 4:
    uVar17 = 0;
    iVar6 = puVar9[6];
    break;
  case 5:
    iVar6 = puVar9[6];
    if (puVar9[7] == iVar6 >> 0x1f) {
      uVar17 = 0;
    }
    else {
      uVar14 = FUN_0ca9d3b0();
      uVar10 = (uint)((ulonglong)uVar14 >> 0x20);
      uVar7 = uVar10 & 0x7fffffff;
      if (uVar7 < 0x7ff00000 || 0x7ff00000 - uVar7 < (uint)((int)uVar14 == 0)) {
        uVar15 = CONCAT44(uVar10 + 0x8007fff4,(int)uVar14);
        goto LAB_0c26d4da;
      }
      iVar6 = 0;
      uVar17 = 0xfffffff4;
    }
    break;
  case 6:
    iVar6 = 0;
    uVar10 = puVar9[7] & 0x7fffffff;
    if (uVar10 < 0x7ff00000 || 0x7ff00000 - uVar10 < (uint)(puVar9[6] == 0)) {
      uVar15 = CONCAT44(puVar9[7] + 0x8007fff4,puVar9[6]);
      goto LAB_0c26d4da;
    }
    uVar17 = 0xfffffff4;
    break;
  case 7:
    goto code_r0x0c26d634;
  case 9:
    uVar10 = FUN_0c2330ec();
    iVar6 = puVar9[7];
    unaff_r7[1] = uVar10;
    if (iVar6 == 0) {
      puStack00000000 = (undefined4 *)unaff_r7[1];
      uStack00000008 = *(undefined8 *)(unaff_r9 + 0xc0);
      uVar15 = FUN_0c223e3c();
LAB_0c26d468:
      uVar10 = unaff_r7[1];
      if (0xd3 < (int)uVar10) goto LAB_0c26d7b0;
LAB_0c26d470:
      if (unaff_r5 != (undefined4 *)0xc7) goto LAB_0c26d478;
LAB_0c26d7c2:
      uStack00000020 = 0x2701;
    }
    else {
      if (iVar6 == 1) {
        uStack00000008 = *(undefined8 *)(*(int *)(unaff_r9 + 0x28) + 0x10);
        puStack00000000 = (undefined4 *)uVar10;
        uVar15 = FUN_0c223e3c();
        goto LAB_0c26d468;
      }
      if (iVar6 != -1) goto LAB_0c26d89e;
      uStack00000008 = CONCAT44(unaff_r7[2],unaff_r7[3]);
      puStack00000000 = (undefined4 *)uVar10;
      uVar15 = FUN_0c223e3c();
      uVar10 = unaff_r7[1];
      if ((int)uVar10 < 0xd4) goto LAB_0c26d470;
LAB_0c26d7b0:
      FUN_0c212368(*(undefined4 *)(unaff_r9 + 0x10),uVar10);
      if (unaff_r5 == (undefined4 *)0xc7) goto LAB_0c26d7c2;
LAB_0c26d478:
      if (unaff_r5 != (undefined4 *)0xd0) goto LAB_0c26d4da;
      uStack00000020 = 0x2700;
    }
    puStack00000000 = unaff_r5;
    uStack00000008 = uVar15;
    uVar14 = FUN_0c224d80();
    iVar6 = (int)((ulonglong)uVar14 >> 0x20);
    puVar2 = (undefined4 *)uVar14;
    puVar9 = unaff_r4;
    if ((0xfffffff4ffffffff < uVar15) &&
       (iVar11 = *(int *)uVar15 + -1, *(int *)uVar15 = iVar11, iVar11 < 1)) goto LAB_0c26d512;
    goto LAB_0c26d158;
  default:
LAB_0c26d89e:
    puVar2 = (undefined4 *)FUN_0ca47fd4();
    cVar1 = *(char *)((int)puVar2 + 5);
    if (cVar1 == '\x03') {
      pbVar13 = (byte *)puVar2[2];
      iVar6 = func_0x0c5975d8(pbVar13);
      if (((iVar6 != 0) && (*pbVar13 - 0x30 < 10)) ||
         (iVar11 = FUN_0c210f7c(puVar2[4],pbVar13,iVar6), iVar11 == 0)) {
        uVar14 = FUN_0c2310e4(puVar2,pbVar13,iVar6);
        if (((int)((ulonglong)uVar14 >> 0x20) == 6) ||
           (iVar11 = FUN_0c213f98(puVar2[4],(int)uVar14), iVar11 == 0)) {
          return (undefined4 *)0x0;
        }
      }
      puVar9 = (undefined4 *)FUN_0c231374(puVar2,iVar11,1);
      if (0xd3 < iVar11) {
        FUN_0c212368(puVar2[4],iVar11);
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
        puVar9 = puVar2 + 4;
        iVar6 = (*(code *)*puVar2)(puVar9,0xf8);
        if (iVar6 != 0) {
          puVar3 = (undefined4 *)func_0x0c596e18(iVar6,0,0xf8);
          *(undefined1 *)(puVar3 + 1) = 5;
          *puVar3 = 1;
          iVar6 = puVar2[0x14];
          *(undefined4 **)(iVar6 + 4) = puVar3 + 2;
          puVar3[2] = iVar6;
          puVar3[3] = puVar2 + 0x14;
          puVar2[0x14] = puVar3 + 2;
          iVar6 = (*(code *)*puVar2)(puVar9,puVar2[0x10] << 3);
          puVar3[10] = iVar6;
          if (iVar6 != 0) {
            puVar3[4] = puVar2;
            iVar6 = puVar2[0x12];
            *(undefined4 **)(iVar6 + 4) = puVar3 + 5;
            puVar3[5] = iVar6;
            puVar3[6] = puVar2 + 0x12;
            puVar2[0x12] = puVar3 + 5;
            if (0 < (int)puVar2[0x10]) {
              iVar6 = 0;
              do {
                puVar9 = (undefined4 *)(puVar3[10] + iVar6 * 8);
                *puVar9 = 0;
                puVar9[1] = 2;
                iVar6 = iVar6 + 1;
              } while (iVar6 < (int)puVar2[0x10]);
            }
            puVar3[0x10] = 0;
            puVar3[0x11] = 2;
            puVar3[0x12] = 0;
            puVar3[0x13] = 2;
            puVar3[0x14] = 0;
            puVar3[0x15] = 2;
            iVar6 = puVar3[10];
            puVar3[0x38] = puVar3 + 0x38;
            puVar3[0x39] = puVar3 + 0x38;
            uVar14 = FUN_0c23c92c(puVar3);
            *(undefined8 *)(iVar6 + 8) = uVar14;
            uVar15 = FUN_0c242cc0(puVar3,&UNK_0c20f955,0x2ccef414,0,0,0,
                                  *(undefined4 *)(puVar3[10] + 8),*(undefined4 *)(puVar3[10] + 0xc))
            ;
            *(ulonglong *)(puVar3 + 0xc) = uVar15;
            iVar6 = puVar3[10];
            if (0xfffffff4ffffffff < uVar15) {
              *(int *)uVar15 = *(int *)uVar15 + 1;
            }
            *(ulonglong *)(iVar6 + 0x68) = uVar15;
            iVar6 = puVar3[10];
            uVar14 = FUN_0c23c92c(puVar3,1,*(undefined4 *)(iVar6 + 8),*(undefined4 *)(iVar6 + 0xc),1
                                 );
            *(undefined8 *)(iVar6 + 0x18) = uVar14;
            uVar17 = 3;
            FUN_0c26d0d8(puVar3,3,*(undefined4 *)(puVar3[10] + 0x18),
                         *(undefined4 *)(puVar3[10] + 0x1c),0x2cd89d40,3);
            puVar2 = (undefined4 *)0x2cd8875c;
            puVar9 = puVar3 + 0x14;
            while( true ) {
              uVar14 = FUN_0c23c92c(puVar3,1,*(undefined4 *)(puVar3[10] + 0x18),
                                    *(undefined4 *)(puVar3[10] + 0x1c),1);
              uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
              uVar4 = (undefined4)uVar14;
              puVar2 = puVar2 + 1;
              pbVar13 = (byte *)*puVar2;
              piVar5 = (int *)func_0x0c5975d8(pbVar13);
              if (((piVar5 == (int *)0x0) || (9 < *pbVar13 - 0x30)) &&
                 (iVar6 = FUN_0c210f7c(puVar3[4],pbVar13,piVar5), iVar6 != 0)) break;
              uVar16 = FUN_0c2310e4(puVar3,pbVar13,piVar5);
              iVar11 = (int)((ulonglong)uVar16 >> 0x20);
              if (iVar11 != 6) {
                uVar16 = FUN_0c213f98(puVar3[4],(int)uVar16);
                iVar11 = (int)((ulonglong)uVar16 >> 0x20);
                iVar6 = (int)uVar16;
                if (iVar6 != 0) break;
              }
              FUN_0c224d80(puVar3,iVar11,uVar4,uVar8,0x38,uVar17,0x600000000,0x300000000,0x300000000
                           ,0x2703);
              iVar6 = puVar3[4];
              uVar10 = *(uint *)(iVar6 + 0x2c);
              while (uVar16 = CONCAT44(pbVar13,piVar5), uVar10 < 0x32) {
                FUN_0ca3dfe4(0x2cbe1774,0xc81,0);
LAB_0c26dc20:
                pbVar13 = (byte *)((ulonglong)uVar16 >> 0x20);
                uVar12 = (undefined4)uVar16;
                piVar5 = *(int **)(*(int *)(puVar3[4] + 0x38) + iVar6 * 4);
                uVar16 = CONCAT44(piVar5,uVar12);
                iVar6 = *piVar5;
                *piVar5 = iVar6 + -1;
                if (iVar6 + -1 < 1) {
                  FUN_0c210220();
                  uVar16 = CONCAT44(extraout_r1_01,uVar12);
                }
LAB_0c26db24:
                piVar5 = (int *)uVar16;
                FUN_0c224d80(puVar3,(int)((ulonglong)uVar16 >> 0x20),uVar4,uVar8,0x38,uVar17,piVar5,
                             pbVar13,0x300000000,0x300000000,0x2703);
                if (((byte *)0xfffffff4 < pbVar13) &&
                   (iVar6 = *piVar5, *piVar5 = iVar6 + -1, iVar6 + -1 < 1)) {
                  FUN_0c2149a4(puVar3[4],extraout_r1,piVar5,pbVar13);
                }
                iVar6 = puVar3[4];
                uVar10 = *(uint *)(iVar6 + 0x2c);
              }
              piVar5 = *(int **)(*(int *)(iVar6 + 0x38) + 0xc4);
              *piVar5 = *piVar5 + 1;
              FUN_0c224d80(puVar3,0x2703,uVar4,uVar8,0x35,uVar17,piVar5,0xfffffff9,0x300000000,
                           0x300000000,0x2703);
              iVar6 = *piVar5;
              *piVar5 = iVar6 + -1;
              if (iVar6 + -1 < 1) {
                FUN_0c2149a4(puVar3[4],extraout_r1_00,piVar5,0xfffffff9);
                *(undefined8 *)(puVar9 + 2) = uVar14;
              }
              else {
                *(undefined8 *)(puVar9 + 2) = uVar14;
              }
              puVar9 = puVar9 + 2;
              if (puVar3 + 0x24 == puVar9) {
                iVar6 = puVar3[10];
                uVar14 = FUN_0c23c92c(puVar3,2,*(undefined4 *)(iVar6 + 8),
                                      *(undefined4 *)(iVar6 + 0xc),2);
                *(undefined8 *)(iVar6 + 0x10) = uVar14;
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
            uVar16 = FUN_0c231374(puVar3,iVar6,1);
            pbVar13 = (byte *)((ulonglong)uVar16 >> 0x20);
            if (0xd3 < iVar6) goto LAB_0c26dc20;
            goto LAB_0c26db24;
          }
          (*(code *)puVar2[1])(puVar9,puVar3);
        }
        return (undefined4 *)0x0;
      }
      uVar14 = FUN_0c23c92c(puVar2,1,*(undefined4 *)(puVar2[10] + 8),
                            *(undefined4 *)(puVar2[10] + 0xc),1);
      uVar17 = (undefined4)((ulonglong)uVar14 >> 0x20);
      puVar9 = (undefined4 *)uVar14;
      FUN_0c26d0d8(puVar2,uVar17,puVar9,uVar17,puVar2[2],puVar2[3]);
    }
    return puVar9;
  }
  uStack00000008 = CONCAT44(uVar17,iVar6);
  uStack00000020 = unaff_r6 | 0x2700;
  puStack00000000 = unaff_r5;
  puVar2 = (undefined4 *)FUN_0c224d80();
  goto FUN_0c26d152;
FUN_0c26d3a8:
  puVar9 = unaff_r4;
  if ((unaff_r5 == (undefined4 *)0xc7) || (unaff_r5 == (undefined4 *)0xd0)) goto LAB_0c26d158;
  goto joined_r0x0c26d154;
}



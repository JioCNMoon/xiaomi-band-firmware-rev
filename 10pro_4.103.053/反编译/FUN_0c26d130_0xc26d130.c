// FUN_0c26d130 @ 0xc26d130  (thumb)

undefined4 * FUN_0c26d130(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 uVar13;
  uint unaff_r6;
  byte *pbVar14;
  uint *unaff_r7;
  int unaff_r9;
  uint unaff_r11;
  undefined8 uVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  undefined4 *puStack00000000;
  ulonglong uStack00000008;
  uint uStack00000020;
  
code_r0x0c26d130:
  uVar12 = 0;
  iVar2 = unaff_r4[2];
code_r0x0c26d134:
  uStack00000008 = CONCAT44(uVar12,iVar2);
  uStack00000020 = unaff_r6 | 0x2700;
  puStack00000000 = unaff_r5;
  puVar3 = (undefined4 *)FUN_0c224d80();
FUN_0c26d152:
joined_r0x0c26d154:
  puVar10 = unaff_r4;
  if (0xd3 < (int)unaff_r5) {
    puVar3 = *(undefined4 **)(unaff_r9 + 0x10);
    piVar7 = *(int **)(puVar3[0xe] + (int)unaff_r5 * 4);
    iVar2 = *piVar7 + -1;
    *piVar7 = iVar2;
    if (iVar2 < 1) {
      puVar3 = (undefined4 *)FUN_0c210220();
    }
  }
LAB_0c26d158:
  unaff_r11 = unaff_r11 + 1;
  unaff_r4 = puVar10 + 4;
  if (unaff_r7[0x21] == unaff_r11) {
    return puVar3;
  }
  unaff_r5 = (undefined4 *)FUN_0c2330ec();
  unaff_r6 = (uint)*(byte *)(puVar10 + 5);
  puVar3 = unaff_r5;
  switch(*(undefined1 *)((int)puVar10 + 0x15)) {
  case 0:
    goto FUN_0c26d3a8;
  case 1:
  case 2:
    if (puVar10[6] == 0) {
      if (puVar10[7] == 0) {
        uStack00000008 = 0x300000000;
        puStack00000000 = unaff_r5;
        uStack00000020 = unaff_r6 | 0x1d00;
        puVar3 = (undefined4 *)FUN_0c224d80();
        goto FUN_0c26d152;
      }
      *unaff_r7 = 3;
      unaff_r7[1] = 3;
      piVar7 = (int *)0x0;
code_r0x0c26d202:
      FUN_0ca46938(unaff_r7 + 4,0x40,0x2cbe4038,*unaff_r4);
      uStack00000008 = *(undefined8 *)(unaff_r9 + 0x30);
      if (*(char *)((int)puVar10 + 0x15) == '\x02') {
        puStack00000000 = (undefined4 *)0xb;
      }
      else {
        puStack00000000 = (undefined4 *)0x9;
      }
      uVar15 = FUN_0c242cc0();
      uVar11 = (uint)((ulonglong)uVar15 >> 0x20);
      uStack00000008 = 0x300000000;
      puStack00000000 = unaff_r5;
      uStack00000020 = unaff_r6 | 0x1d00;
      puVar3 = (undefined4 *)FUN_0c224d80();
      if (0xfffffff4 < *unaff_r7) goto code_r0x0c26d6f6;
    }
    else {
      FUN_0ca46938(unaff_r7 + 4,0x40,0x2cbe4040,*unaff_r4);
      uStack00000008 = *(ulonglong *)(unaff_r9 + 0x30);
      if (*(char *)((int)puVar10 + 0x15) == '\x02') {
        puStack00000000 = (undefined4 *)0xa;
      }
      else {
        puStack00000000 = (undefined4 *)0x8;
      }
      uVar15 = FUN_0c242cc0();
      uVar11 = (uint)((ulonglong)uVar15 >> 0x20);
      piVar7 = (int *)uVar15;
      iVar2 = puVar10[7];
      *unaff_r7 = uVar11;
      unaff_r7[1] = uVar11;
      if (iVar2 != 0) goto code_r0x0c26d202;
      *unaff_r7 = 0;
      uVar11 = unaff_r7[1];
      uStack00000008 = 0x300000000;
      puStack00000000 = unaff_r5;
      uStack00000020 = unaff_r6 | 0x1d00;
      puVar3 = (undefined4 *)FUN_0c224d80();
      if (uVar11 < 0xfffffff5) goto FUN_0c26d152;
      uVar15 = CONCAT44(3,*unaff_r7);
code_r0x0c26d6f6:
      uVar11 = (uint)((ulonglong)uVar15 >> 0x20);
      iVar2 = *piVar7;
      *piVar7 = iVar2 + -1;
      if (iVar2 + -1 < 1) {
        uVar12 = *(undefined4 *)(unaff_r9 + 0x10);
        *unaff_r7 = uVar11;
        puVar3 = (undefined4 *)FUN_0c2149a4(uVar12,uVar11,piVar7,unaff_r7[1]);
        uVar15 = CONCAT44(*unaff_r7,(int)uVar15);
      }
    }
    uVar8 = (uint)((ulonglong)uVar15 >> 0x20);
    piVar7 = (int *)uVar15;
    iVar2 = uVar8 + 0xc;
    if ((0xfffffff3 < uVar8 && iVar2 != 0) &&
       (iVar4 = *piVar7, *piVar7 = iVar4 + -1, iVar4 + -1 < 1)) {
      puVar3 = (undefined4 *)FUN_0c2149a4(*(undefined4 *)(unaff_r9 + 0x10),iVar2,piVar7,uVar11);
    }
  case 3:
  case 8:
    goto FUN_0c26d152;
  case 4:
    goto code_r0x0c26d130;
  case 5:
    iVar2 = puVar10[6];
    if (puVar10[7] == iVar2 >> 0x1f) {
      uVar12 = 0;
      goto code_r0x0c26d134;
    }
    uVar15 = FUN_0ca9d3b0();
    uVar11 = (uint)((ulonglong)uVar15 >> 0x20);
    uVar8 = uVar11 & 0x7fffffff;
    if (0x7fefffff < uVar8 && (uint)((int)uVar15 == 0) <= 0x7ff00000 - uVar8) {
      iVar2 = 0;
      uVar12 = 0xfffffff4;
      goto code_r0x0c26d134;
    }
    uVar16 = CONCAT44(uVar11 + 0x8007fff4,(int)uVar15);
    break;
  case 6:
    iVar2 = 0;
    uVar11 = puVar10[7] & 0x7fffffff;
    if (0x7fefffff < uVar11 && (uint)(puVar10[6] == 0) <= 0x7ff00000 - uVar11) {
      uVar12 = 0xfffffff4;
      goto code_r0x0c26d134;
    }
    uVar16 = CONCAT44(puVar10[7] + 0x8007fff4,puVar10[6]);
    break;
  case 7:
    uVar16 = 0x300000000;
    break;
  case 9:
    uVar11 = FUN_0c2330ec();
    iVar2 = puVar10[7];
    unaff_r7[1] = uVar11;
    if (iVar2 == 0) {
      puStack00000000 = (undefined4 *)unaff_r7[1];
      uStack00000008 = *(undefined8 *)(unaff_r9 + 0xc0);
      uVar16 = FUN_0c223e3c();
code_r0x0c26d468:
      uVar11 = unaff_r7[1];
      if ((int)uVar11 < 0xd4) goto code_r0x0c26d470;
code_r0x0c26d7b0:
      FUN_0c212368(*(undefined4 *)(unaff_r9 + 0x10),uVar11);
      if (unaff_r5 == (undefined4 *)0xc7) goto code_r0x0c26d7c2;
code_r0x0c26d478:
      if (unaff_r5 != (undefined4 *)0xd0) break;
      uStack00000020 = 0x2700;
    }
    else {
      if (iVar2 == 1) {
        uStack00000008 = *(undefined8 *)(*(int *)(unaff_r9 + 0x28) + 0x10);
        puStack00000000 = (undefined4 *)uVar11;
        uVar16 = FUN_0c223e3c();
        goto code_r0x0c26d468;
      }
      if (iVar2 != -1) goto LAB_0c26d89e;
      uStack00000008 = CONCAT44(unaff_r7[2],unaff_r7[3]);
      puStack00000000 = (undefined4 *)uVar11;
      uVar16 = FUN_0c223e3c();
      uVar11 = unaff_r7[1];
      if (0xd3 < (int)uVar11) goto code_r0x0c26d7b0;
code_r0x0c26d470:
      if (unaff_r5 != (undefined4 *)0xc7) goto code_r0x0c26d478;
code_r0x0c26d7c2:
      uStack00000020 = 0x2701;
    }
    puStack00000000 = unaff_r5;
    uStack00000008 = uVar16;
    uVar15 = FUN_0c224d80();
    iVar2 = (int)((ulonglong)uVar15 >> 0x20);
    puVar3 = (undefined4 *)uVar15;
    puVar10 = unaff_r4;
    if ((0xfffffff4ffffffff < uVar16) &&
       (iVar4 = *(int *)uVar16 + -1, *(int *)uVar16 = iVar4, iVar4 < 1)) goto code_r0x0c26d512;
    goto LAB_0c26d158;
  default:
LAB_0c26d89e:
    puVar3 = (undefined4 *)FUN_0ca47fd4();
    cVar1 = *(char *)((int)puVar3 + 5);
    if (cVar1 == '\x03') {
      pbVar14 = (byte *)puVar3[2];
      iVar2 = func_0x0c5975d8(pbVar14);
      if (((iVar2 != 0) && (*pbVar14 - 0x30 < 10)) ||
         (iVar4 = FUN_0c210f7c(puVar3[4],pbVar14,iVar2), iVar4 == 0)) {
        uVar15 = FUN_0c2310e4(puVar3,pbVar14,iVar2);
        if (((int)((ulonglong)uVar15 >> 0x20) == 6) ||
           (iVar4 = FUN_0c213f98(puVar3[4],(int)uVar15), iVar4 == 0)) {
          return (undefined4 *)0x0;
        }
      }
      puVar10 = (undefined4 *)FUN_0c231374(puVar3,iVar4,1);
      if (0xd3 < iVar4) {
        FUN_0c212368(puVar3[4],iVar4);
      }
    }
    else {
      if (cVar1 != '\b') {
        if (cVar1 == '\0') {
          puVar3 = (undefined4 *)
                   FUN_0c242cc0(puVar3,puVar3[3],*puVar3,*(undefined1 *)(puVar3 + 2),
                                *(undefined1 *)((int)puVar3 + 9),(int)*(short *)((int)puVar3 + 6),
                                puVar3[0xc],puVar3[0xd]);
          return puVar3;
        }
        puVar3 = (undefined4 *)FUN_0ca47fd4();
        puVar10 = puVar3 + 4;
        iVar2 = (*(code *)*puVar3)(puVar10,0xf8);
        if (iVar2 != 0) {
          puVar5 = (undefined4 *)func_0x0c596e18(iVar2,0,0xf8);
          *(undefined1 *)(puVar5 + 1) = 5;
          *puVar5 = 1;
          iVar2 = puVar3[0x14];
          *(undefined4 **)(iVar2 + 4) = puVar5 + 2;
          puVar5[2] = iVar2;
          puVar5[3] = puVar3 + 0x14;
          puVar3[0x14] = puVar5 + 2;
          iVar2 = (*(code *)*puVar3)(puVar10,puVar3[0x10] << 3);
          puVar5[10] = iVar2;
          if (iVar2 != 0) {
            puVar5[4] = puVar3;
            iVar2 = puVar3[0x12];
            *(undefined4 **)(iVar2 + 4) = puVar5 + 5;
            puVar5[5] = iVar2;
            puVar5[6] = puVar3 + 0x12;
            puVar3[0x12] = puVar5 + 5;
            if (0 < (int)puVar3[0x10]) {
              iVar2 = 0;
              do {
                puVar10 = (undefined4 *)(puVar5[10] + iVar2 * 8);
                *puVar10 = 0;
                puVar10[1] = 2;
                iVar2 = iVar2 + 1;
              } while (iVar2 < (int)puVar3[0x10]);
            }
            puVar5[0x10] = 0;
            puVar5[0x11] = 2;
            puVar5[0x12] = 0;
            puVar5[0x13] = 2;
            puVar5[0x14] = 0;
            puVar5[0x15] = 2;
            iVar2 = puVar5[10];
            puVar5[0x38] = puVar5 + 0x38;
            puVar5[0x39] = puVar5 + 0x38;
            uVar15 = FUN_0c23c92c(puVar5);
            *(undefined8 *)(iVar2 + 8) = uVar15;
            uVar16 = FUN_0c242cc0(puVar5,&UNK_0c20f955,0x2ccef414,0,0,0,
                                  *(undefined4 *)(puVar5[10] + 8),*(undefined4 *)(puVar5[10] + 0xc))
            ;
            *(ulonglong *)(puVar5 + 0xc) = uVar16;
            iVar2 = puVar5[10];
            if (0xfffffff4ffffffff < uVar16) {
              *(int *)uVar16 = *(int *)uVar16 + 1;
            }
            *(ulonglong *)(iVar2 + 0x68) = uVar16;
            iVar2 = puVar5[10];
            uVar15 = FUN_0c23c92c(puVar5,1,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc),1
                                 );
            *(undefined8 *)(iVar2 + 0x18) = uVar15;
            uVar12 = 3;
            FUN_0c26d0d8(puVar5,3,*(undefined4 *)(puVar5[10] + 0x18),
                         *(undefined4 *)(puVar5[10] + 0x1c),0x2cd89d40,3);
            puVar3 = (undefined4 *)0x2cd8875c;
            puVar10 = puVar5 + 0x14;
            while( true ) {
              uVar15 = FUN_0c23c92c(puVar5,1,*(undefined4 *)(puVar5[10] + 0x18),
                                    *(undefined4 *)(puVar5[10] + 0x1c),1);
              uVar9 = (undefined4)((ulonglong)uVar15 >> 0x20);
              uVar6 = (undefined4)uVar15;
              puVar3 = puVar3 + 1;
              pbVar14 = (byte *)*puVar3;
              piVar7 = (int *)func_0x0c5975d8(pbVar14);
              if (((piVar7 == (int *)0x0) || (9 < *pbVar14 - 0x30)) &&
                 (iVar2 = FUN_0c210f7c(puVar5[4],pbVar14,piVar7), iVar2 != 0)) break;
              uVar17 = FUN_0c2310e4(puVar5,pbVar14,piVar7);
              iVar4 = (int)((ulonglong)uVar17 >> 0x20);
              if (iVar4 != 6) {
                uVar17 = FUN_0c213f98(puVar5[4],(int)uVar17);
                iVar4 = (int)((ulonglong)uVar17 >> 0x20);
                iVar2 = (int)uVar17;
                if (iVar2 != 0) break;
              }
              FUN_0c224d80(puVar5,iVar4,uVar6,uVar9,0x38,uVar12,0x600000000,0x300000000,0x300000000,
                           0x2703);
              iVar2 = puVar5[4];
              uVar11 = *(uint *)(iVar2 + 0x2c);
              while (uVar17 = CONCAT44(pbVar14,piVar7), uVar11 < 0x32) {
                FUN_0ca3dfe4(0x2cbe1774,0xc81,0);
LAB_0c26dc20:
                pbVar14 = (byte *)((ulonglong)uVar17 >> 0x20);
                uVar13 = (undefined4)uVar17;
                piVar7 = *(int **)(*(int *)(puVar5[4] + 0x38) + iVar2 * 4);
                uVar17 = CONCAT44(piVar7,uVar13);
                iVar2 = *piVar7;
                *piVar7 = iVar2 + -1;
                if (iVar2 + -1 < 1) {
                  FUN_0c210220();
                  uVar17 = CONCAT44(extraout_r1_01,uVar13);
                }
LAB_0c26db24:
                piVar7 = (int *)uVar17;
                FUN_0c224d80(puVar5,(int)((ulonglong)uVar17 >> 0x20),uVar6,uVar9,0x38,uVar12,piVar7,
                             pbVar14,0x300000000,0x300000000,0x2703);
                if (((byte *)0xfffffff4 < pbVar14) &&
                   (iVar2 = *piVar7, *piVar7 = iVar2 + -1, iVar2 + -1 < 1)) {
                  FUN_0c2149a4(puVar5[4],extraout_r1,piVar7,pbVar14);
                }
                iVar2 = puVar5[4];
                uVar11 = *(uint *)(iVar2 + 0x2c);
              }
              piVar7 = *(int **)(*(int *)(iVar2 + 0x38) + 0xc4);
              *piVar7 = *piVar7 + 1;
              FUN_0c224d80(puVar5,0x2703,uVar6,uVar9,0x35,uVar12,piVar7,0xfffffff9,0x300000000,
                           0x300000000,0x2703);
              iVar2 = *piVar7;
              *piVar7 = iVar2 + -1;
              if (iVar2 + -1 < 1) {
                FUN_0c2149a4(puVar5[4],extraout_r1_00,piVar7,0xfffffff9);
                *(undefined8 *)(puVar10 + 2) = uVar15;
              }
              else {
                *(undefined8 *)(puVar10 + 2) = uVar15;
              }
              puVar10 = puVar10 + 2;
              if (puVar5 + 0x24 == puVar10) {
                iVar2 = puVar5[10];
                uVar15 = FUN_0c23c92c(puVar5,2,*(undefined4 *)(iVar2 + 8),
                                      *(undefined4 *)(iVar2 + 0xc),2);
                *(undefined8 *)(iVar2 + 0x10) = uVar15;
                uVar12 = *(undefined4 *)(puVar5[10] + 0x10);
                if (*(int *)(puVar5[10] + 0x14) != -1) {
                  uVar12 = 0;
                }
                uVar12 = FUN_0c23c7b4(puVar5,uVar12,1);
                puVar5[9] = uVar12;
                FUN_0c23a55c(puVar5,puVar5 + 9,0,0x32,10);
                return puVar5;
              }
            }
            uVar17 = FUN_0c231374(puVar5,iVar2,1);
            pbVar14 = (byte *)((ulonglong)uVar17 >> 0x20);
            if (0xd3 < iVar2) goto LAB_0c26dc20;
            goto LAB_0c26db24;
          }
          (*(code *)puVar3[1])(puVar10,puVar5);
        }
        return (undefined4 *)0x0;
      }
      uVar15 = FUN_0c23c92c(puVar3,1,*(undefined4 *)(puVar3[10] + 8),
                            *(undefined4 *)(puVar3[10] + 0xc),1);
      uVar12 = (undefined4)((ulonglong)uVar15 >> 0x20);
      puVar10 = (undefined4 *)uVar15;
      FUN_0c26d0d8(puVar3,uVar12,puVar10,uVar12,puVar3[2],puVar3[3]);
    }
    return puVar10;
  }
  unaff_r7[1] = (uint)(uVar16 >> 0x20);
  uStack00000020 = unaff_r6 | 0x2700;
  puStack00000000 = unaff_r5;
  uStack00000008 = uVar16;
  puVar3 = (undefined4 *)FUN_0c224d80();
  iVar2 = unaff_r7[1] + 0xc;
  if ((0xfffffff3 < unaff_r7[1] && iVar2 != 0) &&
     (iVar4 = *(int *)uVar16 + -1, *(int *)uVar16 = iVar4, iVar4 < 1)) {
code_r0x0c26d512:
    puVar3 = (undefined4 *)
             FUN_0c2149a4(*(undefined4 *)(unaff_r9 + 0x10),iVar2,(int)uVar16,(int)(uVar16 >> 0x20));
  }
  goto FUN_0c26d152;
FUN_0c26d3a8:
  puVar10 = unaff_r4;
  if ((unaff_r5 == (undefined4 *)0xc7) || (unaff_r5 == (undefined4 *)0xd0)) goto LAB_0c26d158;
  goto joined_r0x0c26d154;
}



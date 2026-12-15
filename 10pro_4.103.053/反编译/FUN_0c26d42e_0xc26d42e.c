// FUN_0c26d42e @ 0xc26d42e  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_0c26d42e(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 uVar13;
  byte *pbVar14;
  uint *unaff_r7;
  int unaff_r9;
  uint unaff_r11;
  ulonglong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 uVar18;
  
code_r0x0c26d42e:
  uVar4 = FUN_0c2330ec();
  iVar11 = unaff_r4[3];
  unaff_r7[1] = uVar4;
  if (iVar11 == 0) {
    uVar15 = FUN_0c223e3c();
  }
  else {
    if (iVar11 != 1) {
      if (iVar11 == -1) {
        uVar15 = FUN_0c223e3c();
        uVar4 = unaff_r7[1];
        goto joined_r0x0c26d46c;
      }
LAB_0c26d89e:
      puVar3 = (undefined4 *)FUN_0ca47fd4();
      cVar1 = *(char *)((int)puVar3 + 5);
      if (cVar1 == '\x03') {
        pbVar14 = (byte *)puVar3[2];
        iVar11 = func_0x0c5975d8(pbVar14);
        if (((iVar11 != 0) && (*pbVar14 - 0x30 < 10)) ||
           (iVar12 = FUN_0c210f7c(puVar3[4],pbVar14,iVar11), iVar12 == 0)) {
          uVar16 = FUN_0c2310e4(puVar3,pbVar14,iVar11);
          if (((int)((ulonglong)uVar16 >> 0x20) == 6) ||
             (iVar12 = FUN_0c213f98(puVar3[4],(int)uVar16), iVar12 == 0)) {
            return (undefined4 *)0x0;
          }
        }
        puVar10 = (undefined4 *)FUN_0c231374(puVar3,iVar12,1);
        if (0xd3 < iVar12) {
          FUN_0c212368(puVar3[4],iVar12);
        }
        return puVar10;
      }
      if (cVar1 == '\b') {
        uVar16 = FUN_0c23c92c(puVar3,1,*(undefined4 *)(puVar3[10] + 8),
                              *(undefined4 *)(puVar3[10] + 0xc),1);
        uVar18 = (undefined4)((ulonglong)uVar16 >> 0x20);
        FUN_0c26d0d8(puVar3,uVar18,(undefined4 *)uVar16,uVar18,puVar3[2],puVar3[3]);
        return (undefined4 *)uVar16;
      }
      if (cVar1 == '\0') {
        puVar3 = (undefined4 *)
                 FUN_0c242cc0(puVar3,puVar3[3],*puVar3,*(undefined1 *)(puVar3 + 2),
                              *(undefined1 *)((int)puVar3 + 9),(int)*(short *)((int)puVar3 + 6),
                              puVar3[0xc],puVar3[0xd]);
        return puVar3;
      }
      puVar3 = (undefined4 *)FUN_0ca47fd4();
      puVar10 = puVar3 + 4;
      iVar11 = (*(code *)*puVar3)(puVar10,0xf8);
      if (iVar11 != 0) {
        puVar5 = (undefined4 *)func_0x0c596e18(iVar11,0,0xf8);
        *(undefined1 *)(puVar5 + 1) = 5;
        *puVar5 = 1;
        iVar11 = puVar3[0x14];
        *(undefined4 **)(iVar11 + 4) = puVar5 + 2;
        puVar5[2] = iVar11;
        puVar5[3] = puVar3 + 0x14;
        puVar3[0x14] = puVar5 + 2;
        iVar11 = (*(code *)*puVar3)(puVar10,puVar3[0x10] << 3);
        puVar5[10] = iVar11;
        if (iVar11 != 0) {
          puVar5[4] = puVar3;
          iVar11 = puVar3[0x12];
          *(undefined4 **)(iVar11 + 4) = puVar5 + 5;
          puVar5[5] = iVar11;
          puVar5[6] = puVar3 + 0x12;
          puVar3[0x12] = puVar5 + 5;
          if (0 < (int)puVar3[0x10]) {
            iVar11 = 0;
            do {
              puVar10 = (undefined4 *)(puVar5[10] + iVar11 * 8);
              *puVar10 = 0;
              puVar10[1] = 2;
              iVar11 = iVar11 + 1;
            } while (iVar11 < (int)puVar3[0x10]);
          }
          puVar5[0x10] = 0;
          puVar5[0x11] = 2;
          puVar5[0x12] = 0;
          puVar5[0x13] = 2;
          puVar5[0x14] = 0;
          puVar5[0x15] = 2;
          iVar11 = puVar5[10];
          puVar5[0x38] = puVar5 + 0x38;
          puVar5[0x39] = puVar5 + 0x38;
          uVar16 = FUN_0c23c92c(puVar5);
          *(undefined8 *)(iVar11 + 8) = uVar16;
          uVar15 = FUN_0c242cc0(puVar5,&UNK_0c20f955,0x2ccef414,0,0,0,
                                *(undefined4 *)(puVar5[10] + 8),*(undefined4 *)(puVar5[10] + 0xc));
          *(ulonglong *)(puVar5 + 0xc) = uVar15;
          iVar11 = puVar5[10];
          if (0xfffffff4ffffffff < uVar15) {
            *(int *)uVar15 = *(int *)uVar15 + 1;
          }
          *(ulonglong *)(iVar11 + 0x68) = uVar15;
          iVar11 = puVar5[10];
          uVar16 = FUN_0c23c92c(puVar5,1,*(undefined4 *)(iVar11 + 8),*(undefined4 *)(iVar11 + 0xc),1
                               );
          *(undefined8 *)(iVar11 + 0x18) = uVar16;
          uVar18 = 3;
          FUN_0c26d0d8(puVar5,3,*(undefined4 *)(puVar5[10] + 0x18),
                       *(undefined4 *)(puVar5[10] + 0x1c),0x2cd89d40,3);
          puVar3 = (undefined4 *)0x2cd8875c;
          puVar10 = puVar5 + 0x14;
          while( true ) {
            uVar16 = FUN_0c23c92c(puVar5,1,*(undefined4 *)(puVar5[10] + 0x18),
                                  *(undefined4 *)(puVar5[10] + 0x1c),1);
            uVar9 = (undefined4)((ulonglong)uVar16 >> 0x20);
            uVar6 = (undefined4)uVar16;
            puVar3 = puVar3 + 1;
            pbVar14 = (byte *)*puVar3;
            piVar7 = (int *)func_0x0c5975d8(pbVar14);
            if (((piVar7 == (int *)0x0) || (9 < *pbVar14 - 0x30)) &&
               (iVar11 = FUN_0c210f7c(puVar5[4],pbVar14,piVar7), iVar11 != 0)) break;
            uVar17 = FUN_0c2310e4(puVar5,pbVar14,piVar7);
            iVar12 = (int)((ulonglong)uVar17 >> 0x20);
            if (iVar12 != 6) {
              uVar17 = FUN_0c213f98(puVar5[4],(int)uVar17);
              iVar12 = (int)((ulonglong)uVar17 >> 0x20);
              iVar11 = (int)uVar17;
              if (iVar11 != 0) break;
            }
            FUN_0c224d80(puVar5,iVar12,uVar6,uVar9,0x38,uVar18,0x600000000,0x300000000,0x300000000,
                         0x2703);
            iVar11 = puVar5[4];
            uVar4 = *(uint *)(iVar11 + 0x2c);
            while (uVar17 = CONCAT44(pbVar14,piVar7), uVar4 < 0x32) {
              FUN_0ca3dfe4(0x2cbe1774,0xc81,0);
LAB_0c26dc20:
              pbVar14 = (byte *)((ulonglong)uVar17 >> 0x20);
              uVar13 = (undefined4)uVar17;
              piVar7 = *(int **)(*(int *)(puVar5[4] + 0x38) + iVar11 * 4);
              uVar17 = CONCAT44(piVar7,uVar13);
              iVar11 = *piVar7;
              *piVar7 = iVar11 + -1;
              if (iVar11 + -1 < 1) {
                FUN_0c210220();
                uVar17 = CONCAT44(extraout_r1_01,uVar13);
              }
LAB_0c26db24:
              piVar7 = (int *)uVar17;
              FUN_0c224d80(puVar5,(int)((ulonglong)uVar17 >> 0x20),uVar6,uVar9,0x38,uVar18,piVar7,
                           pbVar14,0x300000000,0x300000000,0x2703);
              if (((byte *)0xfffffff4 < pbVar14) &&
                 (iVar11 = *piVar7, *piVar7 = iVar11 + -1, iVar11 + -1 < 1)) {
                FUN_0c2149a4(puVar5[4],extraout_r1,piVar7,pbVar14);
              }
              iVar11 = puVar5[4];
              uVar4 = *(uint *)(iVar11 + 0x2c);
            }
            piVar7 = *(int **)(*(int *)(iVar11 + 0x38) + 0xc4);
            *piVar7 = *piVar7 + 1;
            FUN_0c224d80(puVar5,0x2703,uVar6,uVar9,0x35,uVar18,piVar7,0xfffffff9,0x300000000,
                         0x300000000,0x2703);
            iVar11 = *piVar7;
            *piVar7 = iVar11 + -1;
            if (iVar11 + -1 < 1) {
              FUN_0c2149a4(puVar5[4],extraout_r1_00,piVar7,0xfffffff9);
              *(undefined8 *)(puVar10 + 2) = uVar16;
            }
            else {
              *(undefined8 *)(puVar10 + 2) = uVar16;
            }
            puVar10 = puVar10 + 2;
            if (puVar5 + 0x24 == puVar10) {
              iVar11 = puVar5[10];
              uVar16 = FUN_0c23c92c(puVar5,2,*(undefined4 *)(iVar11 + 8),
                                    *(undefined4 *)(iVar11 + 0xc),2);
              *(undefined8 *)(iVar11 + 0x10) = uVar16;
              uVar18 = *(undefined4 *)(puVar5[10] + 0x10);
              if (*(int *)(puVar5[10] + 0x14) != -1) {
                uVar18 = 0;
              }
              uVar18 = FUN_0c23c7b4(puVar5,uVar18,1);
              puVar5[9] = uVar18;
              FUN_0c23a55c(puVar5,puVar5 + 9,0,0x32,10);
              return puVar5;
            }
          }
          uVar17 = FUN_0c231374(puVar5,iVar11,1);
          pbVar14 = (byte *)((ulonglong)uVar17 >> 0x20);
          if (0xd3 < iVar11) goto LAB_0c26dc20;
          goto LAB_0c26db24;
        }
        (*(code *)puVar3[1])(puVar10,puVar5);
      }
      return (undefined4 *)0x0;
    }
    uVar15 = FUN_0c223e3c();
  }
  uVar4 = unaff_r7[1];
joined_r0x0c26d46c:
  if (0xd3 < (int)uVar4) {
    FUN_0c212368(*(undefined4 *)(unaff_r9 + 0x10),uVar4);
  }
  if ((unaff_r5 != (undefined4 *)0xc7) && (puVar3 = unaff_r5, unaff_r5 != (undefined4 *)0xd0))
  goto LAB_0c26d4da;
  uVar16 = FUN_0c224d80();
  iVar11 = (int)((ulonglong)uVar16 >> 0x20);
  puVar3 = (undefined4 *)uVar16;
  puVar10 = unaff_r4;
  if (uVar15 < 0xfffffff500000000) goto LAB_0c26d158;
  iVar12 = *(int *)uVar15 + -1;
  *(int *)uVar15 = iVar12;
  if (0 < iVar12) goto LAB_0c26d158;
LAB_0c26d512:
  puVar3 = unaff_r5;
  puVar5 = (undefined4 *)
           FUN_0c2149a4(*(undefined4 *)(unaff_r9 + 0x10),iVar11,(int)uVar15,(int)(uVar15 >> 0x20));
FUN_0c26d152:
  puVar2 = puVar3;
joined_r0x0c26d154:
  puVar3 = puVar5;
  puVar10 = unaff_r4;
  if (0xd3 < (int)puVar2) {
    puVar3 = *(undefined4 **)(unaff_r9 + 0x10);
    piVar7 = *(int **)(puVar3[0xe] + (int)puVar2 * 4);
    iVar11 = *piVar7 + -1;
    *piVar7 = iVar11;
    if (iVar11 < 1) {
      puVar3 = (undefined4 *)FUN_0c210220();
    }
  }
LAB_0c26d158:
  unaff_r11 = unaff_r11 + 1;
  unaff_r4 = puVar10 + 4;
  if (unaff_r7[0x21] == unaff_r11) {
    return puVar3;
  }
  puVar3 = (undefined4 *)FUN_0c2330ec();
  puVar5 = puVar3;
  unaff_r5 = puVar3;
  switch(*(undefined1 *)((int)puVar10 + 0x15)) {
  case 0:
    goto FUN_0c26d3a8;
  case 1:
  case 2:
    goto FUN_0c26d1ac;
  case 3:
  case 8:
    goto FUN_0c26d152;
  case 4:
    break;
  case 5:
    if (puVar10[7] == (int)puVar10[6] >> 0x1f) break;
    uVar16 = FUN_0ca9d3b0();
    uVar4 = (uint)((ulonglong)uVar16 >> 0x20);
    uVar8 = uVar4 & 0x7fffffff;
    if (0x7fefffff < uVar8 && (uint)((int)uVar16 == 0) <= 0x7ff00000 - uVar8) break;
    uVar15 = CONCAT44(uVar4 + 0x8007fff4,(int)uVar16);
LAB_0c26d4da:
    unaff_r7[1] = (uint)(uVar15 >> 0x20);
    puVar5 = (undefined4 *)FUN_0c224d80();
    iVar11 = unaff_r7[1] + 0xc;
    if ((unaff_r7[1] < 0xfffffff4 || iVar11 == 0) ||
       (iVar12 = *(int *)uVar15 + -1, *(int *)uVar15 = iVar12, unaff_r5 = puVar3, 0 < iVar12))
    goto FUN_0c26d152;
    goto LAB_0c26d512;
  case 6:
    uVar4 = puVar10[7] & 0x7fffffff;
    if (uVar4 < 0x7ff00000 || 0x7ff00000 - uVar4 < (uint)(puVar10[6] == 0)) {
      uVar15 = CONCAT44(puVar10[7] + 0x8007fff4,puVar10[6]);
      goto LAB_0c26d4da;
    }
    break;
  case 7:
    uVar15 = 0x300000000;
    goto LAB_0c26d4da;
  case 9:
    goto code_r0x0c26d42e;
  default:
    goto LAB_0c26d89e;
  }
  puVar5 = (undefined4 *)FUN_0c224d80();
  goto FUN_0c26d152;
FUN_0c26d1ac:
  if (puVar10[6] == 0) {
    if (puVar10[7] == 0) {
      puVar5 = (undefined4 *)FUN_0c224d80();
      goto FUN_0c26d152;
    }
    *unaff_r7 = 3;
    unaff_r7[1] = 3;
    piVar7 = (int *)0x0;
LAB_0c26d202:
    FUN_0ca46938(unaff_r7 + 4,0x40,0x2cbe4038,*unaff_r4);
    uVar16 = FUN_0c242cc0();
    uVar4 = (uint)((ulonglong)uVar16 >> 0x20);
    puVar5 = (undefined4 *)FUN_0c224d80();
    if (0xfffffff4 < *unaff_r7) goto LAB_0c26d6f6;
  }
  else {
    FUN_0ca46938(unaff_r7 + 4,0x40,0x2cbe4040,*unaff_r4);
    uVar16 = FUN_0c242cc0();
    uVar4 = (uint)((ulonglong)uVar16 >> 0x20);
    piVar7 = (int *)uVar16;
    iVar11 = puVar10[7];
    *unaff_r7 = uVar4;
    unaff_r7[1] = uVar4;
    if (iVar11 != 0) goto LAB_0c26d202;
    *unaff_r7 = 0;
    uVar4 = unaff_r7[1];
    puVar5 = (undefined4 *)FUN_0c224d80();
    if (uVar4 < 0xfffffff5) goto FUN_0c26d152;
    uVar16 = CONCAT44(3,*unaff_r7);
LAB_0c26d6f6:
    uVar4 = (uint)((ulonglong)uVar16 >> 0x20);
    iVar11 = *piVar7;
    *piVar7 = iVar11 + -1;
    if (iVar11 + -1 < 1) {
      uVar18 = *(undefined4 *)(unaff_r9 + 0x10);
      *unaff_r7 = uVar4;
      puVar5 = (undefined4 *)FUN_0c2149a4(uVar18,uVar4,piVar7,unaff_r7[1]);
      uVar16 = CONCAT44(*unaff_r7,(int)uVar16);
    }
  }
  uVar8 = (uint)((ulonglong)uVar16 >> 0x20);
  piVar7 = (int *)uVar16;
  iVar11 = uVar8 + 0xc;
  if ((0xfffffff3 < uVar8 && iVar11 != 0) &&
     (iVar12 = *piVar7, *piVar7 = iVar12 + -1, iVar12 + -1 < 1)) {
    puVar5 = (undefined4 *)FUN_0c2149a4(*(undefined4 *)(unaff_r9 + 0x10),iVar11,piVar7,uVar4);
  }
  goto FUN_0c26d152;
FUN_0c26d3a8:
  puVar10 = unaff_r4;
  if ((puVar3 == (undefined4 *)0xc7) || (puVar2 = puVar3, puVar3 == (undefined4 *)0xd0))
  goto LAB_0c26d158;
  goto joined_r0x0c26d154;
}



// FUN_0c26d3a8 @ 0xc26d3a8  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_0c26d3a8(undefined4 *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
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
  byte *pbVar13;
  uint *unaff_r7;
  int unaff_r9;
  uint unaff_r11;
  undefined8 uVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  undefined4 uVar17;
  
code_r0x0c26d3a8:
  puVar2 = unaff_r4;
  if (param_1 == (undefined4 *)0xc7) goto LAB_0c26d158;
  if (param_1 == (undefined4 *)0xd0) goto LAB_0c26d158;
joined_r0x0c26d3b6:
  puVar2 = unaff_r4;
  if (0xd3 < (int)unaff_r5) {
    param_1 = *(undefined4 **)(unaff_r9 + 0x10);
    piVar6 = *(int **)(param_1[0xe] + (int)unaff_r5 * 4);
    iVar11 = *piVar6 + -1;
    *piVar6 = iVar11;
    if (iVar11 < 1) {
      param_1 = (undefined4 *)FUN_0c210220();
    }
  }
LAB_0c26d158:
  unaff_r11 = unaff_r11 + 1;
  unaff_r4 = puVar2 + 4;
  if (unaff_r7[0x21] == unaff_r11) {
    return param_1;
  }
  unaff_r5 = (undefined4 *)FUN_0c2330ec();
  param_1 = unaff_r5;
  switch(*(undefined1 *)((int)puVar2 + 0x15)) {
  case 0:
    goto code_r0x0c26d3a8;
  case 1:
  case 2:
    if (puVar2[6] == 0) {
      if (puVar2[7] == 0) {
        param_1 = (undefined4 *)FUN_0c224d80();
        goto FUN_0c26d152;
      }
      *unaff_r7 = 3;
      unaff_r7[1] = 3;
      piVar6 = (int *)0x0;
LAB_0c26d202:
      FUN_0ca46938(unaff_r7 + 4,0x40,0x2cbe4038,*unaff_r4);
      uVar14 = FUN_0c242cc0();
      uVar10 = (uint)((ulonglong)uVar14 >> 0x20);
      param_1 = (undefined4 *)FUN_0c224d80();
      if (0xfffffff4 < *unaff_r7) goto LAB_0c26d6f6;
    }
    else {
      FUN_0ca46938(unaff_r7 + 4,0x40,0x2cbe4040,*unaff_r4);
      uVar14 = FUN_0c242cc0();
      uVar10 = (uint)((ulonglong)uVar14 >> 0x20);
      piVar6 = (int *)uVar14;
      iVar11 = puVar2[7];
      *unaff_r7 = uVar10;
      unaff_r7[1] = uVar10;
      if (iVar11 != 0) goto LAB_0c26d202;
      *unaff_r7 = 0;
      uVar10 = unaff_r7[1];
      param_1 = (undefined4 *)FUN_0c224d80();
      if (uVar10 < 0xfffffff5) goto FUN_0c26d152;
      uVar14 = CONCAT44(3,*unaff_r7);
LAB_0c26d6f6:
      uVar10 = (uint)((ulonglong)uVar14 >> 0x20);
      iVar11 = *piVar6;
      *piVar6 = iVar11 + -1;
      if (iVar11 + -1 < 1) {
        uVar17 = *(undefined4 *)(unaff_r9 + 0x10);
        *unaff_r7 = uVar10;
        param_1 = (undefined4 *)FUN_0c2149a4(uVar17,uVar10,piVar6,unaff_r7[1]);
        uVar14 = CONCAT44(*unaff_r7,(int)uVar14);
      }
    }
    uVar7 = (uint)((ulonglong)uVar14 >> 0x20);
    piVar6 = (int *)uVar14;
    iVar11 = uVar7 + 0xc;
    if ((0xfffffff3 < uVar7 && iVar11 != 0) &&
       (iVar3 = *piVar6, *piVar6 = iVar3 + -1, iVar3 + -1 < 1)) {
      param_1 = (undefined4 *)FUN_0c2149a4(*(undefined4 *)(unaff_r9 + 0x10),iVar11,piVar6,uVar10);
    }
  case 3:
  case 8:
    goto FUN_0c26d152;
  case 4:
    break;
  case 5:
    if (puVar2[7] != (int)puVar2[6] >> 0x1f) {
      uVar14 = FUN_0ca9d3b0();
      uVar10 = (uint)((ulonglong)uVar14 >> 0x20);
      uVar7 = uVar10 & 0x7fffffff;
      if (uVar7 < 0x7ff00000 || 0x7ff00000 - uVar7 < (uint)((int)uVar14 == 0)) {
        uVar15 = CONCAT44(uVar10 + 0x8007fff4,(int)uVar14);
        goto code_r0x0c26d4da;
      }
    }
    break;
  case 6:
    uVar10 = puVar2[7] & 0x7fffffff;
    if (uVar10 < 0x7ff00000 || 0x7ff00000 - uVar10 < (uint)(puVar2[6] == 0)) {
      uVar15 = CONCAT44(puVar2[7] + 0x8007fff4,puVar2[6]);
      goto code_r0x0c26d4da;
    }
    break;
  case 7:
    uVar15 = 0x300000000;
code_r0x0c26d4da:
    unaff_r7[1] = (uint)(uVar15 >> 0x20);
    param_1 = (undefined4 *)FUN_0c224d80();
    iVar11 = unaff_r7[1] + 0xc;
    if ((unaff_r7[1] < 0xfffffff4 || iVar11 == 0) ||
       (iVar3 = *(int *)uVar15 + -1, *(int *)uVar15 = iVar3, 0 < iVar3)) goto FUN_0c26d152;
    goto code_r0x0c26d512;
  case 9:
    uVar10 = FUN_0c2330ec();
    iVar11 = puVar2[7];
    unaff_r7[1] = uVar10;
    if (iVar11 == 0) {
      uVar15 = FUN_0c223e3c();
code_r0x0c26d468:
      uVar10 = unaff_r7[1];
    }
    else {
      if (iVar11 == 1) {
        uVar15 = FUN_0c223e3c();
        goto code_r0x0c26d468;
      }
      if (iVar11 != -1) goto LAB_0c26d89e;
      uVar15 = FUN_0c223e3c();
      uVar10 = unaff_r7[1];
    }
    if (0xd3 < (int)uVar10) {
      FUN_0c212368(*(undefined4 *)(unaff_r9 + 0x10),uVar10);
    }
    if ((unaff_r5 != (undefined4 *)0xc7) && (unaff_r5 != (undefined4 *)0xd0)) goto code_r0x0c26d4da;
    uVar14 = FUN_0c224d80();
    iVar11 = (int)((ulonglong)uVar14 >> 0x20);
    param_1 = (undefined4 *)uVar14;
    puVar2 = unaff_r4;
    if ((uVar15 < 0xfffffff500000000) ||
       (iVar3 = *(int *)uVar15 + -1, *(int *)uVar15 = iVar3, 0 < iVar3)) goto LAB_0c26d158;
code_r0x0c26d512:
    param_1 = (undefined4 *)
              FUN_0c2149a4(*(undefined4 *)(unaff_r9 + 0x10),iVar11,(int)uVar15,(int)(uVar15 >> 0x20)
                          );
FUN_0c26d152:
    goto joined_r0x0c26d3b6;
  default:
LAB_0c26d89e:
    puVar2 = (undefined4 *)FUN_0ca47fd4();
    cVar1 = *(char *)((int)puVar2 + 5);
    if (cVar1 == '\x03') {
      pbVar13 = (byte *)puVar2[2];
      iVar11 = func_0x0c5975d8(pbVar13);
      if (((iVar11 != 0) && (*pbVar13 - 0x30 < 10)) ||
         (iVar3 = FUN_0c210f7c(puVar2[4],pbVar13,iVar11), iVar3 == 0)) {
        uVar14 = FUN_0c2310e4(puVar2,pbVar13,iVar11);
        if (((int)((ulonglong)uVar14 >> 0x20) == 6) ||
           (iVar3 = FUN_0c213f98(puVar2[4],(int)uVar14), iVar3 == 0)) {
          return (undefined4 *)0x0;
        }
      }
      puVar9 = (undefined4 *)FUN_0c231374(puVar2,iVar3,1);
      if (0xd3 < iVar3) {
        FUN_0c212368(puVar2[4],iVar3);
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
        iVar11 = (*(code *)*puVar2)(puVar9,0xf8);
        if (iVar11 != 0) {
          puVar4 = (undefined4 *)func_0x0c596e18(iVar11,0,0xf8);
          *(undefined1 *)(puVar4 + 1) = 5;
          *puVar4 = 1;
          iVar11 = puVar2[0x14];
          *(undefined4 **)(iVar11 + 4) = puVar4 + 2;
          puVar4[2] = iVar11;
          puVar4[3] = puVar2 + 0x14;
          puVar2[0x14] = puVar4 + 2;
          iVar11 = (*(code *)*puVar2)(puVar9,puVar2[0x10] << 3);
          puVar4[10] = iVar11;
          if (iVar11 != 0) {
            puVar4[4] = puVar2;
            iVar11 = puVar2[0x12];
            *(undefined4 **)(iVar11 + 4) = puVar4 + 5;
            puVar4[5] = iVar11;
            puVar4[6] = puVar2 + 0x12;
            puVar2[0x12] = puVar4 + 5;
            if (0 < (int)puVar2[0x10]) {
              iVar11 = 0;
              do {
                puVar9 = (undefined4 *)(puVar4[10] + iVar11 * 8);
                *puVar9 = 0;
                puVar9[1] = 2;
                iVar11 = iVar11 + 1;
              } while (iVar11 < (int)puVar2[0x10]);
            }
            puVar4[0x10] = 0;
            puVar4[0x11] = 2;
            puVar4[0x12] = 0;
            puVar4[0x13] = 2;
            puVar4[0x14] = 0;
            puVar4[0x15] = 2;
            iVar11 = puVar4[10];
            puVar4[0x38] = puVar4 + 0x38;
            puVar4[0x39] = puVar4 + 0x38;
            uVar14 = FUN_0c23c92c(puVar4);
            *(undefined8 *)(iVar11 + 8) = uVar14;
            uVar15 = FUN_0c242cc0(puVar4,&UNK_0c20f955,0x2ccef414,0,0,0,
                                  *(undefined4 *)(puVar4[10] + 8),*(undefined4 *)(puVar4[10] + 0xc))
            ;
            *(ulonglong *)(puVar4 + 0xc) = uVar15;
            iVar11 = puVar4[10];
            if (0xfffffff4ffffffff < uVar15) {
              *(int *)uVar15 = *(int *)uVar15 + 1;
            }
            *(ulonglong *)(iVar11 + 0x68) = uVar15;
            iVar11 = puVar4[10];
            uVar14 = FUN_0c23c92c(puVar4,1,*(undefined4 *)(iVar11 + 8),*(undefined4 *)(iVar11 + 0xc)
                                  ,1);
            *(undefined8 *)(iVar11 + 0x18) = uVar14;
            uVar17 = 3;
            FUN_0c26d0d8(puVar4,3,*(undefined4 *)(puVar4[10] + 0x18),
                         *(undefined4 *)(puVar4[10] + 0x1c),0x2cd89d40,3);
            puVar2 = (undefined4 *)0x2cd8875c;
            puVar9 = puVar4 + 0x14;
            while( true ) {
              uVar14 = FUN_0c23c92c(puVar4,1,*(undefined4 *)(puVar4[10] + 0x18),
                                    *(undefined4 *)(puVar4[10] + 0x1c),1);
              uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
              uVar5 = (undefined4)uVar14;
              puVar2 = puVar2 + 1;
              pbVar13 = (byte *)*puVar2;
              piVar6 = (int *)func_0x0c5975d8(pbVar13);
              if (((piVar6 == (int *)0x0) || (9 < *pbVar13 - 0x30)) &&
                 (iVar11 = FUN_0c210f7c(puVar4[4],pbVar13,piVar6), iVar11 != 0)) break;
              uVar16 = FUN_0c2310e4(puVar4,pbVar13,piVar6);
              iVar3 = (int)((ulonglong)uVar16 >> 0x20);
              if (iVar3 != 6) {
                uVar16 = FUN_0c213f98(puVar4[4],(int)uVar16);
                iVar3 = (int)((ulonglong)uVar16 >> 0x20);
                iVar11 = (int)uVar16;
                if (iVar11 != 0) break;
              }
              FUN_0c224d80(puVar4,iVar3,uVar5,uVar8,0x38,uVar17,0x600000000,0x300000000,0x300000000,
                           0x2703);
              iVar11 = puVar4[4];
              uVar10 = *(uint *)(iVar11 + 0x2c);
              while (uVar16 = CONCAT44(pbVar13,piVar6), uVar10 < 0x32) {
                FUN_0ca3dfe4(0x2cbe1774,0xc81,0);
LAB_0c26dc20:
                pbVar13 = (byte *)((ulonglong)uVar16 >> 0x20);
                uVar12 = (undefined4)uVar16;
                piVar6 = *(int **)(*(int *)(puVar4[4] + 0x38) + iVar11 * 4);
                uVar16 = CONCAT44(piVar6,uVar12);
                iVar11 = *piVar6;
                *piVar6 = iVar11 + -1;
                if (iVar11 + -1 < 1) {
                  FUN_0c210220();
                  uVar16 = CONCAT44(extraout_r1_01,uVar12);
                }
LAB_0c26db24:
                piVar6 = (int *)uVar16;
                FUN_0c224d80(puVar4,(int)((ulonglong)uVar16 >> 0x20),uVar5,uVar8,0x38,uVar17,piVar6,
                             pbVar13,0x300000000,0x300000000,0x2703);
                if (((byte *)0xfffffff4 < pbVar13) &&
                   (iVar11 = *piVar6, *piVar6 = iVar11 + -1, iVar11 + -1 < 1)) {
                  FUN_0c2149a4(puVar4[4],extraout_r1,piVar6,pbVar13);
                }
                iVar11 = puVar4[4];
                uVar10 = *(uint *)(iVar11 + 0x2c);
              }
              piVar6 = *(int **)(*(int *)(iVar11 + 0x38) + 0xc4);
              *piVar6 = *piVar6 + 1;
              FUN_0c224d80(puVar4,0x2703,uVar5,uVar8,0x35,uVar17,piVar6,0xfffffff9,0x300000000,
                           0x300000000,0x2703);
              iVar11 = *piVar6;
              *piVar6 = iVar11 + -1;
              if (iVar11 + -1 < 1) {
                FUN_0c2149a4(puVar4[4],extraout_r1_00,piVar6,0xfffffff9);
                *(undefined8 *)(puVar9 + 2) = uVar14;
              }
              else {
                *(undefined8 *)(puVar9 + 2) = uVar14;
              }
              puVar9 = puVar9 + 2;
              if (puVar4 + 0x24 == puVar9) {
                iVar11 = puVar4[10];
                uVar14 = FUN_0c23c92c(puVar4,2,*(undefined4 *)(iVar11 + 8),
                                      *(undefined4 *)(iVar11 + 0xc),2);
                *(undefined8 *)(iVar11 + 0x10) = uVar14;
                uVar17 = *(undefined4 *)(puVar4[10] + 0x10);
                if (*(int *)(puVar4[10] + 0x14) != -1) {
                  uVar17 = 0;
                }
                uVar17 = FUN_0c23c7b4(puVar4,uVar17,1);
                puVar4[9] = uVar17;
                FUN_0c23a55c(puVar4,puVar4 + 9,0,0x32,10);
                return puVar4;
              }
            }
            uVar16 = FUN_0c231374(puVar4,iVar11,1);
            pbVar13 = (byte *)((ulonglong)uVar16 >> 0x20);
            if (0xd3 < iVar11) goto LAB_0c26dc20;
            goto LAB_0c26db24;
          }
          (*(code *)puVar2[1])(puVar9,puVar4);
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
  param_1 = (undefined4 *)FUN_0c224d80();
  goto FUN_0c26d152;
}



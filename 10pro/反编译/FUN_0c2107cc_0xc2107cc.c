// FUN_0c2107cc @ 0xc2107cc  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c2107cc(undefined4 *param_1,undefined4 param_2)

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
  int unaff_r5;
  undefined4 uVar12;
  undefined4 unaff_r6;
  byte *pbVar13;
  uint *unaff_r7;
  int unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  undefined8 uVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  undefined4 uVar17;
  
  uVar14 = CONCAT44(param_2,unaff_r6);
code_r0x0c2107cc:
  uVar10 = (uint)((ulonglong)uVar14 >> 0x20);
  piVar5 = (int *)uVar14;
  iVar6 = uVar10 + 0xc;
  if ((0xfffffff3 < uVar10 && iVar6 != 0) &&
     (iVar11 = *piVar5, *piVar5 = iVar11 + -1, iVar11 + -1 < 1)) {
    param_1 = (undefined4 *)FUN_0c1b81e0(*(undefined4 *)(unaff_r9 + 0x10),iVar6,piVar5,unaff_r10);
  }
joined_r0x0c2106ec:
  puVar2 = unaff_r4;
  if (0xd3 < unaff_r5) {
    param_1 = *(undefined4 **)(unaff_r9 + 0x10);
    piVar5 = *(int **)(param_1[0xe] + unaff_r5 * 4);
    iVar6 = *piVar5 + -1;
    *piVar5 = iVar6;
    if (iVar6 < 1) {
      param_1 = (undefined4 *)FUN_0c1b3ab0();
    }
  }
LAB_0c2106f0:
  unaff_r11 = unaff_r11 + 1;
  unaff_r4 = puVar2 + 4;
  if (unaff_r7[0x21] == unaff_r11) {
    return param_1;
  }
  unaff_r5 = FUN_0c1d78a0();
  switch(*(undefined1 *)((int)puVar2 + 0x15)) {
  case 0:
  case 3:
  case 8:
    param_1 = (undefined4 *)FUN_0c1deb18();
    goto joined_r0x0c2106ec;
  case 1:
  case 2:
    if (puVar2[6] == 0) {
      if (puVar2[7] == 0) {
        param_1 = (undefined4 *)FUN_0c1c86a8();
        goto joined_r0x0c2106ec;
      }
      *unaff_r7 = 3;
      unaff_r7[1] = 3;
      piVar5 = (int *)0x0;
LAB_0c210764:
      FUN_0c12a8bc(unaff_r7 + 4,0x40,0x2cb3cc98,*unaff_r4);
      uVar14 = FUN_0c1e81f0();
      unaff_r10 = (uint)((ulonglong)uVar14 >> 0x20);
      param_1 = (undefined4 *)FUN_0c1c86a8();
      if (*unaff_r7 < 0xfffffff5) goto code_r0x0c2107cc;
    }
    else {
      FUN_0c12a8bc(unaff_r7 + 4,0x40,0x2cb3cca0,*unaff_r4);
      uVar14 = FUN_0c1e81f0();
      uVar10 = (uint)((ulonglong)uVar14 >> 0x20);
      piVar5 = (int *)uVar14;
      iVar6 = puVar2[7];
      *unaff_r7 = uVar10;
      unaff_r7[1] = uVar10;
      if (iVar6 != 0) goto LAB_0c210764;
      *unaff_r7 = 0;
      uVar10 = unaff_r7[1];
      param_1 = (undefined4 *)FUN_0c1c86a8();
      if (uVar10 < 0xfffffff5) goto joined_r0x0c2106ec;
      uVar14 = CONCAT44(3,*unaff_r7);
    }
    unaff_r10 = (uint)((ulonglong)uVar14 >> 0x20);
    iVar6 = *piVar5;
    *piVar5 = iVar6 + -1;
    if (iVar6 + -1 < 1) {
      uVar17 = *(undefined4 *)(unaff_r9 + 0x10);
      *unaff_r7 = unaff_r10;
      param_1 = (undefined4 *)FUN_0c1b81e0(uVar17,unaff_r10,piVar5,unaff_r7[1]);
      uVar14 = CONCAT44(*unaff_r7,(int)uVar14);
    }
    goto code_r0x0c2107cc;
  case 4:
    break;
  case 5:
    if (puVar2[7] != (int)puVar2[6] >> 0x1f) {
      uVar14 = FUN_0c67de50();
      uVar10 = (uint)((ulonglong)uVar14 >> 0x20);
      uVar7 = uVar10 & 0x7fffffff;
      if (uVar7 < 0x7ff00000 || 0x7ff00000 - uVar7 < (uint)((int)uVar14 == 0)) {
        uVar15 = CONCAT44(_FUN_0c210bc4 + uVar10,(int)uVar14);
        goto code_r0x0c210a1e;
      }
    }
    break;
  case 6:
    uVar10 = puVar2[7] & 0x7fffffff;
    if (uVar10 < 0x7ff00000 || 0x7ff00000 - uVar10 < (uint)(puVar2[6] == 0)) {
      uVar15 = CONCAT44(_FUN_0c210bc4 + puVar2[7],puVar2[6]);
      goto code_r0x0c210a1e;
    }
    break;
  case 7:
    uVar15 = 0x300000000;
code_r0x0c210a1e:
    unaff_r7[1] = (uint)(uVar15 >> 0x20);
    param_1 = (undefined4 *)FUN_0c1c86a8();
    iVar6 = unaff_r7[1] + 0xc;
    if ((unaff_r7[1] < 0xfffffff4 || iVar6 == 0) ||
       (iVar11 = *(int *)uVar15 + -1, *(int *)uVar15 = iVar11, 0 < iVar11)) goto joined_r0x0c2106ec;
    goto code_r0x0c210a58;
  case 9:
    uVar10 = FUN_0c1d78a0();
    iVar6 = puVar2[7];
    unaff_r7[1] = uVar10;
    if (iVar6 == 0) {
      uVar15 = FUN_0c1c7794();
      uVar10 = unaff_r7[1];
    }
    else {
      if (iVar6 == 1) {
        uVar15 = FUN_0c1c7794();
      }
      else {
        if (iVar6 != -1) goto LAB_0c210cde;
        uVar15 = FUN_0c1c7794();
      }
      uVar10 = unaff_r7[1];
    }
    if (0xd3 < (int)uVar10) {
      FUN_0c1b64b4(*(undefined4 *)(unaff_r9 + 0x10),uVar10);
    }
    if ((unaff_r5 != 199) && (unaff_r5 != 0xd0)) goto code_r0x0c210a1e;
    uVar14 = FUN_0c1c86a8();
    iVar6 = (int)((ulonglong)uVar14 >> 0x20);
    param_1 = (undefined4 *)uVar14;
    puVar2 = unaff_r4;
    if ((uVar15 < 0xfffffff500000000) ||
       (iVar11 = *(int *)uVar15 + -1, *(int *)uVar15 = iVar11, 0 < iVar11)) goto LAB_0c2106f0;
code_r0x0c210a58:
    param_1 = (undefined4 *)
              FUN_0c1b81e0(*(undefined4 *)(unaff_r9 + 0x10),iVar6,(int)uVar15,(int)(uVar15 >> 0x20))
    ;
    goto joined_r0x0c2106ec;
  default:
LAB_0c210cde:
    puVar2 = (undefined4 *)heapcheck();
    cVar1 = *(char *)((int)puVar2 + 5);
    if (cVar1 == '\x03') {
      pbVar13 = (byte *)puVar2[2];
      iVar6 = func_0x0c4c85b0(pbVar13);
      if (((iVar6 != 0) && (*pbVar13 - 0x30 < 10)) ||
         (iVar11 = FUN_0c1b48dc(puVar2[4],pbVar13,iVar6), iVar11 == 0)) {
        uVar14 = FUN_0c1d4b50(puVar2,pbVar13,iVar6);
        if (((int)((ulonglong)uVar14 >> 0x20) == 6) ||
           (iVar11 = FUN_0c1b5f30(puVar2[4],(int)uVar14), iVar11 == 0)) {
          return (undefined4 *)0x0;
        }
      }
      puVar9 = (undefined4 *)FUN_0c1d4e28(puVar2,iVar11,1);
      if (0xd3 < iVar11) {
        FUN_0c1b64b4(puVar2[4],iVar11);
      }
    }
    else {
      if (cVar1 != '\b') {
        if (cVar1 == '\0') {
          puVar2 = (undefined4 *)
                   FUN_0c1e81f0(puVar2,puVar2[3],*puVar2,*(undefined1 *)(puVar2 + 2),
                                *(undefined1 *)((int)puVar2 + 9),(int)*(short *)((int)puVar2 + 6),
                                puVar2[0xc],puVar2[0xd]);
          return puVar2;
        }
        puVar2 = (undefined4 *)heapcheck();
        puVar9 = puVar2 + 4;
        iVar6 = (*(code *)*puVar2)(puVar9,0xf8);
        if (iVar6 != 0) {
          puVar3 = (undefined4 *)func_0x0c4c8980(iVar6,0,0xf8);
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
            uVar14 = FUN_0c1e167c(puVar3);
            *(undefined8 *)(iVar6 + 8) = uVar14;
            uVar15 = FUN_0c1e81f0(puVar3,&UNK_0c273231,0x2cb31d9c,0,0,0,
                                  *(undefined4 *)(puVar3[10] + 8),*(undefined4 *)(puVar3[10] + 0xc))
            ;
            *(ulonglong *)(puVar3 + 0xc) = uVar15;
            iVar6 = puVar3[10];
            if (0xfffffff4ffffffff < uVar15) {
              *(int *)uVar15 = *(int *)uVar15 + 1;
            }
            *(ulonglong *)(iVar6 + 0x68) = uVar15;
            iVar6 = puVar3[10];
            uVar14 = FUN_0c1e167c(puVar3,1,*(undefined4 *)(iVar6 + 8),*(undefined4 *)(iVar6 + 0xc),1
                                 );
            *(undefined8 *)(iVar6 + 0x18) = uVar14;
            uVar17 = 3;
            FUN_0c210518(puVar3,3,*(undefined4 *)(puVar3[10] + 0x18),
                         *(undefined4 *)(puVar3[10] + 0x1c),0x2cce8d88,3);
            puVar2 = (undefined4 *)0x2cce77a4;
            puVar9 = puVar3 + 0x14;
            while( true ) {
              uVar14 = FUN_0c1e167c(puVar3,1,*(undefined4 *)(puVar3[10] + 0x18),
                                    *(undefined4 *)(puVar3[10] + 0x1c),1);
              uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
              uVar4 = (undefined4)uVar14;
              puVar2 = puVar2 + 1;
              pbVar13 = (byte *)*puVar2;
              piVar5 = (int *)func_0x0c4c85b0(pbVar13);
              if (((piVar5 == (int *)0x0) || (9 < *pbVar13 - 0x30)) &&
                 (iVar6 = FUN_0c1b48dc(puVar3[4],pbVar13,piVar5), iVar6 != 0)) break;
              uVar16 = FUN_0c1d4b50(puVar3,pbVar13,piVar5);
              iVar11 = (int)((ulonglong)uVar16 >> 0x20);
              if (iVar11 != 6) {
                uVar16 = FUN_0c1b5f30(puVar3[4],(int)uVar16);
                iVar11 = (int)((ulonglong)uVar16 >> 0x20);
                iVar6 = (int)uVar16;
                if (iVar6 != 0) break;
              }
              FUN_0c1c86a8(puVar3,iVar11,uVar4,uVar8,0x38,uVar17,0x600000000,0x300000000,0x300000000
                           ,0x2703);
              iVar6 = puVar3[4];
              uVar10 = *(uint *)(iVar6 + 0x2c);
              while (uVar16 = CONCAT44(pbVar13,piVar5), uVar10 < 0x32) {
                FUN_0c124180(0x2cb3a3ec,0xca6,0);
LAB_0c211060:
                pbVar13 = (byte *)((ulonglong)uVar16 >> 0x20);
                uVar12 = (undefined4)uVar16;
                piVar5 = *(int **)(*(int *)(puVar3[4] + 0x38) + iVar6 * 4);
                uVar16 = CONCAT44(piVar5,uVar12);
                iVar6 = *piVar5;
                *piVar5 = iVar6 + -1;
                if (iVar6 + -1 < 1) {
                  FUN_0c1b3ab0();
                  uVar16 = CONCAT44(extraout_r1_01,uVar12);
                }
LAB_0c210f64:
                piVar5 = (int *)uVar16;
                FUN_0c1c86a8(puVar3,(int)((ulonglong)uVar16 >> 0x20),uVar4,uVar8,0x38,uVar17,piVar5,
                             pbVar13,0x300000000,0x300000000,0x2703);
                if (((byte *)0xfffffff4 < pbVar13) &&
                   (iVar6 = *piVar5, *piVar5 = iVar6 + -1, iVar6 + -1 < 1)) {
                  FUN_0c1b81e0(puVar3[4],extraout_r1,piVar5,pbVar13);
                }
                iVar6 = puVar3[4];
                uVar10 = *(uint *)(iVar6 + 0x2c);
              }
              piVar5 = *(int **)(*(int *)(iVar6 + 0x38) + 0xc4);
              *piVar5 = *piVar5 + 1;
              FUN_0c1c86a8(puVar3,0x2703,uVar4,uVar8,0x35,uVar17,piVar5,0xfffffff9,0x300000000,
                           0x300000000,0x2703);
              iVar6 = *piVar5;
              *piVar5 = iVar6 + -1;
              if (iVar6 + -1 < 1) {
                FUN_0c1b81e0(puVar3[4],extraout_r1_00,piVar5,0xfffffff9);
                *(undefined8 *)(puVar9 + 2) = uVar14;
              }
              else {
                *(undefined8 *)(puVar9 + 2) = uVar14;
              }
              puVar9 = puVar9 + 2;
              if (puVar3 + 0x24 == puVar9) {
                iVar6 = puVar3[10];
                uVar14 = FUN_0c1e167c(puVar3,2,*(undefined4 *)(iVar6 + 8),
                                      *(undefined4 *)(iVar6 + 0xc),2);
                *(undefined8 *)(iVar6 + 0x10) = uVar14;
                uVar17 = *(undefined4 *)(puVar3[10] + 0x10);
                if (*(int *)(puVar3[10] + 0x14) != -1) {
                  uVar17 = 0;
                }
                uVar17 = FUN_0c1e1500(puVar3,uVar17,1);
                puVar3[9] = uVar17;
                FUN_0c1de818(puVar3,puVar3 + 9,0,0x32,10);
                return puVar3;
              }
            }
            uVar16 = FUN_0c1d4e28(puVar3,iVar6,1);
            pbVar13 = (byte *)((ulonglong)uVar16 >> 0x20);
            if (0xd3 < iVar6) goto LAB_0c211060;
            goto LAB_0c210f64;
          }
          (*(code *)puVar2[1])(puVar9,puVar3);
        }
        return (undefined4 *)0x0;
      }
      uVar14 = FUN_0c1e167c(puVar2,1,*(undefined4 *)(puVar2[10] + 8),
                            *(undefined4 *)(puVar2[10] + 0xc),1);
      uVar17 = (undefined4)((ulonglong)uVar14 >> 0x20);
      puVar9 = (undefined4 *)uVar14;
      FUN_0c210518(puVar2,uVar17,puVar9,uVar17,puVar2[2],puVar2[3]);
    }
    return puVar9;
  }
  param_1 = (undefined4 *)FUN_0c1c86a8();
  goto joined_r0x0c2106ec;
}



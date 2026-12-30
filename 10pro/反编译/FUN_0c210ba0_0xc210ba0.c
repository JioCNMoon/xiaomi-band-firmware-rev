// FUN_0c210ba0 @ 0xc210ba0  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c210ba0(undefined4 param_1,uint param_2,int *param_3,uint param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 uVar13;
  undefined4 unaff_r6;
  byte *pbVar14;
  uint *unaff_r7;
  int unaff_r9;
  undefined4 unaff_r10;
  uint unaff_r11;
  undefined8 uVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  
  uVar15 = CONCAT44(unaff_r10,unaff_r6);
code_r0x0c210ba0:
  uVar16 = (ulonglong)uVar15 >> 0x20;
  uVar2 = *(undefined4 *)(unaff_r9 + 0x10);
  *unaff_r7 = param_2;
  puVar3 = (undefined4 *)FUN_0c1b81e0(uVar2,param_2,param_3,param_4);
  uVar15 = CONCAT44(*unaff_r7,(int)uVar15);
  param_2 = (uint)uVar16;
FUN_0c2107cc:
  uVar11 = (uint)((ulonglong)uVar15 >> 0x20);
  piVar6 = (int *)uVar15;
  iVar7 = uVar11 + 0xc;
  if ((0xfffffff3 < uVar11 && iVar7 != 0) &&
     (iVar12 = *piVar6, *piVar6 = iVar12 + -1, iVar12 + -1 < 1)) {
    puVar3 = (undefined4 *)FUN_0c1b81e0(*(undefined4 *)(unaff_r9 + 0x10),iVar7,piVar6,param_2);
  }
joined_r0x0c2106ec:
  puVar10 = unaff_r4;
  if (0xd3 < unaff_r5) {
    puVar3 = *(undefined4 **)(unaff_r9 + 0x10);
    piVar6 = *(int **)(puVar3[0xe] + unaff_r5 * 4);
    iVar7 = *piVar6 + -1;
    *piVar6 = iVar7;
    if (iVar7 < 1) {
      puVar3 = (undefined4 *)FUN_0c1b3ab0();
    }
  }
LAB_0c2106f0:
  unaff_r11 = unaff_r11 + 1;
  unaff_r4 = puVar10 + 4;
  if (unaff_r7[0x21] == unaff_r11) {
    return puVar3;
  }
  unaff_r5 = FUN_0c1d78a0();
  switch(*(undefined1 *)((int)puVar10 + 0x15)) {
  case 0:
  case 3:
  case 8:
    puVar3 = (undefined4 *)FUN_0c1deb18();
    goto joined_r0x0c2106ec;
  case 1:
  case 2:
    if (puVar10[6] == 0) {
      if (puVar10[7] == 0) {
        puVar3 = (undefined4 *)FUN_0c1c86a8();
        goto joined_r0x0c2106ec;
      }
      *unaff_r7 = 3;
      unaff_r7[1] = 3;
      param_3 = (int *)0x0;
LAB_0c210764:
      FUN_0c12a8bc(unaff_r7 + 4,0x40,0x2cb3cc98,*unaff_r4);
      uVar15 = FUN_0c1e81f0();
      param_2 = (uint)((ulonglong)uVar15 >> 0x20);
      puVar3 = (undefined4 *)FUN_0c1c86a8();
      if (*unaff_r7 < 0xfffffff5) goto FUN_0c2107cc;
    }
    else {
      FUN_0c12a8bc(unaff_r7 + 4,0x40,0x2cb3cca0,*unaff_r4);
      uVar15 = FUN_0c1e81f0();
      uVar11 = (uint)((ulonglong)uVar15 >> 0x20);
      param_3 = (int *)uVar15;
      iVar7 = puVar10[7];
      *unaff_r7 = uVar11;
      unaff_r7[1] = uVar11;
      if (iVar7 != 0) goto LAB_0c210764;
      *unaff_r7 = 0;
      uVar11 = unaff_r7[1];
      puVar3 = (undefined4 *)FUN_0c1c86a8();
      if (uVar11 < 0xfffffff5) goto joined_r0x0c2106ec;
      uVar15 = CONCAT44(3,*unaff_r7);
    }
    param_2 = (uint)((ulonglong)uVar15 >> 0x20);
    iVar7 = *param_3;
    *param_3 = iVar7 + -1;
    if (0 < iVar7 + -1) goto FUN_0c2107cc;
    param_4 = unaff_r7[1];
    goto code_r0x0c210ba0;
  case 4:
    break;
  case 5:
    if (puVar10[7] != (int)puVar10[6] >> 0x1f) {
      uVar15 = FUN_0c67de50();
      uVar11 = (uint)((ulonglong)uVar15 >> 0x20);
      uVar8 = uVar11 & 0x7fffffff;
      if (uVar8 < 0x7ff00000 || 0x7ff00000 - uVar8 < (uint)((int)uVar15 == 0)) {
        uVar16 = CONCAT44(_FUN_0c210bc4 + uVar11,(int)uVar15);
        goto LAB_0c210a1e;
      }
    }
    break;
  case 6:
    uVar11 = puVar10[7] & 0x7fffffff;
    if (uVar11 < 0x7ff00000 || 0x7ff00000 - uVar11 < (uint)(puVar10[6] == 0)) {
      uVar16 = CONCAT44(_FUN_0c210bc4 + puVar10[7],puVar10[6]);
      goto LAB_0c210a1e;
    }
    break;
  case 7:
    uVar16 = 0x300000000;
LAB_0c210a1e:
    unaff_r7[1] = (uint)(uVar16 >> 0x20);
    puVar3 = (undefined4 *)FUN_0c1c86a8();
    iVar7 = unaff_r7[1] + 0xc;
    if ((unaff_r7[1] < 0xfffffff4 || iVar7 == 0) ||
       (iVar12 = *(int *)uVar16 + -1, *(int *)uVar16 = iVar12, 0 < iVar12)) goto joined_r0x0c2106ec;
    goto LAB_0c210a58;
  case 9:
    uVar11 = FUN_0c1d78a0();
    iVar7 = puVar10[7];
    unaff_r7[1] = uVar11;
    if (iVar7 == 0) {
      uVar16 = FUN_0c1c7794();
      uVar11 = unaff_r7[1];
    }
    else {
      if (iVar7 == 1) {
        uVar16 = FUN_0c1c7794();
      }
      else {
        if (iVar7 != -1) goto LAB_0c210cde;
        uVar16 = FUN_0c1c7794();
      }
      uVar11 = unaff_r7[1];
    }
    if (0xd3 < (int)uVar11) {
      FUN_0c1b64b4(*(undefined4 *)(unaff_r9 + 0x10),uVar11);
    }
    if ((unaff_r5 != 199) && (unaff_r5 != 0xd0)) goto LAB_0c210a1e;
    uVar15 = FUN_0c1c86a8();
    iVar7 = (int)((ulonglong)uVar15 >> 0x20);
    puVar3 = (undefined4 *)uVar15;
    puVar10 = unaff_r4;
    if ((uVar16 < 0xfffffff500000000) ||
       (iVar12 = *(int *)uVar16 + -1, *(int *)uVar16 = iVar12, 0 < iVar12)) goto LAB_0c2106f0;
LAB_0c210a58:
    puVar3 = (undefined4 *)
             FUN_0c1b81e0(*(undefined4 *)(unaff_r9 + 0x10),iVar7,(int)uVar16,(int)(uVar16 >> 0x20));
    goto joined_r0x0c2106ec;
  default:
LAB_0c210cde:
    puVar3 = (undefined4 *)heapcheck();
    cVar1 = *(char *)((int)puVar3 + 5);
    if (cVar1 == '\x03') {
      pbVar14 = (byte *)puVar3[2];
      iVar7 = func_0x0c4c85b0(pbVar14);
      if (((iVar7 != 0) && (*pbVar14 - 0x30 < 10)) ||
         (iVar12 = FUN_0c1b48dc(puVar3[4],pbVar14,iVar7), iVar12 == 0)) {
        uVar15 = FUN_0c1d4b50(puVar3,pbVar14,iVar7);
        if (((int)((ulonglong)uVar15 >> 0x20) == 6) ||
           (iVar12 = FUN_0c1b5f30(puVar3[4],(int)uVar15), iVar12 == 0)) {
          return (undefined4 *)0x0;
        }
      }
      puVar10 = (undefined4 *)FUN_0c1d4e28(puVar3,iVar12,1);
      if (0xd3 < iVar12) {
        FUN_0c1b64b4(puVar3[4],iVar12);
      }
    }
    else {
      if (cVar1 != '\b') {
        if (cVar1 == '\0') {
          puVar3 = (undefined4 *)
                   FUN_0c1e81f0(puVar3,puVar3[3],*puVar3,*(undefined1 *)(puVar3 + 2),
                                *(undefined1 *)((int)puVar3 + 9),(int)*(short *)((int)puVar3 + 6),
                                puVar3[0xc],puVar3[0xd]);
          return puVar3;
        }
        puVar3 = (undefined4 *)heapcheck();
        puVar10 = puVar3 + 4;
        iVar7 = (*(code *)*puVar3)(puVar10,0xf8);
        if (iVar7 != 0) {
          puVar4 = (undefined4 *)func_0x0c4c8980(iVar7,0,0xf8);
          *(undefined1 *)(puVar4 + 1) = 5;
          *puVar4 = 1;
          iVar7 = puVar3[0x14];
          *(undefined4 **)(iVar7 + 4) = puVar4 + 2;
          puVar4[2] = iVar7;
          puVar4[3] = puVar3 + 0x14;
          puVar3[0x14] = puVar4 + 2;
          iVar7 = (*(code *)*puVar3)(puVar10,puVar3[0x10] << 3);
          puVar4[10] = iVar7;
          if (iVar7 != 0) {
            puVar4[4] = puVar3;
            iVar7 = puVar3[0x12];
            *(undefined4 **)(iVar7 + 4) = puVar4 + 5;
            puVar4[5] = iVar7;
            puVar4[6] = puVar3 + 0x12;
            puVar3[0x12] = puVar4 + 5;
            if (0 < (int)puVar3[0x10]) {
              iVar7 = 0;
              do {
                puVar10 = (undefined4 *)(puVar4[10] + iVar7 * 8);
                *puVar10 = 0;
                puVar10[1] = 2;
                iVar7 = iVar7 + 1;
              } while (iVar7 < (int)puVar3[0x10]);
            }
            puVar4[0x10] = 0;
            puVar4[0x11] = 2;
            puVar4[0x12] = 0;
            puVar4[0x13] = 2;
            puVar4[0x14] = 0;
            puVar4[0x15] = 2;
            iVar7 = puVar4[10];
            puVar4[0x38] = puVar4 + 0x38;
            puVar4[0x39] = puVar4 + 0x38;
            uVar15 = FUN_0c1e167c(puVar4);
            *(undefined8 *)(iVar7 + 8) = uVar15;
            uVar16 = FUN_0c1e81f0(puVar4,&UNK_0c273231,0x2cb31d9c,0,0,0,
                                  *(undefined4 *)(puVar4[10] + 8),*(undefined4 *)(puVar4[10] + 0xc))
            ;
            *(ulonglong *)(puVar4 + 0xc) = uVar16;
            iVar7 = puVar4[10];
            if (0xfffffff4ffffffff < uVar16) {
              *(int *)uVar16 = *(int *)uVar16 + 1;
            }
            *(ulonglong *)(iVar7 + 0x68) = uVar16;
            iVar7 = puVar4[10];
            uVar15 = FUN_0c1e167c(puVar4,1,*(undefined4 *)(iVar7 + 8),*(undefined4 *)(iVar7 + 0xc),1
                                 );
            *(undefined8 *)(iVar7 + 0x18) = uVar15;
            uVar2 = 3;
            FUN_0c210518(puVar4,3,*(undefined4 *)(puVar4[10] + 0x18),
                         *(undefined4 *)(puVar4[10] + 0x1c),0x2cce8d88,3);
            puVar3 = (undefined4 *)0x2cce77a4;
            puVar10 = puVar4 + 0x14;
            while( true ) {
              uVar15 = FUN_0c1e167c(puVar4,1,*(undefined4 *)(puVar4[10] + 0x18),
                                    *(undefined4 *)(puVar4[10] + 0x1c),1);
              uVar9 = (undefined4)((ulonglong)uVar15 >> 0x20);
              uVar5 = (undefined4)uVar15;
              puVar3 = puVar3 + 1;
              pbVar14 = (byte *)*puVar3;
              piVar6 = (int *)func_0x0c4c85b0(pbVar14);
              if (((piVar6 == (int *)0x0) || (9 < *pbVar14 - 0x30)) &&
                 (iVar7 = FUN_0c1b48dc(puVar4[4],pbVar14,piVar6), iVar7 != 0)) break;
              uVar17 = FUN_0c1d4b50(puVar4,pbVar14,piVar6);
              iVar12 = (int)((ulonglong)uVar17 >> 0x20);
              if (iVar12 != 6) {
                uVar17 = FUN_0c1b5f30(puVar4[4],(int)uVar17);
                iVar12 = (int)((ulonglong)uVar17 >> 0x20);
                iVar7 = (int)uVar17;
                if (iVar7 != 0) break;
              }
              FUN_0c1c86a8(puVar4,iVar12,uVar5,uVar9,0x38,uVar2,0x600000000,0x300000000,0x300000000,
                           0x2703);
              iVar7 = puVar4[4];
              uVar11 = *(uint *)(iVar7 + 0x2c);
              while (uVar17 = CONCAT44(pbVar14,piVar6), uVar11 < 0x32) {
                FUN_0c124180(0x2cb3a3ec,0xca6,0);
LAB_0c211060:
                pbVar14 = (byte *)((ulonglong)uVar17 >> 0x20);
                uVar13 = (undefined4)uVar17;
                piVar6 = *(int **)(*(int *)(puVar4[4] + 0x38) + iVar7 * 4);
                uVar17 = CONCAT44(piVar6,uVar13);
                iVar7 = *piVar6;
                *piVar6 = iVar7 + -1;
                if (iVar7 + -1 < 1) {
                  FUN_0c1b3ab0();
                  uVar17 = CONCAT44(extraout_r1_01,uVar13);
                }
LAB_0c210f64:
                piVar6 = (int *)uVar17;
                FUN_0c1c86a8(puVar4,(int)((ulonglong)uVar17 >> 0x20),uVar5,uVar9,0x38,uVar2,piVar6,
                             pbVar14,0x300000000,0x300000000,0x2703);
                if (((byte *)0xfffffff4 < pbVar14) &&
                   (iVar7 = *piVar6, *piVar6 = iVar7 + -1, iVar7 + -1 < 1)) {
                  FUN_0c1b81e0(puVar4[4],extraout_r1,piVar6,pbVar14);
                }
                iVar7 = puVar4[4];
                uVar11 = *(uint *)(iVar7 + 0x2c);
              }
              piVar6 = *(int **)(*(int *)(iVar7 + 0x38) + 0xc4);
              *piVar6 = *piVar6 + 1;
              FUN_0c1c86a8(puVar4,0x2703,uVar5,uVar9,0x35,uVar2,piVar6,0xfffffff9,0x300000000,
                           0x300000000,0x2703);
              iVar7 = *piVar6;
              *piVar6 = iVar7 + -1;
              if (iVar7 + -1 < 1) {
                FUN_0c1b81e0(puVar4[4],extraout_r1_00,piVar6,0xfffffff9);
                *(undefined8 *)(puVar10 + 2) = uVar15;
              }
              else {
                *(undefined8 *)(puVar10 + 2) = uVar15;
              }
              puVar10 = puVar10 + 2;
              if (puVar4 + 0x24 == puVar10) {
                iVar7 = puVar4[10];
                uVar15 = FUN_0c1e167c(puVar4,2,*(undefined4 *)(iVar7 + 8),
                                      *(undefined4 *)(iVar7 + 0xc),2);
                *(undefined8 *)(iVar7 + 0x10) = uVar15;
                uVar2 = *(undefined4 *)(puVar4[10] + 0x10);
                if (*(int *)(puVar4[10] + 0x14) != -1) {
                  uVar2 = 0;
                }
                uVar2 = FUN_0c1e1500(puVar4,uVar2,1);
                puVar4[9] = uVar2;
                FUN_0c1de818(puVar4,puVar4 + 9,0,0x32,10);
                return puVar4;
              }
            }
            uVar17 = FUN_0c1d4e28(puVar4,iVar7,1);
            pbVar14 = (byte *)((ulonglong)uVar17 >> 0x20);
            if (0xd3 < iVar7) goto LAB_0c211060;
            goto LAB_0c210f64;
          }
          (*(code *)puVar3[1])(puVar10,puVar4);
        }
        return (undefined4 *)0x0;
      }
      uVar15 = FUN_0c1e167c(puVar3,1,*(undefined4 *)(puVar3[10] + 8),
                            *(undefined4 *)(puVar3[10] + 0xc),1);
      uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
      puVar10 = (undefined4 *)uVar15;
      FUN_0c210518(puVar3,uVar2,puVar10,uVar2,puVar3[2],puVar3[3]);
    }
    return puVar10;
  }
  puVar3 = (undefined4 *)FUN_0c1c86a8();
  goto joined_r0x0c2106ec;
}



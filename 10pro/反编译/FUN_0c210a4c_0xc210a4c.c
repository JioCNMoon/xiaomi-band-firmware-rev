// FUN_0c210a4c @ 0xc210a4c  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c210a4c(undefined4 *param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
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
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 uVar12;
  byte *pbVar13;
  uint *unaff_r7;
  undefined4 unaff_r8;
  int unaff_r9;
  undefined4 unaff_r10;
  uint unaff_r11;
  undefined8 uVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  undefined4 uVar17;
  
  uVar15 = CONCAT44(unaff_r10,unaff_r8);
code_r0x0c210a4c:
  *(int *)uVar15 = param_4 + -1;
  if (0 < param_4 + -1) goto joined_r0x0c2106ec;
LAB_0c210a58:
  param_1 = (undefined4 *)
            FUN_0c1b81e0(*(undefined4 *)(unaff_r9 + 0x10),param_2,(int)uVar15,(int)(uVar15 >> 0x20))
  ;
joined_r0x0c2106ec:
  puVar2 = unaff_r4;
  if (0xd3 < unaff_r5) {
    param_1 = *(undefined4 **)(unaff_r9 + 0x10);
    piVar7 = *(int **)(param_1[0xe] + unaff_r5 * 4);
    iVar4 = *piVar7 + -1;
    *piVar7 = iVar4;
    if (iVar4 < 1) {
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
      piVar7 = (int *)0x0;
LAB_0c210764:
      FUN_0c12a8bc(unaff_r7 + 4,0x40,0x2cb3cc98,*unaff_r4);
      uVar14 = FUN_0c1e81f0();
      uVar11 = (uint)((ulonglong)uVar14 >> 0x20);
      param_1 = (undefined4 *)FUN_0c1c86a8();
      if (0xfffffff4 < *unaff_r7) goto LAB_0c210b8c;
    }
    else {
      FUN_0c12a8bc(unaff_r7 + 4,0x40,0x2cb3cca0,*unaff_r4);
      uVar14 = FUN_0c1e81f0();
      uVar11 = (uint)((ulonglong)uVar14 >> 0x20);
      piVar7 = (int *)uVar14;
      iVar4 = puVar2[7];
      *unaff_r7 = uVar11;
      unaff_r7[1] = uVar11;
      if (iVar4 != 0) goto LAB_0c210764;
      *unaff_r7 = 0;
      uVar11 = unaff_r7[1];
      param_1 = (undefined4 *)FUN_0c1c86a8();
      if (uVar11 < 0xfffffff5) goto joined_r0x0c2106ec;
      uVar14 = CONCAT44(3,*unaff_r7);
LAB_0c210b8c:
      uVar11 = (uint)((ulonglong)uVar14 >> 0x20);
      iVar4 = *piVar7;
      *piVar7 = iVar4 + -1;
      if (iVar4 + -1 < 1) {
        uVar17 = *(undefined4 *)(unaff_r9 + 0x10);
        *unaff_r7 = uVar11;
        param_1 = (undefined4 *)FUN_0c1b81e0(uVar17,uVar11,piVar7,unaff_r7[1]);
        uVar14 = CONCAT44(*unaff_r7,(int)uVar14);
      }
    }
    uVar8 = (uint)((ulonglong)uVar14 >> 0x20);
    piVar7 = (int *)uVar14;
    iVar4 = uVar8 + 0xc;
    if ((0xfffffff3 < uVar8 && iVar4 != 0) &&
       (iVar3 = *piVar7, *piVar7 = iVar3 + -1, iVar3 + -1 < 1)) {
      param_1 = (undefined4 *)FUN_0c1b81e0(*(undefined4 *)(unaff_r9 + 0x10),iVar4,piVar7,uVar11);
    }
    goto joined_r0x0c2106ec;
  case 4:
    break;
  case 5:
    if (puVar2[7] == (int)puVar2[6] >> 0x1f) break;
    uVar14 = FUN_0c67de50();
    uVar11 = (uint)((ulonglong)uVar14 >> 0x20);
    uVar8 = uVar11 & 0x7fffffff;
    if (0x7fefffff < uVar8 && (uint)((int)uVar14 == 0) <= 0x7ff00000 - uVar8) break;
    uVar15 = CONCAT44(_FUN_0c210bc4 + uVar11,(int)uVar14);
LAB_0c210a1e:
    unaff_r7[1] = (uint)(uVar15 >> 0x20);
    param_1 = (undefined4 *)FUN_0c1c86a8();
    param_2 = unaff_r7[1] + 0xc;
    if (0xfffffff3 < unaff_r7[1] && param_2 != 0) {
      param_4 = *(int *)uVar15;
      goto code_r0x0c210a4c;
    }
    goto joined_r0x0c2106ec;
  case 6:
    uVar11 = puVar2[7] & 0x7fffffff;
    if (uVar11 < 0x7ff00000 || 0x7ff00000 - uVar11 < (uint)(puVar2[6] == 0)) {
      uVar15 = CONCAT44(_FUN_0c210bc4 + puVar2[7],puVar2[6]);
      goto LAB_0c210a1e;
    }
    break;
  case 7:
    uVar15 = 0x300000000;
    goto LAB_0c210a1e;
  case 9:
    uVar11 = FUN_0c1d78a0();
    iVar4 = puVar2[7];
    unaff_r7[1] = uVar11;
    if (iVar4 == 0) {
      uVar15 = FUN_0c1c7794();
      uVar11 = unaff_r7[1];
    }
    else {
      if (iVar4 == 1) {
        uVar15 = FUN_0c1c7794();
      }
      else {
        if (iVar4 != -1) goto LAB_0c210cde;
        uVar15 = FUN_0c1c7794();
      }
      uVar11 = unaff_r7[1];
    }
    if (0xd3 < (int)uVar11) {
      FUN_0c1b64b4(*(undefined4 *)(unaff_r9 + 0x10),uVar11);
    }
    if ((unaff_r5 == 199) || (unaff_r5 == 0xd0)) goto LAB_0c2109c2;
    goto LAB_0c210a1e;
  default:
LAB_0c210cde:
    puVar2 = (undefined4 *)heapcheck();
    cVar1 = *(char *)((int)puVar2 + 5);
    if (cVar1 == '\x03') {
      pbVar13 = (byte *)puVar2[2];
      iVar4 = func_0x0c4c85b0(pbVar13);
      if (((iVar4 != 0) && (*pbVar13 - 0x30 < 10)) ||
         (iVar3 = FUN_0c1b48dc(puVar2[4],pbVar13,iVar4), iVar3 == 0)) {
        uVar14 = FUN_0c1d4b50(puVar2,pbVar13,iVar4);
        if (((int)((ulonglong)uVar14 >> 0x20) == 6) ||
           (iVar3 = FUN_0c1b5f30(puVar2[4],(int)uVar14), iVar3 == 0)) {
          return (undefined4 *)0x0;
        }
      }
      puVar10 = (undefined4 *)FUN_0c1d4e28(puVar2,iVar3,1);
      if (0xd3 < iVar3) {
        FUN_0c1b64b4(puVar2[4],iVar3);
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
        puVar10 = puVar2 + 4;
        iVar4 = (*(code *)*puVar2)(puVar10,0xf8);
        if (iVar4 != 0) {
          puVar5 = (undefined4 *)func_0x0c4c8980(iVar4,0,0xf8);
          *(undefined1 *)(puVar5 + 1) = 5;
          *puVar5 = 1;
          iVar4 = puVar2[0x14];
          *(undefined4 **)(iVar4 + 4) = puVar5 + 2;
          puVar5[2] = iVar4;
          puVar5[3] = puVar2 + 0x14;
          puVar2[0x14] = puVar5 + 2;
          iVar4 = (*(code *)*puVar2)(puVar10,puVar2[0x10] << 3);
          puVar5[10] = iVar4;
          if (iVar4 != 0) {
            puVar5[4] = puVar2;
            iVar4 = puVar2[0x12];
            *(undefined4 **)(iVar4 + 4) = puVar5 + 5;
            puVar5[5] = iVar4;
            puVar5[6] = puVar2 + 0x12;
            puVar2[0x12] = puVar5 + 5;
            if (0 < (int)puVar2[0x10]) {
              iVar4 = 0;
              do {
                puVar10 = (undefined4 *)(puVar5[10] + iVar4 * 8);
                *puVar10 = 0;
                puVar10[1] = 2;
                iVar4 = iVar4 + 1;
              } while (iVar4 < (int)puVar2[0x10]);
            }
            puVar5[0x10] = 0;
            puVar5[0x11] = 2;
            puVar5[0x12] = 0;
            puVar5[0x13] = 2;
            puVar5[0x14] = 0;
            puVar5[0x15] = 2;
            iVar4 = puVar5[10];
            puVar5[0x38] = puVar5 + 0x38;
            puVar5[0x39] = puVar5 + 0x38;
            uVar14 = FUN_0c1e167c(puVar5);
            *(undefined8 *)(iVar4 + 8) = uVar14;
            uVar15 = FUN_0c1e81f0(puVar5,&UNK_0c273231,0x2cb31d9c,0,0,0,
                                  *(undefined4 *)(puVar5[10] + 8),*(undefined4 *)(puVar5[10] + 0xc))
            ;
            *(ulonglong *)(puVar5 + 0xc) = uVar15;
            iVar4 = puVar5[10];
            if (0xfffffff4ffffffff < uVar15) {
              *(int *)uVar15 = *(int *)uVar15 + 1;
            }
            *(ulonglong *)(iVar4 + 0x68) = uVar15;
            iVar4 = puVar5[10];
            uVar14 = FUN_0c1e167c(puVar5,1,*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0xc),1
                                 );
            *(undefined8 *)(iVar4 + 0x18) = uVar14;
            uVar17 = 3;
            FUN_0c210518(puVar5,3,*(undefined4 *)(puVar5[10] + 0x18),
                         *(undefined4 *)(puVar5[10] + 0x1c),0x2cce8d88,3);
            puVar2 = (undefined4 *)0x2cce77a4;
            puVar10 = puVar5 + 0x14;
            while( true ) {
              uVar14 = FUN_0c1e167c(puVar5,1,*(undefined4 *)(puVar5[10] + 0x18),
                                    *(undefined4 *)(puVar5[10] + 0x1c),1);
              uVar9 = (undefined4)((ulonglong)uVar14 >> 0x20);
              uVar6 = (undefined4)uVar14;
              puVar2 = puVar2 + 1;
              pbVar13 = (byte *)*puVar2;
              piVar7 = (int *)func_0x0c4c85b0(pbVar13);
              if (((piVar7 == (int *)0x0) || (9 < *pbVar13 - 0x30)) &&
                 (iVar4 = FUN_0c1b48dc(puVar5[4],pbVar13,piVar7), iVar4 != 0)) break;
              uVar16 = FUN_0c1d4b50(puVar5,pbVar13,piVar7);
              iVar3 = (int)((ulonglong)uVar16 >> 0x20);
              if (iVar3 != 6) {
                uVar16 = FUN_0c1b5f30(puVar5[4],(int)uVar16);
                iVar3 = (int)((ulonglong)uVar16 >> 0x20);
                iVar4 = (int)uVar16;
                if (iVar4 != 0) break;
              }
              FUN_0c1c86a8(puVar5,iVar3,uVar6,uVar9,0x38,uVar17,0x600000000,0x300000000,0x300000000,
                           0x2703);
              iVar4 = puVar5[4];
              uVar11 = *(uint *)(iVar4 + 0x2c);
              while (uVar16 = CONCAT44(pbVar13,piVar7), uVar11 < 0x32) {
                FUN_0c124180(0x2cb3a3ec,0xca6,0);
LAB_0c211060:
                pbVar13 = (byte *)((ulonglong)uVar16 >> 0x20);
                uVar12 = (undefined4)uVar16;
                piVar7 = *(int **)(*(int *)(puVar5[4] + 0x38) + iVar4 * 4);
                uVar16 = CONCAT44(piVar7,uVar12);
                iVar4 = *piVar7;
                *piVar7 = iVar4 + -1;
                if (iVar4 + -1 < 1) {
                  FUN_0c1b3ab0();
                  uVar16 = CONCAT44(extraout_r1_01,uVar12);
                }
LAB_0c210f64:
                piVar7 = (int *)uVar16;
                FUN_0c1c86a8(puVar5,(int)((ulonglong)uVar16 >> 0x20),uVar6,uVar9,0x38,uVar17,piVar7,
                             pbVar13,0x300000000,0x300000000,0x2703);
                if (((byte *)0xfffffff4 < pbVar13) &&
                   (iVar4 = *piVar7, *piVar7 = iVar4 + -1, iVar4 + -1 < 1)) {
                  FUN_0c1b81e0(puVar5[4],extraout_r1,piVar7,pbVar13);
                }
                iVar4 = puVar5[4];
                uVar11 = *(uint *)(iVar4 + 0x2c);
              }
              piVar7 = *(int **)(*(int *)(iVar4 + 0x38) + 0xc4);
              *piVar7 = *piVar7 + 1;
              FUN_0c1c86a8(puVar5,0x2703,uVar6,uVar9,0x35,uVar17,piVar7,0xfffffff9,0x300000000,
                           0x300000000,0x2703);
              iVar4 = *piVar7;
              *piVar7 = iVar4 + -1;
              if (iVar4 + -1 < 1) {
                FUN_0c1b81e0(puVar5[4],extraout_r1_00,piVar7,0xfffffff9);
                *(undefined8 *)(puVar10 + 2) = uVar14;
              }
              else {
                *(undefined8 *)(puVar10 + 2) = uVar14;
              }
              puVar10 = puVar10 + 2;
              if (puVar5 + 0x24 == puVar10) {
                iVar4 = puVar5[10];
                uVar14 = FUN_0c1e167c(puVar5,2,*(undefined4 *)(iVar4 + 8),
                                      *(undefined4 *)(iVar4 + 0xc),2);
                *(undefined8 *)(iVar4 + 0x10) = uVar14;
                uVar17 = *(undefined4 *)(puVar5[10] + 0x10);
                if (*(int *)(puVar5[10] + 0x14) != -1) {
                  uVar17 = 0;
                }
                uVar17 = FUN_0c1e1500(puVar5,uVar17,1);
                puVar5[9] = uVar17;
                FUN_0c1de818(puVar5,puVar5 + 9,0,0x32,10);
                return puVar5;
              }
            }
            uVar16 = FUN_0c1d4e28(puVar5,iVar4,1);
            pbVar13 = (byte *)((ulonglong)uVar16 >> 0x20);
            if (0xd3 < iVar4) goto LAB_0c211060;
            goto LAB_0c210f64;
          }
          (*(code *)puVar2[1])(puVar10,puVar5);
        }
        return (undefined4 *)0x0;
      }
      uVar14 = FUN_0c1e167c(puVar2,1,*(undefined4 *)(puVar2[10] + 8),
                            *(undefined4 *)(puVar2[10] + 0xc),1);
      uVar17 = (undefined4)((ulonglong)uVar14 >> 0x20);
      puVar10 = (undefined4 *)uVar14;
      FUN_0c210518(puVar2,uVar17,puVar10,uVar17,puVar2[2],puVar2[3]);
    }
    return puVar10;
  }
  param_1 = (undefined4 *)FUN_0c1c86a8();
  goto joined_r0x0c2106ec;
LAB_0c2109c2:
  uVar14 = FUN_0c1c86a8();
  param_2 = (int)((ulonglong)uVar14 >> 0x20);
  param_1 = (undefined4 *)uVar14;
  puVar2 = unaff_r4;
  if ((0xfffffff4ffffffff < uVar15) &&
     (iVar4 = *(int *)uVar15 + -1, *(int *)uVar15 = iVar4, iVar4 < 1)) goto LAB_0c210a58;
  goto LAB_0c2106f0;
}



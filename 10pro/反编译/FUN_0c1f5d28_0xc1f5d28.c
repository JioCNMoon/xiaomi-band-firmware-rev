// FUN_0c1f5d28 @ 0xc1f5d28  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1f6292) */
/* WARNING: Removing unreachable block (ram,0x0c1f629a) */
/* WARNING: Removing unreachable block (ram,0x0c1f62b2) */
/* WARNING: Removing unreachable block (ram,0x0c1f62b8) */
/* WARNING: Removing unreachable block (ram,0x0c1f62c8) */
/* WARNING: Removing unreachable block (ram,0x0c1f62e0) */
/* WARNING: Removing unreachable block (ram,0x0c1f62e6) */
/* WARNING: Removing unreachable block (ram,0x0c1f62f0) */
/* WARNING: Removing unreachable block (ram,0x0c1f62f6) */
/* WARNING: Removing unreachable block (ram,0x0c1f632e) */
/* WARNING: Removing unreachable block (ram,0x0c1f6406) */
/* WARNING: Removing unreachable block (ram,0x0c1f6460) */
/* WARNING: Removing unreachable block (ram,0x0c1f647a) */
/* WARNING: Removing unreachable block (ram,0x0c1f6414) */
/* WARNING: Removing unreachable block (ram,0x0c1f644e) */
/* WARNING: Removing unreachable block (ram,0x0c1f6458) */
/* WARNING: Removing unreachable block (ram,0x0c1f641e) */
/* WARNING: Removing unreachable block (ram,0x0c1f6428) */
/* WARNING: Removing unreachable block (ram,0x0c1f649c) */
/* WARNING: Removing unreachable block (ram,0x0c1f6432) */
/* WARNING: Removing unreachable block (ram,0x0c1f6438) */
/* WARNING: Removing unreachable block (ram,0x0c1f6442) */

int * FUN_0c1f5d28(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 extraout_r1;
  int extraout_r1_00;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint extraout_r1_03;
  undefined1 uVar8;
  undefined4 *puVar9;
  int iVar10;
  int *unaff_r5;
  int *piVar11;
  int unaff_r6;
  int *unaff_r8;
  int *unaff_r9;
  undefined4 *puVar12;
  int *unaff_r11;
  undefined4 uVar13;
  bool bVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  ulonglong uVar18;
  undefined8 uStack_b8;
  uint *puStack_b0;
  uint uStack_ac;
  int *piStack_a8;
  uint uStack_a4;
  undefined4 *puStack_9c;
  int *piStack_98;
  undefined4 uStack_94;
  undefined1 *puStack_90;
  int *piStack_8c;
  int *piStack_88;
  undefined4 *puStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int **ppiStack_78;
  int **ppiStack_74;
  int *piStack_70;
  undefined1 auStack_68 [4];
  int *piStack_64;
  int *piStack_60;
  int *piStack_5c;
  int *piStack_58;
  int *piStack_54;
  undefined8 uStack_50;
  ulonglong uStack_48;
  undefined8 uStack_40;
  ulonglong uStack_38;
  
  puVar2 = (undefined4 *)param_2[4];
  puVar12 = param_2 + 3;
  bVar14 = puVar2 != puVar12;
  if (bVar14) {
    unaff_r5 = param_1;
  }
joined_r0x0c1f5d42:
  uVar18 = CONCAT44(unaff_r6,unaff_r11);
  if (!bVar14) {
    return param_1;
  }
  do {
    uVar13 = (undefined4)uVar18;
    switch(*(undefined1 *)(param_2 + 1)) {
    case 0:
      piVar11 = (int *)param_2[2];
      if (puVar2[2] == 0) goto code_r0x0c1f5d90;
      *(undefined1 *)(param_2 + 1) = 5;
      iVar1 = *piVar11;
      iVar5 = unaff_r5[4];
      uVar18 = CONCAT44(iVar5,uVar13);
      *piVar11 = iVar1 + -1;
      uVar15 = CONCAT44(iVar5,uVar13);
      if ((iVar1 + -1 == 0) && (uVar15 = CONCAT44(iVar5,uVar13), *(char *)(iVar5 + 0x68) != '\x02'))
      {
        param_1 = (int *)piVar11[2];
        piVar3 = (int *)piVar11[3];
        param_1[1] = (int)piVar3;
        *piVar3 = (int)param_1;
        piVar11[2] = 0;
        piVar11[3] = 0;
        piVar3 = *(int **)(iVar5 + 0x5c);
        unaff_r8 = (int *)(iVar5 + 0x58);
        *(int **)(iVar5 + 0x5c) = piVar11 + 2;
        piVar11[2] = (int)unaff_r8;
        piVar11[3] = (int)piVar3;
        *piVar3 = (int)(piVar11 + 2);
        uVar15 = CONCAT44(iVar5,uVar13);
        if (*(char *)(iVar5 + 0x68) == '\0') {
          do {
            iVar1 = (int)(uVar18 >> 0x20);
            piVar11 = *(int **)(iVar1 + 0x5c);
            *(undefined1 *)(iVar1 + 0x68) = 1;
            while( true ) {
              if (unaff_r8 == piVar11) {
                *(undefined1 *)(iVar1 + 0x68) = 0;
                uVar15 = uVar18;
                goto code_r0x0c1f5ee4;
              }
              if (piVar11[-2] != 0) break;
              param_1 = (int *)FUN_0c1b9d48(iVar1,piVar11 + -2);
              piVar11 = *(int **)(iVar1 + 0x5c);
            }
code_r0x0c1f6182:
            param_1 = (int *)FUN_0c124180(0x2cb3a3ec,0x1604);
          } while( true );
        }
      }
code_r0x0c1f5ee4:
      puVar2 = (undefined4 *)param_2[4];
      param_2[2] = 0;
      uVar18 = uVar15;
      if (puVar2 == puVar12) {
        return param_1;
      }
      break;
    case 1:
    case 2:
      goto code_r0x0c1f5d56;
    case 3:
      goto code_r0x0c1f5d98;
    case 4:
      return param_1;
    case 5:
      ppiStack_78 = (int **)puVar2[2];
      if (ppiStack_78 == (int **)0x0) {
        ppiStack_78 = (int **)0x1;
        piVar11 = (int *)FUN_0c1eab28(unaff_r5,param_2,0,3);
        return piVar11;
      }
      if (ppiStack_78 == (int **)0x1) {
        *(undefined1 *)(param_2 + 1) = 4;
        piStack_58 = (int *)puVar2[4];
        piStack_54 = (int *)puVar2[5];
        piStack_70 = (int *)0x0;
        ppiStack_74 = &piStack_58;
        uVar18 = FUN_0c1f5238(unaff_r5,puVar2,unaff_r5[0x14],unaff_r5[0x15]);
        iVar1 = (int)(uVar18 >> 0x20);
        piVar11 = (int *)uVar18;
        if (iVar1 == 6) {
          return piVar11;
        }
        uStack_50 = CONCAT44(0xffffffff,*param_2);
        ppiStack_78 = (int **)&uStack_50;
        uVar15 = FUN_0c1e9e3c(unaff_r5,&UNK_0c2b64b9,1,2);
        iVar5 = (int)(uVar15 >> 0x20);
        piVar3 = (int *)uVar15;
        if (iVar5 != 6) {
          ppiStack_78 = (int **)&uStack_50;
          uStack_40 = uVar15;
          uVar16 = FUN_0c1e9e3c(unaff_r5,&UNK_0c2b64b9,1,3);
          iVar4 = (int)(uVar16 >> 0x20);
          piStack_5c = (int *)uVar16;
          if (iVar4 != 6) {
            ppiStack_78 = (int **)&uStack_40;
            uStack_50 = 0x300000000;
            uStack_48 = 0x300000000;
            ppiStack_74 = (int **)&uStack_50;
            uStack_38 = uVar16;
            uVar13 = FUN_0c1de1f8(unaff_r5,iVar4,piVar11,iVar1);
            if ((0xfffffff4ffffffff < uVar15) &&
               (iVar10 = *piVar3, *piVar3 = iVar10 + -1, iVar10 + -1 < 1)) {
              uVar13 = FUN_0c1b81e0(unaff_r5[4],piStack_5c,piVar3,iVar5);
            }
            uVar17 = CONCAT44(piStack_5c,uVar13);
            if ((0xfffffff4ffffffff < uVar16) &&
               (iVar5 = *piStack_5c, *piStack_5c = iVar5 + -1, uVar17 = CONCAT44(piStack_5c,uVar13),
               iVar5 + -1 < 1)) {
              uVar17 = FUN_0c1b81e0(unaff_r5[4],piStack_5c,piStack_5c,iVar4);
            }
            if (uVar18 < 0xfffffff500000000) {
              return (int *)uVar17;
            }
            iVar5 = *piVar11;
            *piVar11 = iVar5 + -1;
            if (0 < iVar5 + -1) {
              return (int *)uVar17;
            }
            piVar11 = (int *)FUN_0c1b81e0(unaff_r5[4],(int)((ulonglong)uVar17 >> 0x20),piVar11,iVar1
                                         );
            return piVar11;
          }
          FUN_0c1b8294(unaff_r5,6,piVar3,iVar5);
          iVar5 = extraout_r1_00;
        }
        piVar11 = (int *)FUN_0c1b8294(unaff_r5,iVar5,piVar11,iVar1);
        return piVar11;
      }
      ppiStack_78 = (int **)0x1;
      piVar11 = (int *)FUN_0c1c4cc8(unaff_r5,puVar2,puVar2[4],puVar2[5]);
      return piVar11;
    default:
      goto LAB_0c1f6272;
    }
  } while( true );
code_r0x0c1f5d56:
  unaff_r8 = (int *)puVar2[4];
  uVar7 = puVar2[5];
  if (0xfffffff4 < uVar7) {
    *unaff_r8 = *unaff_r8 + 1;
  }
  if ((puVar2[2] == 2) && (unaff_r9 = (int *)(uint)*(byte *)(param_2 + 1), unaff_r9 == (int *)0x1))
  {
    iVar1 = unaff_r5[4];
    FUN_0c1b8294(unaff_r5,puVar2,*(undefined4 *)(iVar1 + 0x80),*(undefined4 *)(iVar1 + 0x84));
    *(int **)(iVar1 + 0x80) = unaff_r8;
    *(uint *)(iVar1 + 0x84) = uVar7;
    *(undefined4 *)(param_2[2] + 0x1c) = 1;
  }
  else {
    iVar1 = *(int *)(param_2[2] + 100);
    *(int **)(iVar1 + -8) = unaff_r8;
    *(uint *)(iVar1 + -4) = uVar7;
    puVar9 = *(undefined4 **)(param_2[2] + 100);
    *puVar9 = puVar2[2];
    puVar9[1] = 0;
    *(int *)(param_2[2] + 100) = *(int *)(param_2[2] + 100) + 8;
    piVar11 = (int *)param_2[2];
code_r0x0c1f5d90:
    piVar11[7] = 0;
  }
  *(undefined1 *)(param_2 + 1) = 3;
code_r0x0c1f5d98:
  uVar18 = FUN_0c1d2dc8(unaff_r5,param_2[2]);
  unaff_r6 = (int)(uVar18 >> 0x20);
  unaff_r11 = (int *)uVar18;
  piVar11 = (int *)param_2[2];
  if (piVar11[8] == 0) {
    if (unaff_r6 == 0) {
      iVar1 = piVar11[0x19];
      unaff_r8 = *(int **)(iVar1 + -8);
      unaff_r9 = *(int **)(iVar1 + -4);
      *(undefined8 *)(iVar1 + -8) = 0x300000000;
      if (unaff_r11 != (int *)0x0) {
        uVar7 = (int)unaff_r11 - 1;
        if (1 < uVar7) {
LAB_0c1f6272:
          uVar13 = 0xc1f6277;
          iVar1 = heapcheck();
          puStack_9c = param_2;
          piStack_98 = unaff_r5;
          uStack_94 = (int)(uVar18 >> 0x20);
          puStack_90 = auStack_68;
          piStack_8c = unaff_r8;
          piStack_88 = unaff_r9;
          puStack_84 = puVar12;
          uStack_80 = (int)uVar18;
          uStack_7c = uVar13;
          uVar17 = FUN_0c1f4c34(iVar1,&puStack_b0,0,3);
          piVar11 = (int *)uVar17;
          if ((int)((ulonglong)uVar17 >> 0x20) == 6) {
            piVar11 = (int *)0x0;
          }
          else {
            ActResBP(iVar1,0x2cb3b900);
            iVar5 = *(int *)(iVar1 + 0x10);
            uStack_b8 = *(undefined8 *)(iVar5 + 0x80);
            *(undefined8 *)(iVar5 + 0x80) = 0x200000000;
            uVar18 = FUN_0c1bf0a8(iVar1,iVar5,piStack_a8,uStack_a4,0,3,0,3,1,&uStack_b8,2);
            uVar6 = (uint)(uVar18 >> 0x20);
            piVar3 = (int *)uVar18;
            uVar7 = uVar6;
            if (0xfffffff4 < uStack_b8._4_4_) {
              uVar7 = *(uint *)uStack_b8 - 1;
              *(uint *)uStack_b8 = uVar7;
              if ((int)uVar7 < 1) {
                FUN_0c1b81e0(*(undefined4 *)(iVar1 + 0x10));
                uVar7 = extraout_r1_01;
              }
            }
            if ((0xfffffff4ffffffff < uVar18) &&
               (iVar5 = *piVar3, *piVar3 = iVar5 + -1, iVar5 + -1 < 1)) {
              FUN_0c1b81e0(*(undefined4 *)(iVar1 + 0x10),uVar7,piVar3,uVar6);
              uVar7 = extraout_r1_03;
            }
            if (0xfffffff4 < uStack_ac) {
              uVar7 = *puStack_b0 - 1;
              *puStack_b0 = uVar7;
              if ((int)uVar7 < 1) {
                FUN_0c1b81e0(*(undefined4 *)(iVar1 + 0x10));
                uVar7 = extraout_r1_02;
              }
            }
            if ((0xfffffff4 < uStack_a4) &&
               (iVar5 = *piStack_a8, *piStack_a8 = iVar5 + -1, iVar5 + -1 < 1)) {
              FUN_0c1b81e0(*(undefined4 *)(iVar1 + 0x10),uVar7,piStack_a8,uStack_a4);
            }
          }
          return piVar11;
        }
        if (unaff_r11 != (int *)0x2) {
          uVar7 = 1;
        }
        uVar8 = (undefined1)uVar7;
        if (unaff_r11 == (int *)0x2) {
          uVar8 = 2;
        }
        *(undefined1 *)(param_2 + 1) = uVar8;
        ppiStack_78 = (int **)unaff_r6;
        uVar17 = FUN_0c1eab28(unaff_r5,param_2,unaff_r8,unaff_r9);
        param_1 = (int *)uVar17;
        if (((int *)0xfffffff4 < unaff_r9) &&
           (iVar1 = *unaff_r8, *unaff_r8 = iVar1 + -1, iVar1 + -1 < 1)) {
          param_1 = (int *)FUN_0c1b81e0(unaff_r5[4],(int)((ulonglong)uVar17 >> 0x20),unaff_r8,
                                        unaff_r9);
        }
        goto code_r0x0c1f5e00;
      }
      ppiStack_74 = &piStack_58;
      ppiStack_78 = (int **)0x1;
      piStack_70 = unaff_r11;
      piStack_58 = unaff_r8;
      piStack_54 = unaff_r9;
      uVar18 = FUN_0c1f5238(unaff_r5,iVar1,unaff_r5[0x14],unaff_r5[0x15]);
      iVar1 = (int)(uVar18 >> 0x20);
      piStack_5c = (int *)uVar18;
      if (iVar1 != 6) {
        uStack_40 = CONCAT44(0xffffffff,*param_2);
        ppiStack_78 = (int **)&uStack_40;
        uVar15 = FUN_0c1e9e3c(unaff_r5,&UNK_0c2b64b9,1,0);
        iVar5 = (int)(uVar15 >> 0x20);
        piStack_64 = (int *)uVar15;
        if (iVar5 != 6) {
          ppiStack_78 = (int **)&uStack_40;
          uStack_50 = uVar15;
          uVar16 = FUN_0c1e9e3c(unaff_r5,&UNK_0c2b64b9,1,1);
          iVar4 = (int)(uVar16 >> 0x20);
          if (iVar4 != 6) {
            ppiStack_78 = (int **)&uStack_50;
            uStack_40 = 0x300000000;
            uStack_38 = 0x300000000;
            ppiStack_74 = (int **)&uStack_40;
            piStack_60 = (int *)uVar16;
            uStack_48 = uVar16;
            uVar13 = FUN_0c1de1f8(unaff_r5,iVar4,piStack_5c,iVar1);
            if ((0xfffffff4ffffffff < uVar18) &&
               (iVar10 = *piStack_5c, *piStack_5c = iVar10 + -1, iVar10 + -1 < 1)) {
              uVar13 = FUN_0c1b81e0(unaff_r5[4],piStack_60,piStack_5c,iVar1);
            }
            piVar11 = piStack_60;
            if ((0xfffffff4ffffffff < uVar15) &&
               (iVar1 = *piStack_64, *piStack_64 = iVar1 + -1, iVar1 + -1 < 1)) {
              piStack_5c = piStack_60;
              uVar13 = FUN_0c1b81e0(unaff_r5[4],piStack_60,piStack_64,iVar5);
              piVar11 = piStack_5c;
            }
            uVar18 = CONCAT44(piVar11,uVar13);
            if ((0xfffffff4ffffffff < uVar16) &&
               (iVar1 = *piVar11, *piVar11 = iVar1 + -1, uVar18 = CONCAT44(piVar11,uVar13),
               iVar1 + -1 < 1)) {
              uVar18 = FUN_0c1b81e0(unaff_r5[4],piVar11,piVar11,iVar4);
            }
            goto code_r0x0c1f60f2;
          }
          FUN_0c1b8294(unaff_r5,6,piStack_64,iVar5);
          uVar15 = CONCAT44(extraout_r1,piStack_64);
        }
        piStack_64 = (int *)uVar15;
        uVar18 = FUN_0c1b8294(unaff_r5,(int)(uVar15 >> 0x20),piStack_5c,iVar1);
      }
code_r0x0c1f60f2:
      piVar11 = (int *)uVar18;
      if (((int *)0xfffffff4 < unaff_r9) &&
         (iVar1 = *unaff_r8, *unaff_r8 = iVar1 + -1, iVar1 + -1 < 1)) {
        piVar11 = (int *)FUN_0c1b81e0(unaff_r5[4],(int)(uVar18 >> 0x20),unaff_r8,unaff_r9);
      }
      return piVar11;
    }
    FUN_0c124180(0x2cb3a3ec,0x4dc7,0);
  }
  else if (unaff_r6 != 6) {
    if (*(char *)(param_2 + 1) != '\x05') {
      *(undefined1 *)(param_2 + 1) = 5;
      iVar1 = *piVar11;
      unaff_r8 = (int *)unaff_r5[4];
      *piVar11 = iVar1 + -1;
      if ((iVar1 + -1 == 0) && ((char)unaff_r8[0x1a] != '\x02')) {
        iVar1 = piVar11[2];
        piVar3 = (int *)piVar11[3];
        *(int **)(iVar1 + 4) = piVar3;
        *piVar3 = iVar1;
        piVar11[2] = 0;
        piVar11[3] = 0;
        piVar3 = (int *)unaff_r8[0x17];
        unaff_r9 = unaff_r8 + 0x16;
        unaff_r8[0x17] = (int)(piVar11 + 2);
        piVar11[3] = (int)piVar3;
        piVar11[2] = (int)unaff_r9;
        *piVar3 = (int)(piVar11 + 2);
        if ((char)unaff_r8[0x1a] == '\0') {
          piVar11 = (int *)unaff_r8[0x17];
          *(undefined1 *)(unaff_r8 + 0x1a) = 1;
          while (unaff_r9 != piVar11) {
            if (piVar11[-2] != 0) goto code_r0x0c1f6182;
            FUN_0c1b9d48(unaff_r8,piVar11 + -2);
            piVar11 = (int *)unaff_r8[0x17];
          }
          *(undefined1 *)(unaff_r8 + 0x1a) = 0;
        }
      }
      param_2[2] = 0;
    }
    ppiStack_78 = (int **)0x1;
    uVar17 = FUN_0c1eab28(unaff_r5,param_2,unaff_r11,unaff_r6);
    param_1 = (int *)uVar17;
    if ((0xfffffff4ffffffff < uVar18) &&
       (iVar1 = *unaff_r11, *unaff_r11 = iVar1 + -1, iVar1 + -1 < 1)) {
      param_1 = (int *)FUN_0c1b81e0(unaff_r5[4],(int)((ulonglong)uVar17 >> 0x20),unaff_r11,unaff_r6)
      ;
    }
    goto code_r0x0c1f5e00;
  }
  iVar1 = unaff_r5[4];
  unaff_r9 = *(int **)(iVar1 + 0x80);
  unaff_r8 = *(int **)(iVar1 + 0x84);
  *(undefined4 *)(iVar1 + 0x80) = 0;
  *(undefined4 *)(iVar1 + 0x84) = 2;
  if (*(char *)(param_2 + 1) != '\x05') {
    *(undefined1 *)(param_2 + 1) = 5;
    iVar1 = unaff_r5[4];
    iVar5 = *(int *)param_2[2] + -1;
    *(int *)param_2[2] = iVar5;
    if ((iVar5 == 0) && (*(char *)(iVar1 + 0x68) != '\x02')) {
      FUN_0c1ba140();
    }
    param_2[2] = 0;
  }
  unaff_r6 = 1;
  ppiStack_78 = (int **)0x1;
  uVar17 = FUN_0c1c4cc8(unaff_r5,param_2[4],unaff_r9,unaff_r8);
  param_1 = (int *)uVar17;
  if (((int *)0xfffffff4 < unaff_r8) && (iVar1 = *unaff_r9, *unaff_r9 = iVar1 + -1, iVar1 + -1 < 1))
  {
    param_1 = (int *)FUN_0c1b81e0(unaff_r5[4],(int)((ulonglong)uVar17 >> 0x20),unaff_r9,unaff_r8);
  }
code_r0x0c1f5e00:
  puVar2 = (undefined4 *)param_2[4];
  bVar14 = puVar2 != puVar12;
  goto joined_r0x0c1f5d42;
}



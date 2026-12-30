// FUN_0c830ea0 @ 0xc830ea0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c830ea0(uint param_1,int param_2)

{
  code *pcVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  int iVar15;
  undefined4 *unaff_r6;
  uint *puVar16;
  uint unaff_r7;
  uint unaff_r8;
  int iVar17;
  uint *unaff_r9;
  undefined4 *puVar18;
  uint *puVar19;
  char cVar20;
  char cVar21;
  undefined1 uVar22;
  undefined8 uVar23;
  int in_stack_00000028;
  byte bVar24;
  
  cVar21 = '\0';
  puVar2 = unaff_r9;
  if (param_2 == 0) {
    FUN_0c85475c(3,0x2cc960e0,0x2cca182c,0x584);
    uVar23 = 0x5842cca0438;
    goto LAB_0c830f4e;
  }
  unaff_r6 = (undefined4 *)FUN_0c2214e8(param_2,param_1 + 0x110,0xc8edc69);
  cVar21 = '\0';
  if (unaff_r6 != (undefined4 *)0x0) goto LAB_0c830f52;
  FUN_0c21df84(param_1 + 0x110,param_1);
  puVar2 = (uint *)FUN_0c2214e8(param_2,param_1 + 0x78,0xc8edaa5);
  cVar21 = '\0';
  if (puVar2 != (uint *)0x0) goto LAB_0c830f7c;
  FUN_0c21df84(param_1 + 0x78,param_1);
  unaff_r6 = (undefined4 *)FUN_0c2214e8(param_2,param_1 + 0x1a8,0xc8ed989);
  cVar21 = '\0';
  if (unaff_r6 != (undefined4 *)0x0) goto LAB_0c830fa6;
  iVar17 = param_1 + 0x240;
  FUN_0c21df84(param_1 + 0x1a8,param_1);
  iVar3 = FUN_0c2214e8(param_2,iVar17,0xc8ede4d);
  cVar21 = '\0';
  if (iVar3 == 0) {
LAB_0c830f1a:
    FUN_0c21df84(iVar17,param_1);
    return 1;
  }
  do {
    uVar22 = 0;
    cVar20 = '\0';
    FUN_0c85475c(3,0x2cc960e0,0x2cca182c,0x590);
    uVar23 = FUN_0c124180(0x2cca0438,0x590,unaff_r6);
    param_1 = (uint)((ulonglong)uVar23 >> 0x20);
    iVar17 = (int)uVar23;
    if (!(bool)uVar22 && cVar20 == cVar21) {
      if ((bool)uVar22 || cVar20 != cVar21) {
        FUN_0c85475c(3,0x2cc960e0,0x2cca19d0,0x644);
        FUN_0c124180(0x2cca0438,0x644,0);
LAB_0c83143a:
        iVar15 = 0x2cca19f4;
        FUN_0c85475c(3,0x2cc960e0,unaff_r6,0x660);
        FUN_0c124180(0x2cca0438,0x660,0);
LAB_0c831464:
        heapcheck();
        (&stack0x00000278)[iVar15] = (char)iVar15;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (*(char *)(iVar17 + 0x1c) == '\x02') {
        FUN_0c85475c(3,0x2cca1b4c,0x2cca19d0,0x647);
        return 0;
      }
      FUN_0c830ea0();
      FUN_0c82e118(iVar17);
      *(undefined1 *)(iVar17 + 0x1c) = 0;
      uVar6 = unaff_r6[1];
      uVar8 = unaff_r6[2];
      uVar10 = unaff_r6[3];
      puVar12 = *(uint **)(iVar17 + 8);
      puVar16 = *(uint **)(iVar17 + 4);
      *(undefined4 *)(iVar17 + 100) = *unaff_r6;
      *(undefined4 *)(iVar17 + 0x68) = uVar6;
      *(undefined4 *)(iVar17 + 0x6c) = uVar8;
      *(undefined4 *)(iVar17 + 0x70) = uVar10;
      while (puVar13 = puVar12, puVar12 != puVar16) {
        while (puVar12 = puVar13 + -3, -1 < (int)((uint)(byte)*puVar12 << 0x1f)) {
          puVar13 = puVar12;
          if (puVar16 == puVar12) goto LAB_0c831122;
        }
        FUN_0c688864(puVar13[-1],*puVar12 & 0xfffffffe);
      }
LAB_0c831122:
      iVar3 = 0;
      *(uint **)(iVar17 + 8) = puVar16;
      puVar18 = (undefined4 *)(param_2 + -4);
      do {
        puVar18 = puVar18 + 1;
        uVar6 = *puVar18;
        uVar4 = func_0x0c4c85b0(uVar6);
        if (0xff < uVar4) goto LAB_0c8312f8;
LAB_0c831140:
        if (uVar4 < 0xb) {
          unaff_r7 = CONCAT31((int3)(unaff_r7 >> 8),(char)(uVar4 << 1));
          puVar12 = (uint *)&stack0xfffffff1;
          if (uVar4 != 0) goto LAB_0c831362;
        }
        else {
          puVar2 = (uint *)(uVar4 + 0x10 & 0xfffffff0);
          puVar12 = (uint *)FUN_0c689664(puVar2);
          unaff_r7 = (uint)puVar2 | 1;
          unaff_r8 = uVar4;
          unaff_r9 = puVar12;
LAB_0c831362:
          func_0x0c4c7d80(puVar12,uVar6,uVar4);
        }
        puVar13 = *(uint **)(iVar17 + 8);
        puVar16 = *(uint **)(iVar17 + 0xc);
        *(byte *)((int)puVar12 + uVar4) = 0;
        if (puVar16 <= puVar13) {
          puVar2 = *(uint **)(iVar17 + 4);
          iVar15 = (int)puVar13 - (int)puVar2;
          uVar4 = (iVar15 >> 2) * -0x55555555 + 1;
          if (uVar4 < 0x15555556) {
            uVar11 = (int)puVar16 - (int)puVar2;
            iVar7 = (int)uVar11 >> 2;
            if (uVar11 < 0x7fffffed) {
              if ((uint)(iVar7 * 0x55555556) < uVar4) {
                iVar7 = iVar15 + 0xc;
              }
              else {
                if (iVar7 * 0x55555556 == 0) {
                  iVar5 = 0;
                  iVar7 = 0;
                  goto LAB_0c831214;
                }
                iVar7 = iVar7 * 8;
              }
            }
            else {
              iVar7 = -4;
            }
            iVar5 = FUN_0c689664(iVar7);
            puVar2 = *(uint **)(iVar17 + 4);
            puVar13 = *(uint **)(iVar17 + 8);
            iVar7 = iVar5 + iVar7;
LAB_0c831214:
            puVar12 = (uint *)(iVar5 + iVar15);
            if (puVar12 != (uint *)0x0) {
              *puVar12 = unaff_r7;
              puVar12[1] = unaff_r8;
              puVar12[2] = (uint)unaff_r9;
              unaff_r7 = 0;
              unaff_r8 = 0;
              unaff_r9 = (uint *)0x0;
            }
            puVar16 = puVar13;
            puVar19 = puVar12;
            if (puVar13 == puVar2) {
              *(uint **)(iVar17 + 4) = puVar12;
              *(uint **)(iVar17 + 8) = puVar12 + 3;
              iVar15 = *(int *)(iVar17 + 0xc);
              *(int *)(iVar17 + 0xc) = iVar7;
            }
            else {
              do {
                puVar14 = puVar16 + -3;
                uVar4 = *puVar14;
                uVar11 = puVar16[-2];
                uVar9 = puVar16[-1];
                puVar16[-3] = 0;
                puVar19[-3] = uVar4;
                puVar19[-2] = uVar11;
                puVar19[-1] = uVar9;
                puVar16[-2] = 0;
                puVar16[-1] = 0;
                puVar16 = puVar14;
                puVar19 = puVar19 + -3;
              } while (puVar2 != puVar14);
              iVar5 = -0xc - (int)puVar2;
              puVar2 = *(uint **)(iVar17 + 4);
              puVar16 = *(uint **)(iVar17 + 8);
              iVar15 = *(int *)(iVar17 + 0xc);
              *(uint **)(iVar17 + 4) =
                   puVar12 + ((((uint)((int)puVar13 + iVar5) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) *
                             -3;
              *(uint **)(iVar17 + 8) = puVar12 + 3;
              *(int *)(iVar17 + 0xc) = iVar7;
              if (puVar2 != puVar16) goto LAB_0c8312ac;
            }
            if (puVar2 == (uint *)0x0) goto LAB_0c8312c2;
            goto LAB_0c8312b8;
          }
          goto LAB_0c831464;
        }
        if (puVar13 == (uint *)0x0) goto LAB_0c831374;
        *puVar13 = unaff_r7;
        puVar13[1] = unaff_r8;
        puVar13[2] = (uint)unaff_r9;
        *(uint **)(iVar17 + 8) = puVar13 + 3;
LAB_0c83117a:
        iVar3 = iVar3 + 1;
        if (in_stack_00000028 == iVar3) {
LAB_0c831184:
          iVar3 = FUN_0c21cbdc(iVar17 + 0x74,&stack0xfffffff0,&UNK_0c8f33a9,iVar17);
          unaff_r6 = (undefined4 *)0x2cca19d0;
          FUN_0c85475c(3,0x2cca1be8,0x2cca19d0,0x65f);
          if (iVar3 == 0) {
            return 1;
          }
          goto LAB_0c83143a;
        }
      } while( true );
    }
    unaff_r6 = (undefined4 *)(param_1 >> 0x12);
    if (cVar21 != '\0') {
      if ((param_1 >> 0x11 & 1) != 0 && param_1 >> 0x12 != 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0x4d,0xc831008);
        (*pcVar1)();
      }
      goto LAB_0c830f1a;
    }
LAB_0c830f4e:
    FUN_0c124180((int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
LAB_0c830f52:
    param_2 = 0x2cca1848;
    FUN_0c85475c(3,0x2cc960e0,0x2cca182c,0x587);
    FUN_0c124180(0x2cca0438,0x587,0);
LAB_0c830f7c:
    FUN_0c85475c(3,0x2cc960e0,0x2cca182c,0x58a);
    FUN_0c124180(0x2cca0438,0x58a,unaff_r6);
LAB_0c830fa6:
    FUN_0c85475c(3,0x2cc960e0,0x2cca182c,0x58d);
    FUN_0c124180(0x2cca0438,0x58d,puVar2);
  } while( true );
LAB_0c831374:
  *(undefined4 *)(iVar17 + 8) = 0xc;
  bVar24 = (byte)unaff_r7;
  while( true ) {
    if ((bVar24 & 1) == 0) goto LAB_0c83117a;
    FUN_0c688864(unaff_r9,unaff_r7 & 0xfffffffe);
    iVar3 = iVar3 + 1;
    if (iVar3 == in_stack_00000028) goto LAB_0c831184;
    puVar18 = puVar18 + 1;
    uVar6 = *puVar18;
    uVar4 = func_0x0c4c85b0(uVar6);
    if (uVar4 < 0x100) break;
LAB_0c8312f8:
    iVar15 = 0x2cca19f4;
    puVar16 = (uint *)0x2cca1ba8;
    FUN_0c85475c(3,0x2cc960e0,0x2cca19d0,0x655);
    FUN_0c124180(0x2cca0438,0x655,0);
    while (FUN_0c688864(puVar16[2],*puVar16 & 0xfffffffe), puVar16 != puVar2) {
LAB_0c8312ac:
      while (puVar16 = puVar16 + -3, -1 < (int)((uint)(byte)*puVar16 << 0x1f)) {
        if (puVar16 == puVar2) goto LAB_0c8312b8;
      }
    }
LAB_0c8312b8:
    FUN_0c688864(puVar2,iVar15 - (int)puVar2);
LAB_0c8312c2:
    bVar24 = (byte)unaff_r7;
  }
  goto LAB_0c831140;
}



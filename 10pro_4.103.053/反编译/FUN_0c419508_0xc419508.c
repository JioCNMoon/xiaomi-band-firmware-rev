// FUN_0c419508 @ 0xc419508  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c419508(int param_1,byte *param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int *piVar3;
  undefined3 uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  undefined4 **ppuVar12;
  int *piVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  undefined4 **ppuVar17;
  int *piVar18;
  int iVar19;
  int unaff_r10;
  int iVar20;
  int *unaff_r11;
  int *piStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  byte *pbStack_88;
  byte *pbStack_84;
  undefined4 uStack_80;
  undefined1 uStack_7c;
  undefined1 uStack_7b;
  undefined1 uStack_7a;
  undefined1 uStack_79;
  undefined1 uStack_78;
  undefined1 uStack_77;
  undefined2 uStack_76;
  uint uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  byte bStack_68;
  int iStack_64;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 **ppuStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  byte bStack_30;
  int iStack_2c;
  
  ppuVar17 = &puStack_60;
  puStack_60 = (undefined4 *)0x0;
  uStack_48 = 0;
  iStack_44 = 0;
  piStack_50 = (int *)0x0;
  piStack_4c = (int *)0x0;
  iStack_40 = 0;
  ppuStack_3c = (undefined4 **)0x0;
  uStack_38 = 0;
  uStack_34 = 0x400;
  puStack_5c = (undefined4 *)0x0;
  puStack_58 = (undefined4 *)0x0;
  uVar16 = *(undefined4 *)(param_1 + 0xac);
  bStack_30 = 0;
  iStack_2c = 0;
  uStack_54 = (undefined4 *)0x0;
  piStack_50 = (int *)FUN_0c9c1e5c(0x14);
  if (piStack_50 != (int *)0x0) {
    piStack_50[2] = 0;
    piStack_50[3] = 0;
    *piStack_50 = 0;
    piStack_50[4] = 0;
    piStack_50[1] = 0x10000;
  }
  uStack_7c = 0;
  uStack_7b = 0;
  uStack_7a = 0;
  uStack_79 = 0;
  uStack_78 = 0;
  uStack_77 = 0;
  uStack_76 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_80 = uStack_48;
  bStack_68 = 0;
  iStack_64 = 0;
  uStack_6c = 0x100;
  pbStack_88 = param_2;
  pbStack_84 = param_2;
  piStack_4c = piStack_50;
  FUN_0c418fd4(&pbStack_88);
  uVar9 = (uint)*pbStack_88;
  pbVar11 = pbStack_88;
  if (uVar9 == 0) goto LAB_0c4192fc;
  FUN_0c387590(&uStack_80,&pbStack_88,ppuVar17);
  if (bStack_68 == 0) {
    FUN_0c418fd4(&pbStack_88);
    bStack_30 = *pbStack_88;
    piVar13 = (int *)(uint)bStack_30;
    pbVar11 = pbStack_88;
    if (piVar13 == (int *)0x0) {
      iStack_2c = iStack_64;
      uStack_74 = CONCAT22(uStack_76,CONCAT11(uStack_77,uStack_78));
      pbVar11 = (byte *)((int)ppuStack_3c - iStack_40);
      if (pbVar11 == (byte *)0x10) {
        ppuVar12 = ppuStack_3c + -4;
        if (ppuVar12 == ppuVar17) {
          ppuStack_3c = ppuVar12;
          FUN_0ca3dfe4(0x2cc09220,0x2f5);
          puVar15 = (undefined4 *)0x0;
          goto LAB_0c419342;
        }
        puStack_60 = *ppuVar12;
        puStack_5c = ppuStack_3c[-3];
        puStack_58 = ppuStack_3c[-2];
        uStack_54 = ppuStack_3c[-1];
        *(ushort *)((int)ppuStack_3c + -2) = (ushort)bStack_30;
        ppuStack_3c = ppuVar12;
        goto LAB_0c4190f4;
      }
      FUN_0ca3dfe4(0x2cc09220,0x872,0);
    }
    uStack_74 = CONCAT22(uStack_76,CONCAT11(uStack_77,uStack_78));
    iStack_2c = (int)pbVar11 - (int)pbStack_84;
    bStack_68 = 2;
    bStack_30 = 2;
  }
  else {
    uStack_74 = CONCAT22(uStack_76,CONCAT11(uStack_77,uStack_78));
    bStack_30 = bStack_68;
    iStack_2c = iStack_64;
  }
LAB_0c4190f4:
  while( true ) {
    iStack_64 = iStack_2c;
    FUN_0ca57f88(iStack_40);
    iStack_40 = 0;
    ppuStack_3c = (undefined4 **)0x0;
    uStack_38 = 0;
    FUN_0ca57f88(CONCAT22(uStack_76,CONCAT11(uStack_77,uStack_78)));
    iVar19 = CONCAT13(uStack_79,CONCAT12(uStack_7a,CONCAT11(uStack_7b,uStack_7c)));
    if (iVar19 != 0) {
      FUN_0c9c1eac(iVar19,1);
    }
    if ((bStack_30 != 0) || (uStack_54._2_2_ != 4)) break;
    iVar19 = *(int *)(param_1 + 0xf0);
    if (iVar19 == *(int *)(param_1 + 0xf4)) {
LAB_0c41917e:
      puVar15 = (undefined4 *)0x0;
      puVar10 = puStack_60;
      if (puStack_60 != (undefined4 *)0x0) {
LAB_0c419186:
        ppuVar17 = (undefined4 **)((int)puVar15 << 4);
        if (*(short *)((int)puStack_58 + (int)puVar15 * 0x10 + 0xe) != 3) goto LAB_0c419196;
        pbStack_88 = (byte *)FUN_0c4ac3a0(0x2cc1c514);
        uVar6 = FUN_0c4ad30c();
        uStack_79 = (undefined1)uVar6;
        uStack_78 = (undefined1)((uint)uVar6 >> 8);
        uStack_77 = (undefined1)((uint)uVar6 >> 0x10);
        uStack_8c = FUN_0c4ac3a0(0x2cc1c514);
        uVar6 = FUN_0c4ad30c();
        uStack_7c = (undefined1)uVar6;
        uStack_7b = (undefined1)((uint)uVar6 >> 8);
        uStack_7a = (undefined1)((uint)uVar6 >> 0x10);
        uVar4 = func_0x0c596b98(9,2);
        uStack_90 = CONCAT13(uStack_90._3_1_,uVar4);
        unaff_r10 = func_0x0c596a40(uVar16,uStack_90,0);
        if (unaff_r10 != 0) {
          piVar13 = *(int **)(param_1 + 0xf4);
          piStack_94 = piVar13;
          if (piVar13 != *(int **)(param_1 + 0xf8)) {
            if (piVar13 != (int *)0x0) {
              *piVar13 = unaff_r10;
              *(ushort *)(piVar13 + 1) = CONCAT11(uStack_7b,uStack_7c);
              *(undefined1 *)((int)piVar13 + 6) = uStack_7a;
              piVar13[3] = 0;
              piVar13[4] = 0;
              *(ushort *)((int)piVar13 + 7) = CONCAT11(uStack_78,uStack_79);
              *(undefined1 *)((int)piVar13 + 9) = uStack_77;
              piVar13[5] = 0;
              *(undefined1 *)(piVar13 + 6) = 0;
            }
            *(int **)(param_1 + 0xf4) = piVar13 + 7;
            goto LAB_0c4192c6;
          }
LAB_0c419342:
          piVar18 = *(int **)(param_1 + 0xf0);
          unaff_r11 = (int *)((int)piVar13 - (int)piVar18);
          iVar19 = (int)unaff_r11 >> 2;
          iVar14 = iVar19 * -0x49249249;
          if (0x9249249 < iVar14 + 1U) {
            FUN_0ca47fd4();
            *puVar15 = piVar13;
            puVar15[1] = iVar14;
            puVar15[2] = uVar16;
            puVar15[3] = &piStack_98;
            puVar10 = puVar15 + 4;
            *puVar10 = puVar10;
            puVar15[5] = uVar16;
            puVar15[6] = &piStack_98;
            *puVar10 = piVar13;
            puVar15[5] = param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          if ((int *)0x7fffffd4 < unaff_r11) goto LAB_0c4194bc;
          if ((uint)(iVar19 * 0x6db6db6e) < iVar14 + 1U) {
            piStack_98 = unaff_r11 + 7;
          }
          else {
            if (iVar19 * 0x6db6db6e == 0) {
              iVar19 = 0;
              iVar14 = 0;
              goto LAB_0c41938e;
            }
            piStack_98 = (int *)(iVar19 * 8);
          }
          do {
            iVar19 = FUN_0c9c1e5c(piStack_98);
            piStack_94 = *(int **)(param_1 + 0xf4);
            piVar18 = *(int **)(param_1 + 0xf0);
            iVar14 = iVar19 + (int)piStack_98;
LAB_0c41938e:
            piVar13 = (int *)(iVar19 + (int)unaff_r11);
            if (piVar13 != (int *)0x0) {
              *(int *)(iVar19 + (int)unaff_r11) = unaff_r10;
              *(ushort *)(piVar13 + 1) = CONCAT11(uStack_7b,uStack_7c);
              *(undefined1 *)((int)piVar13 + 6) = uStack_7a;
              piVar13[3] = 0;
              piVar13[4] = 0;
              *(ushort *)((int)piVar13 + 7) = CONCAT11(uStack_78,uStack_79);
              piVar13[5] = 0;
              *(undefined1 *)((int)piVar13 + 9) = uStack_77;
              *(undefined1 *)(piVar13 + 6) = 0;
            }
            piVar7 = piStack_94;
            piVar3 = piVar13;
            if (piStack_94 == piVar18) {
              *(int **)(param_1 + 0xf0) = piVar13;
              *(int **)(param_1 + 0xf4) = piVar13 + 7;
              unaff_r10 = *(int *)(param_1 + 0xf8);
              *(int *)(param_1 + 0xf8) = iVar14;
LAB_0c4194ce:
              if (piVar18 != (int *)0x0) goto LAB_0c419482;
            }
            else {
              do {
                iVar20 = piVar7[-6];
                iVar19 = piVar7[-7];
                *(short *)(piVar3 + -6) = (short)iVar20;
                *(char *)((int)piVar3 + -0x16) = (char)((uint)iVar20 >> 0x10);
                uVar2 = *(undefined2 *)((int)piVar7 + -0x15);
                piVar3[-7] = iVar19;
                *(undefined2 *)((int)piVar3 + -0x15) = uVar2;
                uVar1 = *(undefined1 *)((int)piVar7 + -0x13);
                piVar3[-2] = 0;
                *(undefined1 *)((int)piVar3 + -0x13) = uVar1;
                iVar19 = piVar7[-3];
                piVar7[-3] = 0;
                piVar3[-3] = iVar19;
                iVar19 = piVar7[-4];
                piVar7[-4] = 0;
                piVar3[-4] = iVar19;
                iVar19 = piVar7[-2];
                piVar7[-2] = 0;
                piVar3[-2] = iVar19;
                piVar8 = piVar7 + -7;
                *(char *)(piVar3 + -1) = (char)piVar7[-1];
                piVar7 = piVar8;
                piVar3 = piVar3 + -7;
              } while (piVar18 != piVar8);
              iVar19 = -0x1c - (int)piVar18;
              piVar18 = *(int **)(param_1 + 0xf0);
              unaff_r11 = *(int **)(param_1 + 0xf4);
              *(int **)(param_1 + 0xf4) = piVar13 + 7;
              *(int **)(param_1 + 0xf0) =
                   piVar13 + ((((uint)((int)piStack_94 + iVar19) >> 2) * 0x36db6db7 & 0x3fffffff) +
                             1) * -7;
              unaff_r10 = *(int *)(param_1 + 0xf8);
              *(int *)(param_1 + 0xf8) = iVar14;
              piVar13 = unaff_r11;
              if (piVar18 == unaff_r11) goto LAB_0c4194ce;
              do {
                while( true ) {
                  iVar19 = piVar13[-4];
                  unaff_r11 = piVar13 + -7;
                  if (iVar19 == 0) break;
                  piVar13[-3] = iVar19;
                  FUN_0c9c1eac(iVar19,piVar13[-2] - iVar19);
                  piVar13 = unaff_r11;
                  if (unaff_r11 == piVar18) goto LAB_0c419482;
                }
                piVar13 = unaff_r11;
              } while (unaff_r11 != piVar18);
LAB_0c419482:
              FUN_0c9c1eac(piVar18,unaff_r10 - (int)piVar18);
            }
            piStack_94 = (int *)(*(int *)(param_1 + 0xf4) + -0x1c);
LAB_0c4192c6:
            if (uStack_54._2_2_ == 4) {
              if (puVar15 < puStack_60) goto code_r0x0c4192d8;
            }
            else {
              FUN_0ca3dfe4(0x2cc09220,0x5da,0);
            }
            FUN_0ca3dfe4(0x2cc09220,0x5db,0);
LAB_0c4194bc:
            piStack_98 = (int *)0xfffffffc;
          } while( true );
        }
      }
LAB_0c41919c:
      func_0x0c5964f8(uVar16);
      piVar13 = piStack_4c;
      if (piStack_4c == (int *)0x0) goto LAB_0c4191d4;
      iVar19 = *piStack_4c;
      goto joined_r0x0c4191a8;
    }
    uVar9 = 0;
    do {
      func_0x0c5961d8(uVar16,*(undefined4 *)(iVar19 + uVar9 * 0x1c));
      iVar19 = *(int *)(param_1 + 0xf0);
      iVar14 = *(int *)(param_1 + 0xf4);
      uVar9 = uVar9 + 1;
    } while (uVar9 < (uint)((iVar14 - iVar19 >> 2) * -0x49249249));
    while (iVar20 = iVar14, iVar19 != iVar14) {
      while( true ) {
        iVar5 = *(int *)(iVar20 + -0x10);
        iVar14 = iVar20 + -0x1c;
        if (iVar5 == 0) break;
        *(int *)(iVar20 + -0xc) = iVar5;
        FUN_0c9c1eac(iVar5,*(int *)(iVar20 + -8) - iVar5);
        iVar20 = iVar14;
        if (iVar19 == iVar14) goto LAB_0c419170;
      }
    }
LAB_0c419170:
    pbVar11 = (byte *)((uint)uStack_54 >> 0x10);
    *(int *)(param_1 + 0xf4) = iVar19;
    if (pbVar11 == (byte *)0x4) goto LAB_0c41917e;
LAB_0c4192f0:
    uVar9 = 0;
    FUN_0ca3dfe4(0x2cc09220,0x5c0);
LAB_0c4192fc:
    iStack_2c = (int)pbVar11 - (int)pbStack_84;
    bStack_68 = 1;
    bStack_30 = 1;
    uStack_74 = uVar9;
  }
  FUN_0c45f594(2,0x2cc1c5e0,0x2cc1c5cc);
  piVar13 = piStack_4c;
  if (piStack_4c == (int *)0x0) goto LAB_0c4191d4;
  iVar19 = *piStack_4c;
  while (iVar19 != 0) {
    if (iVar19 == piVar13[2]) goto LAB_0c4191be;
    iVar19 = *(int *)(iVar19 + 8);
    FUN_0ca57f88();
    *piVar13 = iVar19;
  }
LAB_0c4191c2:
  if (piVar13[4] != 0) {
    FUN_0c9c1eac(piVar13[4],1);
  }
  FUN_0c9c1eac(piVar13,0x14);
LAB_0c4191d4:
  FUN_0ca57f88(iStack_40);
  if (iStack_44 != 0) {
    FUN_0c9c1eac(iStack_44,1);
  }
  return;
code_r0x0c4192d8:
  FUN_0c414ed8(param_1,uVar16,piStack_94,(int)puStack_58 + (int)ppuVar17);
  pbVar11 = (byte *)((uint)uStack_54 >> 0x10);
  puVar10 = puStack_60;
  if (pbVar11 != (byte *)0x4) goto LAB_0c4192f0;
LAB_0c419196:
  puVar15 = (undefined4 *)((int)puVar15 + 1);
  if (puVar10 <= puVar15) goto LAB_0c41919c;
  goto LAB_0c419186;
joined_r0x0c4191a8:
  if (iVar19 == 0) goto LAB_0c4191c2;
  if (iVar19 == piVar13[2]) goto LAB_0c4191be;
  iVar19 = *(int *)(iVar19 + 8);
  FUN_0ca57f88();
  *piVar13 = iVar19;
  goto joined_r0x0c4191a8;
LAB_0c4191be:
  *(undefined4 *)(iVar19 + 4) = 0;
  goto LAB_0c4191c2;
}



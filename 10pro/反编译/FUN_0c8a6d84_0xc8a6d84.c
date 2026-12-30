// FUN_0c8a6d84 @ 0xc8a6d84  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c8a6d84(int param_1,byte *param_2)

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
  byte *pbVar10;
  uint *puVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  undefined4 uVar15;
  uint *puVar16;
  int *piVar17;
  int unaff_r10;
  int iVar18;
  int *unaff_r11;
  int iVar19;
  int *piStack_94;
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
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  uint *puStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  byte bStack_30;
  int iStack_2c;
  
  puVar16 = &uStack_60;
  uStack_60 = 0;
  uStack_48 = 0;
  iStack_44 = 0;
  piStack_50 = (int *)0x0;
  piStack_4c = (int *)0x0;
  iStack_40 = 0;
  puStack_3c = (uint *)0x0;
  uStack_38 = 0;
  uStack_34 = 0x400;
  uStack_5c = 0;
  uStack_58 = 0;
  uVar15 = *(undefined4 *)(param_1 + 0x25c);
  bStack_30 = 0;
  iStack_2c = 0;
  uStack_54 = 0;
  piStack_50 = (int *)FUN_0c689664(0x14);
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
  FUN_0c831e18(&pbStack_88);
  uVar9 = (uint)*pbStack_88;
  pbVar10 = pbStack_88;
  if (uVar9 == 0) goto LAB_0c8a706c;
  FUN_0c797140(&uStack_80,&pbStack_88,puVar16);
  if (bStack_68 == 0) {
    FUN_0c831e18(&pbStack_88);
    bStack_30 = *pbStack_88;
    piVar13 = (int *)(uint)bStack_30;
    pbVar10 = pbStack_88;
    if (piVar13 == (int *)0x0) {
      iStack_2c = iStack_64;
      uStack_74 = CONCAT22(uStack_76,CONCAT11(uStack_77,uStack_78));
      pbVar10 = (byte *)((int)puStack_3c - iStack_40);
      if (pbVar10 == (byte *)0x10) {
        puVar11 = puStack_3c + -4;
        if (puVar11 == puVar16) {
          puStack_3c = puVar11;
          FUN_0c124180(0x2cc8eadc,0x2f5);
          uVar9 = 0;
          goto LAB_0c8a70b2;
        }
        uStack_60 = *puVar11;
        uStack_5c = puStack_3c[-3];
        uStack_58 = puStack_3c[-2];
        uStack_54 = puStack_3c[-1];
        *(ushort *)((int)puStack_3c + -2) = (ushort)bStack_30;
        puStack_3c = puVar11;
        goto LAB_0c8a6e64;
      }
      FUN_0c124180(0x2cc8eadc,0x872,0);
    }
    uStack_74 = CONCAT22(uStack_76,CONCAT11(uStack_77,uStack_78));
    iStack_2c = (int)pbVar10 - (int)pbStack_84;
    bStack_68 = 2;
    bStack_30 = 2;
  }
  else {
    uStack_74 = CONCAT22(uStack_76,CONCAT11(uStack_77,uStack_78));
    bStack_30 = bStack_68;
    iStack_2c = iStack_64;
  }
LAB_0c8a6e64:
  while( true ) {
    iStack_64 = iStack_2c;
    aod_alarm_cb(iStack_40);
    iStack_40 = 0;
    puStack_3c = (uint *)0x0;
    uStack_38 = 0;
    aod_alarm_cb(CONCAT22(uStack_76,CONCAT11(uStack_77,uStack_78)));
    iVar18 = CONCAT13(uStack_79,CONCAT12(uStack_7a,CONCAT11(uStack_7b,uStack_7c)));
    if (iVar18 != 0) {
      FUN_0c688864(iVar18,1);
    }
    if ((bStack_30 != 0) || (uStack_54._2_2_ != 4)) break;
    iVar18 = *(int *)(param_1 + 0x2a0);
    if (iVar18 == *(int *)(param_1 + 0x2a4)) {
LAB_0c8a6eee:
      uVar9 = 0;
      uVar12 = uStack_60;
      if (uStack_60 != 0) {
LAB_0c8a6ef6:
        puVar16 = (uint *)(uVar9 << 4);
        if (*(short *)(uStack_58 + uVar9 * 0x10 + 0xe) != 3) goto LAB_0c8a6f06;
        pbStack_88 = (byte *)FUN_0c9704d8(0x2cca6bc8);
        uVar6 = FUN_0c971878();
        uStack_79 = (undefined1)uVar6;
        uStack_78 = (undefined1)((uint)uVar6 >> 8);
        uStack_77 = (undefined1)((uint)uVar6 >> 0x10);
        FUN_0c9704d8(0x2cca6bc8);
        uVar6 = FUN_0c971878();
        uStack_7c = (undefined1)uVar6;
        uStack_7b = (undefined1)((uint)uVar6 >> 8);
        uStack_7a = (undefined1)((uint)uVar6 >> 0x10);
        uVar4 = func_0x0c4c8330(9,2);
        unaff_r10 = func_0x0c4c91e8(uVar15,uVar4,0);
        if (unaff_r10 != 0) {
          piVar13 = *(int **)(param_1 + 0x2a4);
          piStack_94 = piVar13;
          if (piVar13 != *(int **)(param_1 + 0x2a8)) {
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
            *(int **)(param_1 + 0x2a4) = piVar13 + 7;
            goto LAB_0c8a7036;
          }
LAB_0c8a70b2:
          piVar17 = *(int **)(param_1 + 0x2a0);
          unaff_r11 = (int *)((int)piVar13 - (int)piVar17);
          iVar18 = (int)unaff_r11 >> 2;
          uVar12 = iVar18 * -0x49249249 + 1;
          if (0x9249249 < uVar12) {
            heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          if ((int *)0x7fffffd4 < unaff_r11) goto LAB_0c8a722c;
          if ((uint)(iVar18 * 0x6db6db6e) < uVar12) {
            piVar13 = unaff_r11 + 7;
          }
          else {
            if (iVar18 * 0x6db6db6e == 0) {
              iVar18 = 0;
              iVar14 = 0;
              goto LAB_0c8a70fe;
            }
            piVar13 = (int *)(iVar18 * 8);
          }
          do {
            iVar18 = FUN_0c689664(piVar13);
            piStack_94 = *(int **)(param_1 + 0x2a4);
            piVar17 = *(int **)(param_1 + 0x2a0);
            iVar14 = iVar18 + (int)piVar13;
LAB_0c8a70fe:
            piVar13 = (int *)(iVar18 + (int)unaff_r11);
            if (piVar13 != (int *)0x0) {
              *(int *)(iVar18 + (int)unaff_r11) = unaff_r10;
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
            if (piStack_94 == piVar17) {
              *(int **)(param_1 + 0x2a0) = piVar13;
              *(int **)(param_1 + 0x2a4) = piVar13 + 7;
              unaff_r10 = *(int *)(param_1 + 0x2a8);
              *(int *)(param_1 + 0x2a8) = iVar14;
LAB_0c8a723e:
              if (piVar17 != (int *)0x0) goto LAB_0c8a71f2;
            }
            else {
              do {
                iVar19 = piVar7[-6];
                iVar18 = piVar7[-7];
                *(short *)(piVar3 + -6) = (short)iVar19;
                *(char *)((int)piVar3 + -0x16) = (char)((uint)iVar19 >> 0x10);
                uVar2 = *(undefined2 *)((int)piVar7 + -0x15);
                piVar3[-7] = iVar18;
                *(undefined2 *)((int)piVar3 + -0x15) = uVar2;
                uVar1 = *(undefined1 *)((int)piVar7 + -0x13);
                piVar3[-2] = 0;
                *(undefined1 *)((int)piVar3 + -0x13) = uVar1;
                iVar18 = piVar7[-3];
                piVar7[-3] = 0;
                piVar3[-3] = iVar18;
                iVar18 = piVar7[-4];
                piVar7[-4] = 0;
                piVar3[-4] = iVar18;
                iVar18 = piVar7[-2];
                piVar7[-2] = 0;
                piVar3[-2] = iVar18;
                piVar8 = piVar7 + -7;
                *(char *)(piVar3 + -1) = (char)piVar7[-1];
                piVar7 = piVar8;
                piVar3 = piVar3 + -7;
              } while (piVar17 != piVar8);
              iVar18 = -0x1c - (int)piVar17;
              piVar17 = *(int **)(param_1 + 0x2a0);
              unaff_r11 = *(int **)(param_1 + 0x2a4);
              *(int **)(param_1 + 0x2a4) = piVar13 + 7;
              *(int **)(param_1 + 0x2a0) =
                   piVar13 + ((((uint)((int)piStack_94 + iVar18) >> 2) * 0x36db6db7 & 0x3fffffff) +
                             1) * -7;
              unaff_r10 = *(int *)(param_1 + 0x2a8);
              *(int *)(param_1 + 0x2a8) = iVar14;
              piVar13 = unaff_r11;
              if (piVar17 == unaff_r11) goto LAB_0c8a723e;
              do {
                while( true ) {
                  iVar18 = piVar13[-4];
                  unaff_r11 = piVar13 + -7;
                  if (iVar18 == 0) break;
                  piVar13[-3] = iVar18;
                  FUN_0c688864(iVar18,piVar13[-2] - iVar18);
                  piVar13 = unaff_r11;
                  if (unaff_r11 == piVar17) goto LAB_0c8a71f2;
                }
                piVar13 = unaff_r11;
              } while (unaff_r11 != piVar17);
LAB_0c8a71f2:
              FUN_0c688864(piVar17,unaff_r10 - (int)piVar17);
            }
            piStack_94 = (int *)(*(int *)(param_1 + 0x2a4) + -0x1c);
LAB_0c8a7036:
            if (uStack_54._2_2_ == 4) {
              if (uVar9 < uStack_60) goto code_r0x0c8a7048;
            }
            else {
              FUN_0c124180(0x2cc8eadc,0x5da,0);
            }
            FUN_0c124180(0x2cc8eadc,0x5db,0);
LAB_0c8a722c:
            piVar13 = (int *)0xfffffffc;
          } while( true );
        }
      }
LAB_0c8a6f0c:
      func_0x0c4c8148(uVar15);
      piVar13 = piStack_4c;
      if (piStack_4c == (int *)0x0) goto LAB_0c8a6f44;
      iVar18 = *piStack_4c;
      goto joined_r0x0c8a6f18;
    }
    uVar9 = 0;
    do {
      func_0x0c4c7ae0(uVar15,*(undefined4 *)(iVar18 + uVar9 * 0x1c));
      iVar18 = *(int *)(param_1 + 0x2a0);
      iVar14 = *(int *)(param_1 + 0x2a4);
      uVar12 = (iVar14 - iVar18 >> 2) * -0x49249249;
      uVar9 = uVar9 + 1;
    } while (uVar9 <= uVar12 && uVar12 - uVar9 != 0);
    while (iVar19 = iVar14, iVar18 != iVar14) {
      while( true ) {
        iVar5 = *(int *)(iVar19 + -0x10);
        iVar14 = iVar19 + -0x1c;
        if (iVar5 == 0) break;
        *(int *)(iVar19 + -0xc) = iVar5;
        FUN_0c688864(iVar5,*(int *)(iVar19 + -8) - iVar5);
        iVar19 = iVar14;
        if (iVar18 == iVar14) goto LAB_0c8a6ee0;
      }
    }
LAB_0c8a6ee0:
    pbVar10 = (byte *)(uStack_54 >> 0x10);
    *(int *)(param_1 + 0x2a4) = iVar18;
    if (pbVar10 == (byte *)0x4) goto LAB_0c8a6eee;
LAB_0c8a7060:
    uVar9 = 0;
    FUN_0c124180(0x2cc8eadc,0x5c0);
LAB_0c8a706c:
    iStack_2c = (int)pbVar10 - (int)pbStack_84;
    bStack_68 = 1;
    bStack_30 = 1;
    uStack_74 = uVar9;
  }
  FUN_0c9089b4(2,0x2cca6c54,0x2cca6c40);
  piVar13 = piStack_4c;
  if (piStack_4c == (int *)0x0) goto LAB_0c8a6f44;
  iVar18 = *piStack_4c;
  while (iVar18 != 0) {
    if (iVar18 == piVar13[2]) goto LAB_0c8a6f2e;
    iVar18 = *(int *)(iVar18 + 8);
    aod_alarm_cb();
    *piVar13 = iVar18;
  }
LAB_0c8a6f32:
  if (piVar13[4] != 0) {
    FUN_0c688864(piVar13[4],1);
  }
  FUN_0c688864(piVar13,0x14);
LAB_0c8a6f44:
  aod_alarm_cb(iStack_40);
  if (iStack_44 != 0) {
    FUN_0c688864(iStack_44,1);
  }
  return;
code_r0x0c8a7048:
  FUN_0c8a404c(param_1,uVar15,piStack_94,uStack_58 + (int)puVar16);
  pbVar10 = (byte *)(uStack_54 >> 0x10);
  uVar12 = uStack_60;
  if (pbVar10 != (byte *)0x4) goto LAB_0c8a7060;
LAB_0c8a6f06:
  uVar9 = uVar9 + 1;
  if (uVar12 <= uVar9) goto LAB_0c8a6f0c;
  goto LAB_0c8a6ef6;
joined_r0x0c8a6f18:
  if (iVar18 == 0) goto LAB_0c8a6f32;
  if (iVar18 == piVar13[2]) goto LAB_0c8a6f2e;
  iVar18 = *(int *)(iVar18 + 8);
  aod_alarm_cb();
  *piVar13 = iVar18;
  goto joined_r0x0c8a6f18;
LAB_0c8a6f2e:
  *(undefined4 *)(iVar18 + 4) = 0;
  goto LAB_0c8a6f32;
}



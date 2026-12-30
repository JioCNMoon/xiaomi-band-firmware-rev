// FUN_0c8310b4 @ 0xc8310b4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4
FUN_0c8310b4(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,undefined4 *param_6)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  int iVar12;
  uint *puVar13;
  uint *unaff_r9;
  undefined4 *puVar14;
  int iVar15;
  uint *puVar16;
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_30;
  
  if (param_4 == 0) {
    param_2 = 0x2cca1a74;
    FUN_0c85475c(3,0x2cc960e0,0x2cca19d0,0x642);
    FUN_0c124180(0x2cca0438,0x642,0);
  }
  else if (param_2 != 0) {
    if (0 < param_5) {
      if (*(char *)(param_1 + 0x1c) == '\x02') {
        FUN_0c85475c(3,0x2cca1b4c,0x2cca19d0,0x647);
        return 0;
      }
      FUN_0c830ea0();
      FUN_0c82e118(param_1);
      *(undefined1 *)(param_1 + 0x1c) = 0;
      uVar3 = param_6[1];
      uVar5 = param_6[2];
      uVar7 = param_6[3];
      puVar9 = *(uint **)(param_1 + 8);
      puVar13 = *(uint **)(param_1 + 4);
      *(undefined4 *)(param_1 + 100) = *param_6;
      *(undefined4 *)(param_1 + 0x68) = uVar3;
      *(undefined4 *)(param_1 + 0x6c) = uVar5;
      *(undefined4 *)(param_1 + 0x70) = uVar7;
      while (puVar11 = puVar9, puVar9 != puVar13) {
        while (puVar9 = puVar11 + -3, -1 < (int)((uint)(byte)*puVar9 << 0x1f)) {
          puVar11 = puVar9;
          if (puVar13 == puVar9) goto LAB_0c831122;
        }
        FUN_0c688864(puVar11[-1],*puVar9 & 0xfffffffe);
      }
LAB_0c831122:
      iVar15 = 0;
      *(uint **)(param_1 + 8) = puVar13;
      puVar14 = (undefined4 *)(param_4 + -4);
      do {
        puVar14 = puVar14 + 1;
        uVar3 = *puVar14;
        uVar1 = func_0x0c4c85b0(uVar3);
        if (0xff < uVar1) goto LAB_0c8312f8;
LAB_0c831140:
        if (uVar1 < 0xb) {
          uStack_38 = CONCAT31(uStack_38._1_3_,(char)(uVar1 << 1));
          uVar8 = (int)&uStack_38 + 1;
          if (uVar1 != 0) goto LAB_0c831362;
        }
        else {
          unaff_r9 = (uint *)(uVar1 + 0x10 & 0xfffffff0);
          uVar8 = FUN_0c689664(unaff_r9);
          uStack_38 = (uint)unaff_r9 | 1;
          uStack_34 = uVar1;
          uStack_30 = uVar8;
LAB_0c831362:
          func_0x0c4c7d80(uVar8,uVar3,uVar1);
        }
        puVar13 = *(uint **)(param_1 + 8);
        puVar9 = *(uint **)(param_1 + 0xc);
        *(undefined1 *)(uVar8 + uVar1) = 0;
        if (puVar9 <= puVar13) {
          unaff_r9 = *(uint **)(param_1 + 4);
          iVar12 = (int)puVar13 - (int)unaff_r9;
          uVar1 = (iVar12 >> 2) * -0x55555555 + 1;
          if (uVar1 < 0x15555556) {
            uVar8 = (int)puVar9 - (int)unaff_r9;
            iVar4 = (int)uVar8 >> 2;
            if (uVar8 < 0x7fffffed) {
              if ((uint)(iVar4 * 0x55555556) < uVar1) {
                iVar4 = iVar12 + 0xc;
              }
              else {
                if (iVar4 * 0x55555556 == 0) {
                  iVar2 = 0;
                  iVar4 = 0;
                  goto LAB_0c831214;
                }
                iVar4 = iVar4 * 8;
              }
            }
            else {
              iVar4 = -4;
            }
            iVar2 = FUN_0c689664(iVar4);
            unaff_r9 = *(uint **)(param_1 + 4);
            puVar13 = *(uint **)(param_1 + 8);
            iVar4 = iVar2 + iVar4;
LAB_0c831214:
            puVar9 = (uint *)(iVar2 + iVar12);
            if (puVar9 != (uint *)0x0) {
              *puVar9 = uStack_38;
              puVar9[1] = uStack_34;
              puVar9[2] = uStack_30;
              uStack_38 = 0;
              uStack_34 = 0;
              uStack_30 = 0;
            }
            puVar11 = puVar13;
            puVar16 = puVar9;
            if (puVar13 == unaff_r9) {
              *(uint **)(param_1 + 4) = puVar9;
              *(uint **)(param_1 + 8) = puVar9 + 3;
              iVar12 = *(int *)(param_1 + 0xc);
              *(int *)(param_1 + 0xc) = iVar4;
            }
            else {
              do {
                puVar10 = puVar11 + -3;
                uVar1 = *puVar10;
                uVar8 = puVar11[-2];
                uVar6 = puVar11[-1];
                puVar11[-3] = 0;
                puVar16[-3] = uVar1;
                puVar16[-2] = uVar8;
                puVar16[-1] = uVar6;
                puVar11[-2] = 0;
                puVar11[-1] = 0;
                puVar11 = puVar10;
                puVar16 = puVar16 + -3;
              } while (unaff_r9 != puVar10);
              iVar2 = -0xc - (int)unaff_r9;
              unaff_r9 = *(uint **)(param_1 + 4);
              puVar11 = *(uint **)(param_1 + 8);
              iVar12 = *(int *)(param_1 + 0xc);
              *(uint **)(param_1 + 4) =
                   puVar9 + ((((uint)((int)puVar13 + iVar2) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) *
                            -3;
              *(uint **)(param_1 + 8) = puVar9 + 3;
              *(int *)(param_1 + 0xc) = iVar4;
              if (unaff_r9 != puVar11) goto LAB_0c8312ac;
            }
            if (unaff_r9 == (uint *)0x0) goto LAB_0c8312c2;
            goto LAB_0c8312b8;
          }
          goto LAB_0c831464;
        }
        if (puVar13 == (uint *)0x0) goto LAB_0c831374;
        *puVar13 = uStack_38;
        puVar13[1] = uStack_34;
        puVar13[2] = uStack_30;
        *(uint **)(param_1 + 8) = puVar13 + 3;
LAB_0c83117a:
        iVar15 = iVar15 + 1;
        if (param_5 == iVar15) {
LAB_0c831184:
          uStack_38 = 1;
          uStack_34 = 0x20000;
          iVar15 = FUN_0c21cbdc(param_1 + 0x74,&uStack_38,&UNK_0c8f33a9,param_1);
          param_6 = (undefined4 *)0x2cca19d0;
          FUN_0c85475c(3,0x2cca1be8,0x2cca19d0,0x65f);
          if (iVar15 == 0) {
            return 1;
          }
          goto LAB_0c83143a;
        }
      } while( true );
    }
    goto LAB_0c831410;
  }
  FUN_0c85475c(3,0x2cc960e0,0x2cca19d0,0x643);
  FUN_0c124180(0x2cca0438,0x643,param_2);
LAB_0c831410:
  FUN_0c85475c(3,0x2cc960e0,0x2cca19d0,0x644);
  FUN_0c124180(0x2cca0438,0x644,0);
LAB_0c83143a:
  iVar12 = 0x2cca19f4;
  FUN_0c85475c(3,0x2cc960e0,param_6,0x660);
  FUN_0c124180(0x2cca0438,0x660,0);
LAB_0c831464:
  heapcheck();
  (&stack0x00000250)[iVar12] = (char)iVar12;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
LAB_0c831374:
  *(undefined4 *)(param_1 + 8) = 0xc;
  while( true ) {
    if (((byte)uStack_38 & 1) == 0) goto LAB_0c83117a;
    FUN_0c688864(uStack_30,uStack_38 & 0xfffffffe);
    iVar15 = iVar15 + 1;
    if (iVar15 == param_5) goto LAB_0c831184;
    puVar14 = puVar14 + 1;
    uVar3 = *puVar14;
    uVar1 = func_0x0c4c85b0(uVar3);
    if (uVar1 < 0x100) break;
LAB_0c8312f8:
    iVar12 = 0x2cca19f4;
    puVar11 = (uint *)0x2cca1ba8;
    FUN_0c85475c(3,0x2cc960e0,0x2cca19d0,0x655);
    FUN_0c124180(0x2cca0438,0x655,0);
    while (FUN_0c688864(puVar11[2],*puVar11 & 0xfffffffe), puVar11 != unaff_r9) {
LAB_0c8312ac:
      while (puVar11 = puVar11 + -3, -1 < (int)((uint)(byte)*puVar11 << 0x1f)) {
        if (puVar11 == unaff_r9) goto LAB_0c8312b8;
      }
    }
LAB_0c8312b8:
    FUN_0c688864(unaff_r9,iVar12 - (int)unaff_r9);
LAB_0c8312c2:
  }
  goto LAB_0c831140;
}



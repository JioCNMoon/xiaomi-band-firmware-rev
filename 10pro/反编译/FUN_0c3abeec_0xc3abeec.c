// FUN_0c3abeec @ 0xc3abeec  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c3abeec(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_r1;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  uint uVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  uint uStack_3c;
  int iStack_34;
  undefined *apuStack_2c [2];
  
  puVar9 = (undefined4 *)0x0;
  puVar17 = (undefined4 *)0x0;
  puVar10 = (undefined4 *)0x0;
  uStack_3c = 0;
  iStack_34 = param_1;
  do {
    uVar16 = (uint)*(byte *)(iStack_34 + 0x26);
    if (uVar16 != 0) {
      iVar15 = iStack_34;
      if (puVar17 == puVar9) {
        uVar12 = 0;
        puVar11 = puVar10;
        goto LAB_0c3ac03e;
      }
      if (puVar9 != (undefined4 *)0x0) {
        uVar12 = 0;
        goto LAB_0c3abf34;
      }
      puVar9 = (undefined4 *)0xc;
      uVar12 = 0;
      while (uVar12 = uVar12 + 1, uVar16 != uVar12) {
        while (iVar15 = iVar15 + 0xc, puVar11 = puVar10, puVar17 != puVar9) {
LAB_0c3abf34:
          uVar12 = uVar12 + 1;
          uVar3 = *(undefined4 *)(iVar15 + 0x28);
          uVar5 = *(undefined4 *)(iVar15 + 0x2c);
          *puVar9 = *(undefined4 *)(iVar15 + 0x24);
          puVar9[1] = uVar3;
          puVar9[2] = uVar5;
          puVar9 = puVar9 + 3;
          if (uVar16 == uVar12) goto LAB_0c3abf4e;
        }
LAB_0c3ac03e:
        iVar13 = (int)puVar9 - (int)puVar11;
        uVar6 = (iVar13 >> 2) * -0x55555555 + 1;
        if (0x15555555 < uVar6) {
          uVar1 = heapcheck();
          *(undefined2 *)(extraout_r1 + 0x18) = uVar1;
          (&stack0x00000258)[(int)puVar11] = (char)puVar11;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        uVar8 = (int)puVar17 - (int)puVar11;
        iVar4 = (int)uVar8 >> 2;
        if (uVar8 < 0x7fffffed) {
          if ((uint)(iVar4 * 0x55555556) < uVar6) {
            iVar4 = iVar13 + 0xc;
            goto LAB_0c3ac076;
          }
          if (iVar4 * 0x55555556 != 0) {
            iVar4 = iVar4 << 3;
            goto LAB_0c3ac076;
          }
          iVar2 = 0;
          puVar17 = (undefined4 *)0x0;
        }
        else {
          iVar4 = -4;
LAB_0c3ac076:
          iVar2 = FUN_0c689664(iVar4);
          puVar17 = (undefined4 *)(iVar4 + iVar2);
        }
        puVar14 = (undefined4 *)(iVar2 + iVar13);
        if (puVar14 != (undefined4 *)0x0) {
          uVar3 = *(undefined4 *)(iVar15 + 0x28);
          uVar5 = *(undefined4 *)(iVar15 + 0x2c);
          *puVar14 = *(undefined4 *)(iVar15 + 0x24);
          puVar14[1] = uVar3;
          puVar14[2] = uVar5;
        }
        puVar10 = puVar14;
        puVar18 = puVar9;
        if (puVar9 != puVar11) {
          do {
            puVar7 = puVar18 + -3;
            uVar3 = puVar18[-2];
            uVar5 = puVar18[-1];
            puVar10[-3] = *puVar7;
            puVar10[-2] = uVar3;
            puVar10[-1] = uVar5;
            puVar18 = puVar7;
            puVar10 = puVar10 + -3;
          } while (puVar11 != puVar7);
          puVar10 = puVar14 + ((((uint)((int)puVar9 + (-0xc - (int)puVar11)) >> 2) * 0x2aaaaaab &
                               0x3fffffff) + 1) * -3;
        }
        if (puVar11 != (undefined4 *)0x0) {
          FUN_0c688864(puVar11,uVar8);
        }
        puVar9 = puVar14 + 3;
      }
    }
LAB_0c3abf4e:
    uStack_3c = uVar16 + uStack_3c & 0xff;
    iStack_34 = iStack_34 + 0x3c;
    if (iStack_34 == param_1 + 300) {
      uVar16 = (int)puVar9 - (int)puVar10;
      FUN_0c130d20(6,0x2cb7947c,0x2cb78308,uStack_3c);
      iVar15 = ((int)uVar16 >> 2) * -0x55555555;
      apuStack_2c[0] = &UNK_0c466999;
      if (puVar9 == puVar10) {
        FUN_0c3aa508(puVar10,puVar10,apuStack_2c,0);
        apuStack_2c[0] = &UNK_0c4669b1;
        FUN_0c3aa508(puVar10,puVar10,apuStack_2c,0);
        if (puVar10 == (undefined4 *)0x0) {
          return 0;
        }
      }
      else {
        FUN_0c3aa508(puVar10,puVar9,apuStack_2c);
        apuStack_2c[0] = &UNK_0c4669b1;
        FUN_0c3aa508(puVar10,puVar9,apuStack_2c,(0x1f - LZCOUNT(iVar15)) * 2);
        *(undefined2 *)(*(int *)(param_1 + 0xc) + 0x106) = *(undefined2 *)(puVar10 + 1);
        *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x110) = puVar10[2];
        if (iVar15 != 1) {
          *(undefined2 *)(*(int *)(param_1 + 0xc) + 0x108) = *(undefined2 *)(puVar10 + 4);
          *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x114) = puVar10[5];
          if (0x18 < uVar16) {
            *(undefined2 *)(*(int *)(param_1 + 0xc) + 0x10a) = *(undefined2 *)(puVar10 + 7);
            *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x118) = puVar10[8];
            if (0x24 < uVar16) {
              *(undefined2 *)(*(int *)(param_1 + 0xc) + 0x10c) = *(undefined2 *)(puVar10 + 10);
              *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x11c) = puVar10[0xb];
              if (0x30 < uVar16) {
                *(undefined2 *)(*(int *)(param_1 + 0xc) + 0x10e) = *(undefined2 *)(puVar10 + 0xd);
                *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x120) = puVar10[0xe];
              }
            }
          }
        }
      }
      FUN_0c688864(puVar10,(int)puVar17 - (int)puVar10);
      return 0;
    }
  } while( true );
}



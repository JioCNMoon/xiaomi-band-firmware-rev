// FUN_0c39aaf8 @ 0xc39aaf8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int * FUN_0c39aaf8(int *param_1,int *param_2,byte *param_3)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  uint *puVar9;
  int *piVar10;
  uint *puVar11;
  int *piVar12;
  uint *puVar13;
  undefined4 uVar14;
  uint *puVar15;
  int *piVar16;
  uint *puVar17;
  bool bVar18;
  int iStack_2c;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  piVar16 = param_2 + 1;
  piVar12 = (int *)*param_2;
  do {
    if (piVar12 == piVar16) {
      return param_1;
    }
    puVar4 = (uint *)(piVar12 + 4);
    if ((int)((uint)*param_3 << 0x1f) < 0) {
      uVar5 = *(uint *)(param_3 + 4);
      pbVar8 = *(byte **)(param_3 + 8);
    }
    else {
      uVar5 = (uint)(*param_3 >> 1);
      pbVar8 = param_3 + 1;
    }
    iVar2 = FUN_0c9c2e88(puVar4,0,uVar5,pbVar8);
    if (iVar2 == 0) {
      puVar9 = (uint *)param_1[1];
      if (puVar9 == (uint *)param_1[2]) {
        uVar6 = (int)puVar9 - *param_1;
        iStack_2c = (int)uVar6 >> 2;
        uVar5 = iStack_2c * -0x55555555 + 1;
        if (0x15555555 < uVar5) goto LAB_0c39ad60;
        if (uVar6 < 0x7fffffed) {
          if ((uint)(iStack_2c * 0x55555556) < uVar5) {
            iStack_2c = uVar6 + 0xc;
            goto LAB_0c39ac74;
          }
          if (iStack_2c * 0x55555556 != 0) {
            iStack_2c = iStack_2c << 3;
            goto LAB_0c39ac74;
          }
          iVar2 = 0;
          iStack_2c = 0;
        }
        else {
          iStack_2c = -4;
LAB_0c39ac74:
          iVar2 = FUN_0c9c1e5c(iStack_2c);
          iStack_2c = iVar2 + iStack_2c;
        }
        puVar9 = (uint *)(iVar2 + uVar6);
        if (puVar9 == (uint *)0x0) {
LAB_0c39abdc:
          puVar15 = (uint *)*param_1;
          puVar4 = (uint *)param_1[1];
          if (puVar4 != puVar15) goto LAB_0c39abea;
LAB_0c39ad36:
          *param_1 = (int)puVar9;
          param_1[1] = (int)(puVar9 + 3);
          iVar2 = param_1[2];
          param_1[2] = iStack_2c;
LAB_0c39ad42:
          if (puVar15 == (uint *)0x0) goto LAB_0c39ab5e;
        }
        else {
          if (-1 < (int)((uint)(byte)*puVar4 << 0x1f)) {
            uVar5 = piVar12[5];
            uVar6 = piVar12[6];
            *puVar9 = *puVar4;
            puVar9[1] = uVar5;
            puVar9[2] = uVar6;
            goto LAB_0c39abdc;
          }
          uVar5 = piVar12[5];
          uVar14 = piVar12[6];
          if (uVar5 < 0xb) {
            puVar3 = (undefined1 *)((int)puVar9 + 1);
            *(char *)puVar9 = (char)(uVar5 << 1);
          }
          else {
            if (0xffffffef < uVar5) {
LAB_0c39ad60:
              FUN_0ca47fd4();
              (&stack0x00000268)[(int)piVar16] = (char)piVar16;
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            uVar6 = uVar5 + 0x10 & 0xfffffff0;
            puVar3 = (undefined1 *)FUN_0c9c1e5c(uVar6);
            puVar9[2] = (uint)puVar3;
            *puVar9 = uVar6 | 1;
            puVar9[1] = uVar5;
          }
          func_0x0c595c58(puVar3,uVar14,uVar5 + 1);
          puVar15 = (uint *)*param_1;
          puVar4 = (uint *)param_1[1];
          if (puVar4 == puVar15) goto LAB_0c39ad36;
LAB_0c39abea:
          puVar13 = puVar9;
          puVar17 = puVar4;
          do {
            puVar11 = puVar17 + -3;
            uVar5 = *puVar11;
            uVar6 = puVar17[-2];
            uVar7 = puVar17[-1];
            puVar17[-3] = 0;
            puVar13[-3] = uVar5;
            puVar13[-2] = uVar6;
            puVar13[-1] = uVar7;
            puVar17[-2] = 0;
            puVar17[-1] = 0;
            puVar13 = puVar13 + -3;
            puVar17 = puVar11;
          } while (puVar15 != puVar11);
          iVar1 = -0xc - (int)puVar15;
          puVar15 = (uint *)*param_1;
          puVar13 = (uint *)param_1[1];
          param_1[1] = (int)(puVar9 + 3);
          iVar2 = param_1[2];
          *param_1 = (int)(puVar9 + ((((uint)((int)puVar4 + iVar1) >> 2) * 0x2aaaaaab & 0x3fffffff)
                                    + 1) * -3);
          param_1[2] = iStack_2c;
          if (puVar13 == puVar15) goto LAB_0c39ad42;
          do {
            while (puVar4 = puVar13 + -3, (int)((uint)(byte)*puVar4 << 0x1f) < 0) {
              FUN_0c9c1eac(puVar13[-1],*puVar4 & 0xfffffffe);
              puVar13 = puVar4;
              if (puVar15 == puVar4) {
                FUN_0c9c1eac(puVar15,iVar2 - (int)puVar15);
                goto LAB_0c39ab5e;
              }
            }
            puVar13 = puVar4;
          } while (puVar15 != puVar4);
        }
        FUN_0c9c1eac(puVar15,iVar2 - (int)puVar15);
      }
      else {
        if (puVar9 != (uint *)0x0) {
          if ((int)((uint)(byte)*puVar4 << 0x1f) < 0) {
            uVar5 = piVar12[5];
            uVar14 = piVar12[6];
            if (uVar5 < 0xb) {
              puVar3 = (undefined1 *)((int)puVar9 + 1);
              *(char *)puVar9 = (char)(uVar5 << 1);
            }
            else {
              if (0xffffffef < uVar5) goto LAB_0c39ad60;
              uVar6 = uVar5 + 0x10 & 0xfffffff0;
              puVar3 = (undefined1 *)FUN_0c9c1e5c(uVar6);
              *puVar9 = uVar6 | 1;
              puVar9[1] = uVar5;
              puVar9[2] = (uint)puVar3;
            }
            func_0x0c595c58(puVar3,uVar14,uVar5 + 1);
          }
          else {
            uVar5 = piVar12[5];
            uVar6 = piVar12[6];
            *puVar9 = *puVar4;
            puVar9[1] = uVar5;
            puVar9[2] = uVar6;
          }
        }
        param_1[1] = (int)(puVar9 + 3);
      }
    }
LAB_0c39ab5e:
    piVar10 = (int *)piVar12[1];
    if ((int *)piVar12[1] == (int *)0x0) {
      do {
        piVar10 = (int *)piVar12[2];
        bVar18 = piVar12 == (int *)*piVar10;
        piVar12 = piVar10;
        if (bVar18) break;
        piVar12 = (int *)piVar10[2];
      } while (piVar10 != (int *)*piVar12);
    }
    else {
      do {
        piVar12 = piVar10;
        piVar10 = (int *)*piVar12;
      } while (piVar10 != (int *)0x0);
    }
  } while( true );
}



// FUN_0c827f84 @ 0xc827f84  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int * FUN_0c827f84(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  int *piVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  bool bVar15;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  piVar9 = *(int **)(param_2 + 0x28);
  if ((int *)(param_2 + 0x2c) != piVar9) {
    do {
      uVar10 = uRam2013cfb8 & 1;
      if ((uVar10 == 0) && (iVar1 = FUN_0c6895dc(0x2013cfb8), iVar1 != 0)) {
        uRam2013cfbc = 0x2013cfc0;
        uRam2013cfc0 = uVar10;
        uRam2013cfc4 = uVar10;
        uRam2013cfc8 = uVar10;
        uRam2013cfcc = uVar10;
        uRam2013cfd0 = uVar10;
        FUN_0c68871c(0x2013cfbc,&UNK_0c8e86d1,0x200c8944);
        FUN_0c689614(0x2013cfb8);
      }
      if ((piVar9[4] < 0x159) ||
         (iVar1 = (int)(uRam2013cfcc - uRam2013cfc8) >> 2, iVar3 = piVar9[4] + -0x159,
         iVar3 + iVar1 * 0x55555555 < 0 == SBORROW4(iVar3,iVar1 * -0x55555555))) {
        iVar1 = 0;
        uVar10 = func_0x0c4c85b0(0);
        if (10 < uVar10) goto LAB_0c8281ca;
LAB_0c827ffe:
        uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar10 << 1));
        uVar7 = (int)&uStack_34 + 1;
        if (uVar10 != 0) goto LAB_0c8281e4;
      }
      else {
        iVar1 = uRam2013cfc8 + iVar3 * 0xc;
        if ((int)((uint)*(byte *)(uRam2013cfc8 + iVar3 * 0xc) << 0x1f) < 0) {
          iVar1 = *(int *)(iVar1 + 8);
        }
        else {
          iVar1 = iVar1 + 1;
        }
        uVar10 = func_0x0c4c85b0(iVar1);
        if (uVar10 < 0xb) goto LAB_0c827ffe;
LAB_0c8281ca:
        uVar2 = uVar10 + 0x10 & 0xfffffff0;
        uVar7 = FUN_0c689664(uVar2);
        uStack_34 = uVar2 | 1;
        uStack_30 = uVar10;
        uStack_2c = uVar7;
LAB_0c8281e4:
        func_0x0c4c7d80(uVar7,iVar1,uVar10);
      }
      puVar11 = (uint *)param_1[1];
      puVar4 = (uint *)param_1[2];
      *(undefined1 *)(uVar7 + uVar10) = 0;
      if (puVar11 < puVar4) {
        if (puVar11 == (uint *)0x0) {
          param_1[1] = 0xc;
          goto LAB_0c828194;
        }
        *puVar11 = uStack_34;
        puVar11[1] = uStack_30;
        puVar11[2] = uStack_2c;
        param_1[1] = (int)(puVar11 + 3);
      }
      else {
        puVar13 = (uint *)*param_1;
        iVar1 = (int)puVar11 - (int)puVar13;
        uVar10 = (iVar1 >> 2) * -0x55555555 + 1;
        if (0x15555555 < uVar10) {
          heapcheck();
          (&stack0x00000258)[*(int *)(param_2 + 0x38)] = (char)*(int *)(param_2 + 0x38);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        uVar7 = (int)puVar4 - (int)puVar13;
        iVar3 = (int)uVar7 >> 2;
        if (uVar7 < 0x7fffffed) {
          if ((uint)(iVar3 * 0x55555556) < uVar10) {
            iVar3 = iVar1 + 0xc;
            goto LAB_0c8280e4;
          }
          if (iVar3 * 0x55555556 != 0) {
            iVar3 = iVar3 << 3;
            goto LAB_0c8280e4;
          }
          iVar6 = 0;
          iVar3 = 0;
        }
        else {
          iVar3 = -4;
LAB_0c8280e4:
          iVar6 = FUN_0c689664(iVar3);
          puVar13 = (uint *)*param_1;
          puVar11 = (uint *)param_1[1];
          iVar3 = iVar3 + iVar6;
        }
        puVar4 = (uint *)(iVar6 + iVar1);
        if (puVar4 != (uint *)0x0) {
          *puVar4 = uStack_34;
          puVar4[1] = uStack_30;
          puVar4[2] = uStack_2c;
          uStack_34 = 0;
          uStack_30 = 0;
          uStack_2c = 0;
        }
        puVar12 = puVar11;
        puVar14 = puVar4;
        if (puVar11 == puVar13) {
          *param_1 = (int)puVar4;
          param_1[1] = (int)(puVar4 + 3);
          iVar1 = param_1[2];
          param_1[2] = iVar3;
LAB_0c828244:
          if (puVar13 != (uint *)0x0) goto LAB_0c828184;
        }
        else {
          do {
            puVar8 = puVar12 + -3;
            uVar10 = *puVar8;
            uVar7 = puVar12[-2];
            uVar2 = puVar12[-1];
            puVar12[-3] = 0;
            puVar14[-3] = uVar10;
            puVar14[-2] = uVar7;
            puVar14[-1] = uVar2;
            puVar12[-2] = 0;
            puVar12[-1] = 0;
            puVar12 = puVar8;
            puVar14 = puVar14 + -3;
          } while (puVar13 != puVar8);
          iVar6 = -0xc - (int)puVar13;
          puVar13 = (uint *)*param_1;
          puVar12 = (uint *)param_1[1];
          iVar1 = param_1[2];
          param_1[1] = (int)(puVar4 + 3);
          *param_1 = (int)(puVar4 + ((((uint)((int)puVar11 + iVar6) >> 2) * 0x2aaaaaab & 0x3fffffff)
                                    + 1) * -3);
          param_1[2] = iVar3;
          if (puVar13 == puVar12) goto LAB_0c828244;
          do {
            while (puVar4 = puVar12 + -3, -1 < (int)((uint)(byte)*puVar4 << 0x1f)) {
              puVar12 = puVar4;
              if (puVar4 == puVar13) goto LAB_0c828184;
            }
            FUN_0c688864(puVar12[-1],*puVar4 & 0xfffffffe);
            puVar12 = puVar4;
          } while (puVar4 != puVar13);
LAB_0c828184:
          FUN_0c688864(puVar13,iVar1 - (int)puVar13);
        }
LAB_0c828194:
        if (((byte)uStack_34 & 1) != 0) {
          FUN_0c688864(uStack_2c,uStack_34 & 0xfffffffe);
        }
      }
      piVar5 = (int *)piVar9[1];
      if ((int *)piVar9[1] == (int *)0x0) {
        do {
          piVar5 = (int *)piVar9[2];
          bVar15 = piVar9 == (int *)*piVar5;
          piVar9 = piVar5;
          if (bVar15) break;
          piVar9 = (int *)piVar5[2];
        } while (piVar5 != (int *)*piVar9);
      }
      else {
        do {
          piVar9 = piVar5;
          piVar5 = (int *)*piVar9;
        } while (piVar5 != (int *)0x0);
      }
    } while ((int *)(param_2 + 0x2c) != piVar9);
    iVar1 = param_1[1];
    if (iVar1 != *param_1) {
      iVar3 = *param_1 + 1;
      do {
        FUN_0c85475c(1,0x2cca0074,0x2cca0064,0xe5);
        iVar6 = iVar3 + 0xb;
        iVar3 = iVar3 + 0xc;
      } while (iVar1 != iVar6);
    }
  }
  return param_1;
}



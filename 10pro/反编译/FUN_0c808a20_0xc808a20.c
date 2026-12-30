// FUN_0c808a20 @ 0xc808a20  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 *
FUN_0c808a20(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,int param_7,int param_8)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined4 *puVar17;
  int *piVar18;
  undefined4 *puVar19;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  iVar2 = FUN_0c7d63c8(*(undefined4 *)(param_2 + 8),param_2,param_5,param_6);
  if (iVar2 == 0) {
    param_5 = *(undefined4 *)(param_2 + 0x10);
    param_6 = *(undefined4 *)(param_2 + 0x14);
  }
  if (param_8 != 0) {
    iVar2 = 0;
    piVar18 = (int *)(param_7 + -4);
    do {
      while( true ) {
        piVar18 = piVar18 + 1;
        iVar14 = *piVar18;
        if (((iVar14 != 0) && (iVar16 = *(int *)(iVar14 + 0x18), iVar16 != 0)) &&
           (iVar12 = *(int *)(iVar16 + 0xc), iVar12 != 0)) break;
joined_r0x0c808c8e:
        iVar2 = iVar2 + 1;
        if (param_8 == iVar2) {
          return param_1;
        }
      }
      iVar3 = func_0x0c4c9518(iVar12,0x2cc9aff0);
      if (iVar3 == 0) {
        uVar4 = FUN_0c8067d0(param_2,param_3,param_5,param_6,iVar16);
        iVar16 = *(int *)(iVar14 + 0x10) + -1;
        if (iVar16 < 0) {
          puVar11 = (undefined4 *)param_1[1];
          goto LAB_0c808c44;
        }
        piVar10 = (int *)(*(int *)(iVar14 + 0x14) + *(int *)(iVar14 + 0x10) * 4);
        puVar11 = (undefined4 *)param_1[1];
        do {
          while (piVar10 = piVar10 + -1, puVar11[-2] != *piVar10) {
            iVar16 = iVar16 + -1;
            puVar11 = puVar11 + -2;
            param_1[1] = puVar11;
            if (iVar16 == -1) goto LAB_0c808bee;
          }
          FUN_0c7f84c0(uVar4,puVar11[-1]);
          iVar16 = iVar16 + -1;
          puVar11 = (undefined4 *)(param_1[1] + -8);
          param_1[1] = puVar11;
        } while (iVar16 != -1);
LAB_0c808bee:
        puVar19 = (undefined4 *)param_1[2];
        uVar6 = *(undefined4 *)(iVar14 + 0xc);
        if (puVar19 <= puVar11) goto LAB_0c808af6;
LAB_0c808bfa:
        *puVar11 = uVar6;
        puVar11[1] = uVar4;
        puVar11 = puVar11 + 2;
      }
      else {
        iVar3 = func_0x0c4c9518(iVar12,0x2cc9aff8);
        if (iVar3 == 0) {
          uVar4 = FUN_0c807080(param_2,param_3,param_5,param_6,iVar16);
          puVar11 = (undefined4 *)param_1[1];
LAB_0c808c44:
          puVar19 = (undefined4 *)param_1[2];
          uVar6 = *(undefined4 *)(iVar14 + 0xc);
          if (puVar19 <= puVar11) {
LAB_0c808af6:
            puVar9 = (undefined4 *)*param_1;
            iVar14 = (int)puVar11 - (int)puVar9;
            uVar5 = (iVar14 >> 3) + 1;
            if (0x1fffffff < uVar5) {
              heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            uVar1 = (int)puVar19 - (int)puVar9 >> 3;
            if ((uint)((int)puVar19 - (int)puVar9) < 0x7ffffff1) {
              if (uVar1 * 2 < uVar5) {
                iVar16 = iVar14 + 8;
                goto LAB_0c808b2e;
              }
              if ((uVar1 & 0x7fffffff) != 0) {
                iVar16 = uVar1 << 4;
                goto LAB_0c808b2e;
              }
              iVar12 = 0;
              iVar16 = 0;
            }
            else {
              iVar16 = -8;
LAB_0c808b2e:
              iVar12 = FUN_0c689664(iVar16);
              puVar9 = (undefined4 *)*param_1;
              puVar11 = (undefined4 *)param_1[1];
              puVar19 = (undefined4 *)param_1[2];
              iVar16 = iVar12 + iVar16;
            }
            puVar15 = (undefined4 *)(iVar12 + iVar14);
            if (puVar15 != (undefined4 *)0x0) {
              *(undefined4 *)(iVar12 + iVar14) = uVar6;
            }
            if (puVar15 != (undefined4 *)0x0) {
              puVar15[1] = uVar4;
            }
            puVar7 = puVar15 + 2;
            puVar13 = puVar15;
            puVar17 = puVar11;
            if (puVar11 != puVar9) {
              do {
                puVar8 = puVar17 + -2;
                uVar4 = puVar17[-1];
                puVar13[-2] = *puVar8;
                puVar13[-1] = uVar4;
                puVar13 = puVar13 + -2;
                puVar17 = puVar8;
              } while (puVar8 != puVar9);
              puVar15 = (undefined4 *)
                        ((int)puVar15 + ~((int)puVar11 + (-8 - (int)puVar9) & 0xfffffff8U ^ 7));
            }
            *param_1 = puVar15;
            param_1[1] = puVar7;
            param_1[2] = iVar16;
            if (puVar9 != (undefined4 *)0x0) {
              FUN_0c688864(puVar9,(int)puVar19 - (int)puVar9);
            }
            goto joined_r0x0c808c8e;
          }
        }
        else {
          iVar3 = func_0x0c4c9518(iVar12,0x2cc9b000);
          if (iVar3 == 0) {
            uVar4 = FUN_0c8074f8(param_2,param_3,param_5,param_6,iVar16);
            puVar11 = (undefined4 *)param_1[1];
            goto LAB_0c808c44;
          }
          iVar3 = func_0x0c4c9518(iVar12,0x2cc9b008);
          if (iVar3 == 0) {
            uVar4 = FUN_0c807b1c(param_2,param_3,param_5,param_6,iVar16);
            puVar11 = (undefined4 *)param_1[1];
            goto LAB_0c808c44;
          }
          iVar3 = func_0x0c4c9518(iVar12,0x2cc9b010);
          if (iVar3 == 0) {
            uVar4 = FUN_0c807fd8(param_2,param_3,param_5,param_6,iVar16);
            puVar11 = (undefined4 *)param_1[1];
            goto LAB_0c808c44;
          }
          iVar3 = func_0x0c4c9518(iVar12,0x2cc9b018);
          if (iVar3 != 0) {
            FUN_0c85475c(3,0x2cc9b02c,0x2cc9b020,0x3a1,iVar2,iVar12);
            goto joined_r0x0c808c8e;
          }
          uVar4 = FUN_0c8084dc(param_2,param_3,param_5,param_6,iVar16);
          puVar11 = (undefined4 *)param_1[1];
          puVar19 = (undefined4 *)param_1[2];
          uVar6 = *(undefined4 *)(iVar14 + 0xc);
          if (puVar19 <= puVar11) goto LAB_0c808af6;
        }
        if (puVar11 != (undefined4 *)0x0) goto LAB_0c808bfa;
        puVar11 = (undefined4 *)0x8;
      }
      iVar2 = iVar2 + 1;
      param_1[1] = puVar11;
    } while (param_8 != iVar2);
  }
  return param_1;
}



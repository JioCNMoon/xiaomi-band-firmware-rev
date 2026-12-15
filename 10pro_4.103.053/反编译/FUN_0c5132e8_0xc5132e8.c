// FUN_0c5132e8 @ 0xc5132e8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 *
FUN_0c5132e8(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,int param_7,int param_8)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  iVar2 = FUN_0c4c1014(*(undefined4 *)(param_2 + 8),param_2,param_5,param_6);
  if (iVar2 == 0) {
    param_5 = *(undefined4 *)(param_2 + 0x10);
    param_6 = *(undefined4 *)(param_2 + 0x14);
  }
  if (param_8 != 0) {
    iVar2 = 0;
    piVar10 = (int *)(param_7 + -4);
    do {
      piVar10 = piVar10 + 1;
      iVar13 = *piVar10;
      if (((iVar13 != 0) && (*(int *)(iVar13 + 0x18) != 0)) &&
         (iVar11 = *(int *)(*(int *)(iVar13 + 0x18) + 0xc), iVar11 != 0)) {
        iVar3 = func_0x0c597140(iVar11,0x2cc21990);
        if (iVar3 == 0) {
          uVar4 = FUN_0c510cd4(param_2,param_3,param_5,param_6,*(undefined4 *)(iVar13 + 0x18));
          iVar11 = *(int *)(iVar13 + 0x10) + -1;
          if (iVar11 < 0) {
            puVar9 = (undefined4 *)param_1[1];
            goto LAB_0c51349a;
          }
          piVar7 = (int *)(*(int *)(iVar13 + 0x14) + *(int *)(iVar13 + 0x10) * 4);
          puVar9 = (undefined4 *)param_1[1];
          do {
            while (piVar7 = piVar7 + -1, puVar9[-2] == *piVar7) {
              FUN_0c4d4804(uVar4,puVar9[-1]);
              iVar11 = iVar11 + -1;
              puVar9 = (undefined4 *)(param_1[1] + -8);
              param_1[1] = puVar9;
              if (iVar11 == -1) {
                puVar18 = (undefined4 *)param_1[2];
                uVar15 = *(undefined4 *)(iVar13 + 0xc);
                if (puVar9 < puVar18) goto LAB_0c513394;
                goto LAB_0c5133d8;
              }
            }
            iVar11 = iVar11 + -1;
            puVar9 = puVar9 + -2;
            param_1[1] = puVar9;
          } while (iVar11 != -1);
          puVar18 = (undefined4 *)param_1[2];
          uVar15 = *(undefined4 *)(iVar13 + 0xc);
          if (puVar18 <= puVar9) goto LAB_0c5133d8;
LAB_0c513394:
          *puVar9 = uVar15;
          puVar9[1] = uVar4;
          puVar9 = puVar9 + 2;
        }
        else {
          iVar3 = func_0x0c597140(iVar11,0x2cc219c8);
          if (iVar3 == 0) {
            uVar4 = FUN_0c5116d8(param_2,param_3,param_5,param_6,*(undefined4 *)(iVar13 + 0x18));
            puVar9 = (undefined4 *)param_1[1];
          }
          else {
            iVar3 = func_0x0c597140(iVar11,0x2cc219ac);
            if (iVar3 == 0) {
              uVar4 = FUN_0c511c00(param_2,param_3,param_5,param_6,*(undefined4 *)(iVar13 + 0x18));
              puVar9 = (undefined4 *)param_1[1];
            }
            else {
              iVar3 = func_0x0c597140(iVar11,0x2cc219e0);
              if (iVar3 == 0) {
                uVar4 = FUN_0c5122bc(param_2,param_3,param_5,param_6,*(undefined4 *)(iVar13 + 0x18))
                ;
                puVar9 = (undefined4 *)param_1[1];
              }
              else {
                iVar3 = func_0x0c597140(iVar11,0x2cc21a14);
                if (iVar3 == 0) {
                  uVar4 = FUN_0c512758(param_2,param_3,param_5,param_6,
                                       *(undefined4 *)(iVar13 + 0x18));
                  puVar9 = (undefined4 *)param_1[1];
                }
                else {
                  iVar3 = func_0x0c597140(iVar11,0x2cc21a00);
                  if (iVar3 != 0) {
                    FUN_0ca4ef40(3,0,0x2cc27a7c,0x2cc27a70,0x3a6,iVar2,iVar11);
                    goto LAB_0c51339e;
                  }
                  uVar4 = FUN_0c512ce8(param_2,param_3,param_5,param_6,
                                       *(undefined4 *)(iVar13 + 0x18));
                  puVar9 = (undefined4 *)param_1[1];
                }
              }
            }
          }
LAB_0c51349a:
          puVar18 = (undefined4 *)param_1[2];
          uVar15 = *(undefined4 *)(iVar13 + 0xc);
          if (puVar18 <= puVar9) {
LAB_0c5133d8:
            puVar8 = (undefined4 *)*param_1;
            iVar13 = (int)puVar9 - (int)puVar8;
            uVar5 = (iVar13 >> 3) + 1;
            if (0x1fffffff < uVar5) {
              FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            uVar1 = (int)puVar18 - (int)puVar8 >> 3;
            if ((uint)((int)puVar18 - (int)puVar8) < 0x7ffffff1) {
              if (uVar1 * 2 < uVar5) {
                iVar11 = iVar13 + 8;
                goto LAB_0c51340c;
              }
              if ((uVar1 & 0x7fffffff) != 0) {
                iVar11 = uVar1 << 4;
                goto LAB_0c51340c;
              }
              iVar3 = 0;
              iVar11 = 0;
            }
            else {
              iVar11 = -8;
LAB_0c51340c:
              iVar3 = FUN_0c9c1e5c(iVar11);
              puVar8 = (undefined4 *)*param_1;
              puVar9 = (undefined4 *)param_1[1];
              puVar18 = (undefined4 *)param_1[2];
              iVar11 = iVar11 + iVar3;
            }
            puVar17 = (undefined4 *)(iVar3 + iVar13);
            if (puVar17 != (undefined4 *)0x0) {
              *(undefined4 *)(iVar3 + iVar13) = uVar15;
            }
            if (puVar17 != (undefined4 *)0x0) {
              puVar17[1] = uVar4;
            }
            puVar16 = puVar17 + 2;
            puVar12 = puVar17;
            puVar14 = puVar9;
            if (puVar9 != puVar8) {
              do {
                puVar6 = puVar14 + -2;
                uVar4 = puVar14[-1];
                puVar12[-2] = *puVar6;
                puVar12[-1] = uVar4;
                puVar12 = puVar12 + -2;
                puVar14 = puVar6;
              } while (puVar6 != puVar8);
              puVar17 = (undefined4 *)
                        ((int)puVar17 + ~((int)puVar9 + (-8 - (int)puVar8) & 0xfffffff8U ^ 7));
            }
            *param_1 = puVar17;
            param_1[1] = puVar16;
            param_1[2] = iVar11;
            if (puVar8 != (undefined4 *)0x0) {
              FUN_0c9c1eac(puVar8,(int)puVar18 - (int)puVar8);
            }
            goto LAB_0c51339e;
          }
          if (puVar9 != (undefined4 *)0x0) goto LAB_0c513394;
          puVar9 = (undefined4 *)0x8;
        }
        param_1[1] = puVar9;
      }
LAB_0c51339e:
      iVar2 = iVar2 + 1;
    } while (param_8 != iVar2);
  }
  return param_1;
}



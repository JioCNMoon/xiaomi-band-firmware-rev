// FUN_0c23dc78 @ 0xc23dc78  (thumb)

int * FUN_0c23dc78(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                  ulonglong *param_6)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  int *piVar8;
  int extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  undefined4 uVar20;
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  piVar14 = *(int **)param_6;
  uVar12 = *(uint *)((int)param_6 + 4);
  uVar7 = *param_6;
  uVar18 = *param_6;
  uVar2 = *param_6;
  puVar1 = param_6 + 1;
  piVar15 = *(int **)puVar1;
  uVar13 = *(uint *)((int)param_6 + 0xc);
  uVar6 = *puVar1;
  uVar19 = *puVar1;
  uVar5 = *puVar1;
  uVar4 = *puVar1;
  uVar3 = *puVar1;
  uStack_34 = param_3;
  iStack_2c = param_4;
  if (uVar12 == 0xffffffff) {
    uVar16 = FUN_0c223e3c(param_1,param_6,piVar14,0xffffffff,0xc9);
    iVar9 = (int)((ulonglong)uVar16 >> 0x20);
    if (iVar9 == 6) {
      return (int *)0x0;
    }
    if (iVar9 == 3) {
      if (*(short *)((int)piVar14 + 6) != 0x12) {
        param_6 = (ulonglong *)0x3;
        if (param_4 == 3) {
          iVar9 = *(int *)(*(int *)(param_1 + 0x10) + 0x8c);
          uStack_34 = *(undefined4 *)(iVar9 + 8);
          iStack_2c = *(int *)(iVar9 + 0xc);
          goto LAB_0c23df2c;
        }
        goto LAB_0c23dd98;
      }
      if (param_4 == 3) {
        iVar9 = *(int *)(*(int *)(param_1 + 0x10) + 0x8c);
        uStack_34 = *(undefined4 *)(iVar9 + 8);
        iStack_2c = *(int *)(iVar9 + 0xc);
        param_6 = (ulonglong *)0x3;
        goto LAB_0c23dfbc;
      }
LAB_0c23de98:
      piVar15 = (int *)piVar14[8];
      *piVar15 = *piVar15 + 1;
      if (uVar13 != 3) {
LAB_0c23deb0:
        uVar18 = CONCAT44(0xfffffff9,piVar15);
        uVar16 = FUN_0c21a550(param_1,0,(int)uVar6,(int)(uVar6 >> 0x20),0);
        iVar9 = (int)((ulonglong)uVar16 >> 0x20);
        if (iVar9 == 6) goto LAB_0c23dec8;
        goto LAB_0c23dcce;
      }
    }
    else {
      uVar16 = FUN_0c215e58(param_1,iVar9,(int)uVar16,iVar9);
      param_6 = (ulonglong *)((ulonglong)uVar16 >> 0x20);
      iVar9 = (int)uVar16;
      if (iVar9 < 0) {
        return (int *)0x0;
      }
      if (param_4 != 3) {
        if (*(short *)((int)piVar14 + 6) != 0x12) {
          if (iVar9 == 0) goto LAB_0c23dd98;
          uVar18 = FUN_0c223e3c(param_1,param_6,piVar14,0xffffffff,0x6e);
          if ((int)(uVar18 >> 0x20) == 6) {
            return (int *)0x0;
          }
          if (uVar13 == 3) {
LAB_0c23e094:
            uVar12 = (uint)(uVar18 >> 0x20);
            uVar19 = FUN_0c223e3c(param_1,uVar12,piVar14,0xffffffff,0x6f);
            param_6 = (ulonglong *)(uVar19 >> 0x20);
            if (param_6 == (ulonglong *)0x6) {
              if (uVar12 < 0xfffffff5) {
                return (int *)0x0;
              }
              iVar9 = 6;
              goto LAB_0c23dec8;
            }
          }
          else {
LAB_0c23df7a:
            param_6 = (ulonglong *)(uVar18 >> 0x20);
            uVar19 = uVar4;
            if (0xfffffff4 < uVar13) {
              *piVar15 = *piVar15 + 1;
              uVar19 = uVar5;
            }
          }
          goto LAB_0c23dcaa;
        }
        goto LAB_0c23de98;
      }
      iVar10 = *(int *)(*(int *)(param_1 + 0x10) + 0x8c);
      uStack_34 = *(undefined4 *)(iVar10 + 8);
      iStack_2c = *(int *)(iVar10 + 0xc);
      if (iVar9 == 0) {
LAB_0c23df2c:
        if (*(short *)((int)piVar14 + 6) != 0x12) goto LAB_0c23dd98;
        goto LAB_0c23de98;
      }
LAB_0c23dfbc:
      if (uVar13 != 3) {
        if (*(short *)((int)piVar14 + 6) != 0x12) {
          uVar18 = FUN_0c223e3c(param_1,param_6,piVar14,0xffffffff,0x6e);
          if ((int)(uVar18 >> 0x20) == 6) {
            return (int *)0x0;
          }
          goto LAB_0c23df7a;
        }
        goto LAB_0c23e0de;
      }
      uVar20 = 0;
      piVar15 = piVar14;
      uVar18 = FUN_0c223e3c(param_1,param_6,piVar14,0xffffffff,0x3e);
      iVar9 = (int)(uVar18 >> 0x20);
      piVar8 = (int *)uVar18;
      if (iVar9 == 6) {
        return piVar8;
      }
      iVar10 = iStack_2c;
      uVar16 = FUN_0c21609c(param_1,iVar9,piVar8,iVar9,uStack_34,iStack_2c,piVar15,uVar12,uVar20);
      if ((0xfffffff4ffffffff < uVar18) &&
         (iVar11 = *piVar8, *piVar8 = iVar11 + -1, iVar11 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar16 >> 0x20),piVar8,iVar9);
      }
      if ((int)uVar16 != 0) {
        *piVar14 = *piVar14 + 1;
        return piVar14;
      }
      if (*(short *)((int)piVar14 + 6) != 0x12) {
        uVar18 = FUN_0c223e3c(param_1,0x6e,piVar14,0xffffffff,0x6e,iVar10,piVar14,0xffffffff,0);
        if ((int)(uVar18 >> 0x20) == 6) {
          return (int *)0x0;
        }
        goto LAB_0c23e094;
      }
      piVar15 = (int *)piVar14[8];
      *piVar15 = *piVar15 + 1;
    }
    uStack_30 = 0xfffffff9;
    piVar14 = (int *)piVar14[9];
    uVar16 = CONCAT44(0xfffffff9,piVar14);
    *piVar14 = *piVar14 + 1;
LAB_0c23de42:
    uVar17 = FUN_0c23cc38(param_1,0x12,uStack_34,iStack_2c,0x12);
    iVar9 = (int)((ulonglong)uVar17 >> 0x20);
    piVar14 = (int *)uVar17;
    if (iVar9 != 6) {
      piVar14[8] = (int)piVar15;
      piVar14[9] = (int)uVar16;
      FUN_0c224d80(param_1,0x2702,piVar14,iVar9,0x57);
      return piVar14;
    }
    iVar9 = 6;
    uVar13 = 0xfffffff9;
LAB_0c23dd18:
    piVar14 = (int *)uVar16;
    iVar10 = *piVar14;
    *piVar14 = iVar10 + -1;
    if (iVar10 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar9,piVar14,(int)((ulonglong)uVar16 >> 0x20));
      iVar9 = extraout_r1_01;
    }
  }
  else {
    if (param_4 == 3) {
      iVar9 = *(int *)(*(int *)(param_1 + 0x10) + 0x8c);
      uStack_34 = *(undefined4 *)(iVar9 + 8);
      iStack_2c = *(int *)(iVar9 + 0xc);
    }
    if (uVar12 < 0xfffffff5) {
      uVar18 = *param_6;
      uVar19 = *puVar1;
      if (0xfffffff4 < uVar13) {
        *piVar15 = *piVar15 + 1;
        uVar18 = uVar2;
        uVar19 = uVar3;
      }
LAB_0c23dcaa:
      iVar9 = (int)(uVar19 >> 0x20);
      iStack_38 = (int)(uVar18 >> 0x20);
      piVar14 = (int *)uVar18;
      uVar16 = CONCAT44(param_6,(int)uVar19);
      if (iStack_38 != 3) {
LAB_0c23ddb6:
        iStack_38 = (int)(uVar18 >> 0x20);
        uVar16 = FUN_0c21a550(param_1,param_6,(int)uVar18,iStack_38,0);
        uStack_30 = (uint)((ulonglong)uVar16 >> 0x20);
        uVar7 = uVar18;
        if (0xfffffff4ffffffff < uVar18) goto LAB_0c23def2;
        goto LAB_0c23ddd0;
      }
      if (*(uint *)(*(int *)(param_1 + 0x10) + 0x2c) < 0x32) {
        FUN_0ca3dfe4(0x2cbe1774,0xc81,0);
        uVar6 = uVar19;
LAB_0c23e0de:
        piVar15 = (int *)piVar14[8];
        *piVar15 = *piVar15 + 1;
        goto LAB_0c23deb0;
      }
      piVar15 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + 0xc4);
      *piVar15 = *piVar15 + 1;
LAB_0c23dcce:
      uVar19 = CONCAT44(iVar9,(int)uVar16);
      uStack_30 = 0xfffffff9;
      uVar16 = FUN_0c235ccc(param_1,(int)((ulonglong)uVar16 >> 0x20),piVar15,0xfffffff9,(int)uVar16,
                            iVar9);
      iVar9 = (int)((ulonglong)uVar16 >> 0x20);
      if (iVar9 == 6) {
LAB_0c23ddf4:
        iVar10 = *piVar15;
        *piVar15 = iVar10 + -1;
        if (iVar10 + -1 < 1) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar9,piVar15,uStack_30);
          iVar9 = extraout_r1_03;
        }
LAB_0c23de00:
        piVar14 = (int *)uVar19;
        if (uVar19 < 0xfffffff500000000) {
          return (int *)0x0;
        }
        iVar10 = *piVar14;
        *piVar14 = iVar10 + -1;
        if (0 < iVar10 + -1) {
          return (int *)0x0;
        }
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar9,piVar14,(int)(uVar19 >> 0x20));
        return (int *)0x0;
      }
    }
    else {
LAB_0c23dd98:
      *piVar14 = *piVar14 + 1;
      if (0xfffffff4 < uVar13) {
        *piVar15 = *piVar15 + 1;
        goto LAB_0c23ddb6;
      }
      uVar16 = FUN_0c21a550(param_1,param_6,piVar14,uVar12,0);
      uVar19 = uVar6;
LAB_0c23def2:
      piVar14 = (int *)uVar7;
      uStack_30 = (uint)((ulonglong)uVar16 >> 0x20);
      iVar9 = *piVar14;
      *piVar14 = iVar9 + -1;
      if (iVar9 + -1 < 1) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uStack_30,piVar14,(int)(uVar7 >> 0x20));
        uVar16 = CONCAT44(extraout_r1_00,(int)uVar16);
      }
LAB_0c23ddd0:
      iVar9 = (int)((ulonglong)uVar16 >> 0x20);
      piVar15 = (int *)uVar16;
      if (uStack_30 == 6) goto LAB_0c23de00;
      uVar16 = FUN_0c235ccc(param_1,iVar9,piVar15,uStack_30,uVar19);
      if ((int)((ulonglong)uVar16 >> 0x20) == 6) {
        iVar9 = 6;
        if (uStack_30 < 0xfffffff5) goto LAB_0c23de00;
        goto LAB_0c23ddf4;
      }
    }
    piVar14 = (int *)uVar19;
    uVar12 = (uint)((ulonglong)uVar16 >> 0x20);
    if ((0xfffffff4ffffffff < uVar19) && (iVar9 = *piVar14, *piVar14 = iVar9 + -1, iVar9 + -1 < 1))
    {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar12,piVar14,(int)(uVar19 >> 0x20));
    }
    uVar13 = uStack_30;
    if (uVar12 == 0xfffffff9) {
      if (uStack_30 == 0xfffffff9) goto LAB_0c23de42;
      FUN_0c22687c(param_1,0x2cbe29fc);
      iVar9 = extraout_r1;
      goto LAB_0c23dd18;
    }
    FUN_0c22687c(param_1,0x2cbe29fc);
    iVar9 = extraout_r1_02;
    if (0xfffffff4 < uVar12) goto LAB_0c23dd18;
  }
  uVar18 = CONCAT44(uStack_30,piVar15);
  if (uVar13 < 0xfffffff5) {
    return (int *)0x0;
  }
LAB_0c23dec8:
  uStack_30 = (uint)(uVar18 >> 0x20);
  piVar14 = (int *)uVar18;
  iVar10 = *piVar14;
  *piVar14 = iVar10 + -1;
  if (iVar10 + -1 < 1) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar9,piVar14,uStack_30);
  }
  return (int *)0x0;
}



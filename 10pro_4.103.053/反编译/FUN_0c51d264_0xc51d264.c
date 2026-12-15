// FUN_0c51d264 @ 0xc51d264  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int * FUN_0c51d264(int *param_1,int param_2,int param_3,int param_4,ushort param_5)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  int iStack_74;
  int iStack_70;
  int *piStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  param_1[2] = param_4;
  *param_1 = param_2;
  param_1[1] = param_3;
  piStack_60 = (int *)0x0;
  iStack_5c = 0;
  iStack_58 = 0;
  iStack_54 = 0;
  iStack_50 = 0;
  uStack_4c = 0;
  uStack_40 = 0;
  iStack_3c = 0;
  iStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  *(ushort *)(param_1 + 3) = param_5;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  iStack_48 = 0;
  iStack_44 = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  param_1[0x11] = 0;
  FUN_0c3bbd70(param_4,param_2,param_3,&piStack_60,param_5);
  iVar2 = iStack_48;
  piVar1 = piStack_60;
  piVar15 = (int *)param_1[5];
  piVar9 = (int *)param_1[4];
  uVar4 = iStack_5c - (int)piStack_60;
  uVar13 = (int)piVar15 - (int)piVar9;
  uVar11 = ((int)uVar4 >> 2) * -0x55555555;
  if (uVar13 < uVar4) {
    uVar12 = uVar11 + ((int)uVar13 >> 2) * 0x55555555;
    iStack_70 = param_1[6];
    if ((uint)((iStack_70 - (int)piVar15 >> 2) * -0x55555555) < uVar12) {
      if ((int)uVar4 < 0) {
        FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      iVar5 = iStack_70 - (int)piVar9 >> 2;
      if ((uint)(iStack_70 - (int)piVar9) < 0x7fffffed) {
        if ((uint)(iVar5 * 0x55555556) <= uVar11 && uVar11 + iVar5 * -0x55555556 != 0)
        goto LAB_0c51d56a;
        if (iVar5 * 0x55555556 != 0) {
          uVar4 = iVar5 * 8;
          goto LAB_0c51d56a;
        }
        iVar5 = 0;
        iStack_74 = 0;
        piVar10 = piVar9;
      }
      else {
        uVar4 = 0xfffffffc;
LAB_0c51d56a:
        iVar5 = FUN_0c9c1e5c(uVar4);
        piVar10 = (int *)param_1[4];
        piVar15 = (int *)param_1[5];
        iStack_70 = param_1[6];
        iStack_74 = uVar4 + iVar5;
      }
      piVar9 = (int *)(iVar5 + uVar13);
      piVar3 = piVar9;
      do {
        if (piVar3 != (int *)0x0) {
          *piVar3 = 0;
          piVar3[1] = 0;
          *(undefined1 *)(piVar3 + 2) = 0;
        }
        piVar3 = piVar3 + 3;
      } while (piVar9 + uVar12 * 3 != piVar3);
      piVar6 = piVar9 + (((uVar12 * 0xc - 0xc >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 3;
      piVar3 = piVar15;
      piVar14 = piVar9;
      if (piVar15 != piVar10) {
        do {
          piVar7 = piVar3 + -3;
          iVar5 = piVar3[-2];
          iVar8 = piVar3[-1];
          piVar14[-3] = *piVar7;
          piVar14[-2] = iVar5;
          piVar14[-1] = iVar8;
          piVar3 = piVar7;
          piVar14 = piVar14 + -3;
        } while (piVar10 != piVar7);
        piVar9 = piVar9 + ((((uint)((int)piVar15 + (-0xc - (int)piVar10)) >> 2) * 0x2aaaaaab &
                           0x3fffffff) + 1) * -3;
      }
      param_1[4] = (int)piVar9;
      param_1[5] = (int)piVar6;
      param_1[6] = iStack_74;
      if (piVar10 == (int *)0x0) {
        uVar12 = ((int)piVar6 - (int)piVar9 >> 2) * -0x55555555;
      }
      else {
        FUN_0c9c1eac(piVar10,iStack_70 - (int)piVar10);
        piVar9 = (int *)param_1[4];
        uVar12 = (param_1[5] - (int)piVar9 >> 2) * -0x55555555;
      }
    }
    else {
      piVar3 = piVar15 + uVar12 * 3;
      piVar10 = piVar15;
      if (piVar15 == (int *)0x0) {
        if (piVar3 != (int *)0xc) {
          piVar10 = (int *)0xc;
          goto LAB_0c51d514;
        }
      }
      else {
LAB_0c51d514:
        do {
          *(undefined1 *)(piVar10 + 2) = 0;
          *piVar10 = 0;
          piVar10[1] = 0;
          piVar10 = piVar10 + 3;
        } while (piVar3 != piVar10);
        piVar9 = (int *)param_1[4];
      }
      param_1[5] = (int)(piVar15 +
                        ((((uint)((int)piVar3 + (-0xc - (int)piVar15)) >> 2) * 0x2aaaaaab &
                         0x3fffffff) + 1) * 3);
      uVar12 = ((int)(piVar15 +
                     ((((uint)((int)piVar3 + (-0xc - (int)piVar15)) >> 2) * 0x2aaaaaab & 0x3fffffff)
                     + 1) * 3) - (int)piVar9 >> 2) * -0x55555555;
    }
  }
  else {
    uVar12 = ((int)uVar13 >> 2) * -0x55555555;
    if (uVar4 < uVar13) {
      param_1[5] = uVar4 + (int)piVar9;
      uVar12 = uVar11;
    }
  }
  if (uVar12 != 0) {
    if (uVar11 != 0) {
      uVar4 = uVar11;
      if (uVar12 <= uVar11) {
        uVar4 = uVar12;
      }
      uVar11 = 0;
      piVar15 = piVar9;
      piVar10 = piVar1;
      do {
        uVar11 = uVar11 + 1;
        *piVar15 = (*piVar10 - iVar2) + param_2;
        piVar15[1] = (piVar10[1] - iVar2) + param_2;
        *(char *)(piVar15 + 2) = (char)piVar10[2];
        piVar10 = piVar10 + 3;
        piVar15 = piVar15 + 3;
      } while (uVar11 < uVar4);
      if (uVar12 <= uVar11) goto LAB_0c51d492;
    }
    piVar9 = piVar9 + uVar11 * 3;
    do {
      uVar11 = uVar11 + 1;
      *piVar9 = param_2 + (iStack_54 - iVar2);
      piVar9[1] = param_2 + (iStack_50 - iVar2);
      *(undefined1 *)(piVar9 + 2) = (undefined1)uStack_4c;
      piVar9 = piVar9 + 3;
    } while (uVar11 < uVar12);
  }
LAB_0c51d492:
  param_1[7] = param_3;
  param_1[8] = param_3;
  param_1[10] = param_2;
  param_1[0xb] = (iStack_44 - iVar2) + param_2;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[0xd] = (iStack_3c - iVar2) + param_2;
  param_1[0xe] = (iStack_38 - iVar2) + param_2;
  *(undefined1 *)(param_1 + 0xf) = (undefined1)uStack_34;
  *(undefined1 *)(param_1 + 0xc) = (undefined1)uStack_40;
  if ((param_5 & 0x800) == 0) {
    param_1[0x11] = param_2;
  }
  *(undefined1 *)(param_1 + 0x10) = (undefined1)uStack_30;
  if (piVar1 != (int *)0x0) {
    FUN_0c9c1eac(piVar1,iStack_58 - (int)piVar1);
  }
  return param_1;
}



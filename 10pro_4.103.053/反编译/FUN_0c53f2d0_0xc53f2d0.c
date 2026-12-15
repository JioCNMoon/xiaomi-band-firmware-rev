// FUN_0c53f2d0 @ 0xc53f2d0  (thumb)

void FUN_0c53f2d0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  code *pcVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  short unaff_r6;
  byte *pbVar12;
  int *piVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int *piVar17;
  bool bVar18;
  undefined8 uVar19;
  int iStack_234;
  int iStack_230;
  int iStack_22c;
  int *piStack_220;
  int iStack_214;
  byte *pbStack_1f0;
  int aiStack_1d0 [4];
  int *piStack_1c0;
  undefined1 auStack_1b8 [404];
  
  puVar16 = *(undefined4 **)(param_1 + 4);
  puVar6 = *(undefined4 **)(param_1 + 8);
  iVar14 = (int)puVar6 - (int)puVar16;
  if (iVar14 == 0) {
    if (puVar6 == puVar16) {
      return;
    }
    puVar11 = (undefined4 *)0x0;
    puVar1 = (undefined4 *)0x0;
    puVar15 = (undefined4 *)0x0;
  }
  else {
    if (iVar14 < 0) {
      uVar19 = FUN_0ca47fd4();
      pbVar4 = (byte *)((ulonglong)uVar19 >> 0x20);
      iVar14 = (int)uVar19;
      iStack_214 = (int)unaff_r6;
      if (puVar6 == (undefined4 *)0x0) {
        uVar9 = 0x2cbc4d90;
        puVar16 = (undefined4 *)0x2cce9cec;
        if (param_4 != 0) {
          uVar9 = 0x2cbf83b4;
        }
      }
      else {
        puVar16 = puVar6;
        if (param_4 == 0) {
          iVar10 = FUN_0c9c1e5c(0x188);
          iStack_234 = iVar10;
          func_0x0c595e30(iVar10,puVar6,0x188);
          *(undefined4 *)(iVar10 + 0x134) = 0;
          if (0 < *(int *)(iVar10 + 0x130)) {
            iVar7 = *(int *)(iVar10 + 0x130) * 0x50;
            uVar9 = FUN_0ca57fd4(iVar7);
            uVar5 = puVar6[0x4d];
            *(undefined4 *)(iVar10 + 0x134) = uVar9;
            func_0x0c595e30(uVar9,uVar5,iVar7);
          }
          FUN_0c539d24(*(int *)(iVar14 + 4) + 0x24,&iStack_234);
          iStack_22c = *(int *)(iVar14 + 4);
          iStack_230 = 0x2cdbb27c;
          piStack_220 = &iStack_230;
          (**(code **)(**(int **)(iStack_22c + 0x40) + 8))(*(int **)(iStack_22c + 0x40),&iStack_230)
          ;
          if (piStack_220 == &iStack_230) {
            (**(code **)(iStack_230 + 0x10))();
          }
          else if (piStack_220 != (int *)0x0) {
            (**(code **)(*piStack_220 + 0x14))();
          }
          iVar10 = iStack_234;
          iStack_234 = 0;
          if (iVar10 != 0) {
            if (*(int *)(iVar10 + 0x134) != 0) {
              FUN_0ca57f88();
            }
            FUN_0c9c1eac(iVar10,0x188);
          }
          uVar9 = 0x2cbc4d90;
        }
        else {
          uVar9 = 0x2cbf83b4;
        }
      }
      if ((int)((uint)*pbStack_1f0 << 0x1f) < 0) {
        pbVar12 = *(byte **)(pbStack_1f0 + 8);
      }
      else {
        pbVar12 = pbStack_1f0 + 1;
      }
      pbVar12 = (byte *)FUN_0ca4ef40(6,0,0x2cc2a708,0x2cc2a6f8,0x6f,puVar16,uVar9,param_4,pbVar12);
      iVar10 = *(int *)(iVar14 + 8);
      if ((iVar10 != 0) && (*(code **)(iVar10 + 4) != (code *)0x0)) {
        bVar18 = (int)((uint)*pbVar4 << 0x1f) < 0;
        if (bVar18) {
          pbVar12 = *(byte **)(pbVar4 + 8);
        }
        if (!bVar18) {
          pbVar12 = pbVar4 + 1;
        }
        (**(code **)(iVar10 + 4))(pbVar12,puVar6,param_4,*(undefined4 *)(iVar10 + 0xc));
      }
      if (param_4 != 0) {
        return;
      }
      FUN_0c53f2d0(*(undefined4 *)(iVar14 + 4),puVar6);
      return;
    }
    puVar1 = (undefined4 *)FUN_0c9c1e5c(iVar14);
    puVar15 = (undefined4 *)(iVar14 + (int)puVar1);
    puVar11 = puVar1;
    if (puVar6 != puVar16) {
      puVar6 = puVar1;
      if (puVar1 == (undefined4 *)0x0) goto LAB_0c53f33e;
      do {
        iVar14 = puVar16[1];
        *puVar6 = *puVar16;
        puVar6[1] = iVar14;
        if (iVar14 != 0) {
          piVar2 = (int *)(iVar14 + 4);
          do {
            ExclusiveAccess(piVar2);
            bVar18 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar18);
          *piVar2 = *piVar2 + 1;
        }
        iVar14 = puVar16[3];
        puVar6[2] = puVar16[2];
        puVar6[3] = iVar14;
        if (iVar14 != 0) {
          piVar2 = (int *)(iVar14 + 4);
          do {
            ExclusiveAccess(piVar2);
            bVar18 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar18);
          *piVar2 = *piVar2 + 1;
        }
LAB_0c53f33e:
        puVar6 = puVar6 + 4;
        puVar16 = puVar16 + 4;
        puVar11 = puVar15;
      } while (puVar6 != puVar15);
    }
    puVar16 = *(undefined4 **)(param_1 + 4);
    puVar6 = *(undefined4 **)(param_1 + 8);
    if (puVar6 == puVar16) goto LAB_0c53f40e;
  }
  do {
    piVar2 = (int *)*puVar16;
    if (piVar2 != (int *)0x0) {
      pcVar8 = *(code **)(*piVar2 + 8);
      func_0x0c595e30(auStack_1b8,param_2,0x188);
      iVar14 = puVar16[2];
      piVar17 = (int *)puVar16[3];
      if (piVar17 != (int *)0x0) {
        piVar13 = piVar17 + 1;
        do {
          ExclusiveAccess(piVar13);
          bVar18 = (bool)hasExclusiveAccess(piVar13);
        } while (!bVar18);
        *piVar13 = *piVar13 + 1;
      }
      piStack_1c0 = (int *)0x0;
      piVar3 = (int *)FUN_0c9c1e5c(0x198);
      piVar13 = piVar17;
      if (piVar3 != (int *)0x0) {
        piVar13 = (int *)0x0;
        *piVar3 = 0x2cdbb234;
        func_0x0c595e30(piVar3 + 2,auStack_1b8,0x188);
        piVar3[100] = iVar14;
        piVar3[0x65] = (int)piVar17;
      }
      piStack_1c0 = piVar3;
      (*pcVar8)(piVar2,aiStack_1d0);
      if (piStack_1c0 == aiStack_1d0) {
        (**(code **)(aiStack_1d0[0] + 0x10))(aiStack_1d0);
      }
      else if (piStack_1c0 != (int *)0x0) {
        (**(code **)(*piStack_1c0 + 0x14))();
      }
      if ((piVar13 != (int *)0x0) && (iVar14 = piVar13[1], piVar13[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)(*piVar13 + 8))(piVar13);
        FUN_0c9c1c5c(piVar13);
      }
    }
    puVar16 = puVar16 + 4;
  } while (puVar6 != puVar16);
LAB_0c53f40e:
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  while (puVar11 != puVar1) {
    piVar2 = (int *)puVar11[-1];
    puVar6 = puVar11 + -4;
    if ((piVar2 != (int *)0x0) && (iVar14 = piVar2[1], piVar2[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)(*piVar2 + 8))(piVar2);
      FUN_0c9c1c5c(piVar2);
    }
    piVar2 = (int *)puVar11[-3];
    puVar11 = puVar6;
    if ((piVar2 != (int *)0x0) && (iVar14 = piVar2[1], piVar2[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)(*piVar2 + 8))(piVar2);
      FUN_0c9c1c5c(piVar2);
    }
  }
  FUN_0c9c1e9c(puVar1,(int)puVar15 - (int)puVar1);
  return;
}



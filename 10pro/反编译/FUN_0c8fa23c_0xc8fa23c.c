// FUN_0c8fa23c @ 0xc8fa23c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c8fa23c(int *param_1,int *param_2,int param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *unaff_r5;
  int *unaff_r6;
  int *unaff_r7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  bool bVar13;
  
  piVar7 = param_1;
  do {
    piVar3 = piVar7 + 1;
    if (*piVar7 == param_3) break;
    piVar7 = piVar3;
  } while (param_4 != piVar3);
  unaff_r7[3] = (int)unaff_r5;
  if (param_4 < param_2) {
    if (param_4 == piVar7) {
      *piVar7 = (int)unaff_r5;
      unaff_r6[0x98] = (int)(piVar7 + 1);
    }
    else {
      iVar11 = (int)param_4 - (int)(piVar7 + 1);
      piVar3 = (int *)((int)piVar7 + iVar11);
      piVar1 = param_4;
      if (piVar3 < param_4) {
        uVar9 = (int)param_4 + (-1 - (int)piVar3);
        if ((uVar9 < 0x1c) || (piVar1 = (int *)(iVar11 + 4 + (int)piVar7), param_4 == piVar1)) {
          do {
            piVar4 = piVar3 + 1;
            *piVar1 = *piVar3;
            piVar1 = piVar1 + 1;
            piVar3 = piVar4;
          } while (piVar4 < param_4);
        }
        else {
          uVar8 = (uVar9 >> 2) + 1;
          piVar1 = piVar3;
          piVar4 = param_4;
          do {
            iVar6 = *piVar1;
            iVar2 = piVar1[1];
            piVar1 = piVar1 + 2;
            *piVar4 = iVar6;
            piVar4[1] = iVar2;
            piVar4 = piVar4 + 2;
          } while (piVar1 != piVar3 + (uVar8 & 0xfffffffe));
          if ((uVar8 & 1) != 0) {
            param_4[uVar8 & 0xfffffffe] = piVar3[uVar8 & 0xfffffffe];
          }
        }
        piVar1 = param_4 + (uVar9 >> 2) + 1;
      }
      unaff_r6[0x98] = (int)piVar1;
      if (iVar11 != 0) {
        func_0x0ca00680((int)param_4 - iVar11,piVar7);
      }
      piVar3 = unaff_r5;
      if ((piVar7 <= unaff_r7 + 3) && (unaff_r7 + 3 < (int *)unaff_r6[0x98])) {
        piVar3 = (int *)unaff_r7[4];
      }
      *piVar7 = (int)piVar3;
    }
    goto LAB_0c8fa38c;
  }
  uVar9 = ((int)param_4 - (int)param_1 >> 2) + 1;
  piVar3 = (int *)((int)piVar7 - (int)param_1);
  unaff_r7[1] = (int)piVar3 >> 2;
  if (0x3fffffff < uVar9) goto LAB_0c8fa508;
  uVar8 = (int)param_2 - (int)param_1 >> 2;
  if ((uint)((int)param_2 - (int)param_1) < 0x7ffffff9) {
    if (uVar8 * 2 < uVar9) {
      iVar11 = uVar9 * 4;
      goto LAB_0c8fa3ba;
    }
    if ((uVar8 & 0x7fffffff) != 0) {
      iVar11 = uVar8 << 3;
      goto LAB_0c8fa3ba;
    }
    piVar1 = (int *)0x0;
    if (piVar3 != (int *)0x0) goto LAB_0c8fa31a;
    piVar3 = (int *)FUN_0c689664(4);
    piVar1 = piVar3 + 1;
LAB_0c8fa3cc:
    param_4 = (int *)unaff_r6[0x98];
    param_2 = (int *)unaff_r6[0x99];
    param_1 = (int *)unaff_r6[0x97];
    if (piVar3 != (int *)0x0) goto LAB_0c8fa31a;
    piVar4 = (int *)0x4;
  }
  else {
    iVar11 = -4;
LAB_0c8fa3ba:
    piVar4 = (int *)FUN_0c689664(iVar11);
    piVar3 = (int *)((int)piVar3 + (int)piVar4);
    piVar1 = (int *)((int)piVar4 + iVar11);
    if (piVar3 != piVar1) goto LAB_0c8fa3cc;
    if (piVar3 <= piVar4) {
      if (0x3fffffff < (uint)(iVar11 >> 1)) {
LAB_0c8fa508:
        heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      iVar2 = (iVar11 >> 2) << 3;
      unaff_r7[1] = iVar2;
      iVar2 = FUN_0c689664(iVar2);
      piVar3 = (int *)((iVar11 >> 1 & 0xfffffffcU) + iVar2);
      piVar1 = (int *)(iVar2 + unaff_r7[1]);
      FUN_0c688864(piVar4,iVar11);
      goto LAB_0c8fa3cc;
    }
    param_1 = (int *)unaff_r6[0x97];
    piVar3 = piVar3 + -(unaff_r7[1] + 1 >> 1);
    param_4 = (int *)unaff_r6[0x98];
    param_2 = (int *)unaff_r6[0x99];
LAB_0c8fa31a:
    piVar4 = piVar3 + 1;
    *piVar3 = (int)unaff_r5;
  }
  piVar5 = piVar7;
  piVar12 = piVar3;
  if (piVar7 != param_1) {
    do {
      piVar10 = piVar5;
      piVar5 = piVar10 + -1;
      piVar12[-1] = *piVar5;
      piVar12 = piVar12 + -1;
    } while (param_1 != piVar5);
    piVar3 = (int *)((int)piVar3 + ~((int)piVar7 - (int)piVar10 & 0xfffffffcU ^ 3));
  }
  piVar5 = piVar4;
  if (piVar7 != param_4) {
    iVar11 = (int)param_4 - (int)piVar7;
    if ((iVar11 - 4U < 0x19) || (piVar4 == piVar7 + 1)) {
      piVar5 = (int *)(iVar11 + (int)piVar4);
      piVar7 = piVar7 + -1;
      do {
        piVar7 = piVar7 + 1;
        piVar12 = piVar4 + 1;
        *piVar4 = *piVar7;
        piVar4 = piVar12;
      } while (piVar5 != piVar12);
    }
    else {
      uVar9 = (iVar11 - 4U >> 2) + 1;
      *unaff_r7 = iVar11;
      unaff_r7[1] = (int)piVar4;
      piVar5 = piVar7;
      do {
        iVar2 = *piVar5;
        iVar11 = piVar5[1];
        piVar5 = piVar5 + 2;
        *piVar4 = iVar2;
        piVar4[1] = iVar11;
        piVar4 = piVar4 + 2;
      } while (piVar7 + (uVar9 & 0xfffffffe) != piVar5);
      bVar13 = (uVar9 & 1) != 0;
      if (bVar13) {
        piVar7 = (int *)piVar7[uVar9 & 0xfffffffe];
      }
      piVar5 = (int *)(*unaff_r7 + unaff_r7[1]);
      if (bVar13) {
        *(int **)(unaff_r7[1] + (uVar9 & 0xfffffffe) * 4) = piVar7;
      }
    }
  }
  unaff_r6[0x97] = (int)piVar3;
  unaff_r6[0x98] = (int)piVar5;
  unaff_r6[0x99] = (int)piVar1;
  if (param_1 != (int *)0x0) {
    FUN_0c688864(param_1,(int)param_2 - (int)param_1);
  }
LAB_0c8fa38c:
  (**(code **)(*unaff_r5 + 0xd0))();
  func_0x0ca00748(unaff_r5[5],unaff_r6[5]);
  (**(code **)(*unaff_r6 + 0xdc))();
  return 0;
}



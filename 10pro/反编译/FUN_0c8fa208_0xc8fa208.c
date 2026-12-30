// FUN_0c8fa208 @ 0xc8fa208  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c8fa208(int *param_1,int *param_2,int param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *unaff_r6;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int iStack00000004;
  int *piStack0000000c;
  int *in_stack_00000010;
  
  piVar3 = param_1;
  piStack0000000c = param_2;
  if (param_4 == param_1) {
    piVar3 = (int *)unaff_r6[0x99];
    if (param_4 < piVar3) {
      if (param_4 != (int *)0x0) {
        piVar3 = param_4 + 1;
        goto LAB_0c8fa47c;
      }
      piVar3 = (int *)0x4;
      goto LAB_0c8fa47e;
    }
    piVar1 = (int *)0x0;
    uVar10 = 1;
    iStack00000004 = 0;
    piVar7 = param_4;
  }
  else {
    do {
      piVar7 = piVar3 + 1;
      if ((int *)*piVar3 == param_2) {
        if (param_4 != piVar3) {
          return 2;
        }
        break;
      }
      piVar3 = piVar7;
    } while (param_4 != piVar7);
    piVar3 = (int *)unaff_r6[0x99];
    piVar7 = param_1;
    do {
      piVar1 = piVar7 + 1;
      if (*piVar7 == param_3) break;
      piVar7 = piVar1;
    } while (param_4 != piVar1);
    if (param_4 < piVar3) {
      if (param_4 != piVar7) {
        iVar12 = (int)param_4 - (int)(piVar7 + 1);
        piVar3 = (int *)((int)piVar7 + iVar12);
        piVar1 = param_4;
        if (piVar3 < param_4) {
          uVar10 = (int)param_4 + (-1 - (int)piVar3);
          if ((uVar10 < 0x1c) || (piVar1 = (int *)(iVar12 + 4 + (int)piVar7), param_4 == piVar1)) {
            do {
              piVar8 = piVar3 + 1;
              *piVar1 = *piVar3;
              piVar1 = piVar1 + 1;
              piVar3 = piVar8;
            } while (piVar8 < param_4);
          }
          else {
            uVar9 = (uVar10 >> 2) + 1;
            piVar1 = piVar3;
            piVar8 = param_4;
            do {
              iVar6 = *piVar1;
              iVar2 = piVar1[1];
              piVar1 = piVar1 + 2;
              *piVar8 = iVar6;
              piVar8[1] = iVar2;
              piVar8 = piVar8 + 2;
            } while (piVar1 != piVar3 + (uVar9 & 0xfffffffe));
            if ((uVar9 & 1) != 0) {
              param_4[uVar9 & 0xfffffffe] = piVar3[uVar9 & 0xfffffffe];
            }
          }
          piVar1 = param_4 + (uVar10 >> 2) + 1;
        }
        unaff_r6[0x98] = (int)piVar1;
        if (iVar12 != 0) {
          func_0x0ca00680((int)param_4 - iVar12,piVar7);
        }
        piVar3 = param_2;
        if ((piVar7 <= &stack0x0000000c) && (&stack0x0000000c < (int *)unaff_r6[0x98])) {
          piVar3 = in_stack_00000010;
        }
        *piVar7 = (int)piVar3;
        goto LAB_0c8fa38c;
      }
      piVar3 = piVar7 + 1;
      param_4 = piVar7;
LAB_0c8fa47c:
      *param_4 = (int)param_2;
LAB_0c8fa47e:
      unaff_r6[0x98] = (int)piVar3;
      goto LAB_0c8fa38c;
    }
    uVar10 = ((int)param_4 - (int)param_1 >> 2) + 1;
    piVar1 = (int *)((int)piVar7 - (int)param_1);
    iStack00000004 = (int)piVar1 >> 2;
    if (0x3fffffff < uVar10) goto LAB_0c8fa508;
  }
  uVar9 = (int)piVar3 - (int)param_1 >> 2;
  if ((uint)((int)piVar3 - (int)param_1) < 0x7ffffff9) {
    if (uVar9 * 2 < uVar10) {
      iVar12 = uVar10 << 2;
      goto LAB_0c8fa3ba;
    }
    if ((uVar9 & 0x7fffffff) != 0) {
      iVar12 = uVar9 << 3;
      goto LAB_0c8fa3ba;
    }
    piVar8 = (int *)0x0;
    if (piVar1 != (int *)0x0) goto LAB_0c8fa31a;
    piVar1 = (int *)FUN_0c689664(4);
    piVar8 = piVar1 + 1;
LAB_0c8fa3cc:
    param_4 = (int *)unaff_r6[0x98];
    piVar3 = (int *)unaff_r6[0x99];
    param_1 = (int *)unaff_r6[0x97];
    if (piVar1 != (int *)0x0) goto LAB_0c8fa31a;
    piVar5 = (int *)0x4;
  }
  else {
    iVar12 = -4;
LAB_0c8fa3ba:
    piVar3 = (int *)FUN_0c689664(iVar12);
    piVar1 = (int *)((int)piVar1 + (int)piVar3);
    piVar8 = (int *)((int)piVar3 + iVar12);
    if (piVar1 != piVar8) goto LAB_0c8fa3cc;
    if (piVar1 <= piVar3) {
      if (0x3fffffff < (uint)(iVar12 >> 1)) {
LAB_0c8fa508:
        heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      iVar6 = (iVar12 >> 2) * 8;
      iVar2 = FUN_0c689664(iVar6);
      piVar1 = (int *)((iVar12 >> 1 & 0xfffffffcU) + iVar2);
      piVar8 = (int *)(iVar2 + iVar6);
      FUN_0c688864(piVar3,iVar12);
      goto LAB_0c8fa3cc;
    }
    param_1 = (int *)unaff_r6[0x97];
    piVar1 = piVar1 + -(iStack00000004 + 1 >> 1);
    param_4 = (int *)unaff_r6[0x98];
    piVar3 = (int *)unaff_r6[0x99];
LAB_0c8fa31a:
    piVar5 = piVar1 + 1;
    *piVar1 = (int)param_2;
  }
  piVar4 = piVar7;
  piVar13 = piVar1;
  if (piVar7 != param_1) {
    do {
      piVar11 = piVar4;
      piVar4 = piVar11 + -1;
      piVar13[-1] = *piVar4;
      piVar13 = piVar13 + -1;
    } while (param_1 != piVar4);
    piVar1 = (int *)((int)piVar1 + ~((int)piVar7 - (int)piVar11 & 0xfffffffcU ^ 3));
  }
  if (piVar7 != param_4) {
    iVar12 = (int)param_4 - (int)piVar7;
    if ((iVar12 - 4U < 0x19) || (piVar5 == piVar7 + 1)) {
      piVar7 = piVar7 + -1;
      piVar4 = piVar5;
      do {
        piVar7 = piVar7 + 1;
        piVar13 = piVar4 + 1;
        *piVar4 = *piVar7;
        piVar4 = piVar13;
      } while ((int *)(iVar12 + (int)piVar5) != piVar13);
    }
    else {
      uVar10 = (iVar12 - 4U >> 2) + 1;
      piVar4 = piVar7;
      piVar13 = piVar5;
      do {
        iVar6 = *piVar4;
        iVar2 = piVar4[1];
        piVar4 = piVar4 + 2;
        *piVar13 = iVar6;
        piVar13[1] = iVar2;
        piVar13 = piVar13 + 2;
      } while (piVar7 + (uVar10 & 0xfffffffe) != piVar4);
      if ((uVar10 & 1) != 0) {
        piVar5[uVar10 & 0xfffffffe] = piVar7[uVar10 & 0xfffffffe];
      }
    }
    piVar5 = (int *)(iVar12 + (int)piVar5);
  }
  unaff_r6[0x97] = (int)piVar1;
  unaff_r6[0x98] = (int)piVar5;
  unaff_r6[0x99] = (int)piVar8;
  if (param_1 != (int *)0x0) {
    FUN_0c688864(param_1,(int)piVar3 - (int)param_1);
  }
LAB_0c8fa38c:
  (**(code **)(*param_2 + 0xd0))(param_2);
  func_0x0ca00748(param_2[5],unaff_r6[5]);
  (**(code **)(*unaff_r6 + 0xdc))();
  return 0;
}



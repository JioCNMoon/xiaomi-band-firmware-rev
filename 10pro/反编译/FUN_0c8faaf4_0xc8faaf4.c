// FUN_0c8faaf4 @ 0xc8faaf4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c8faaf4(int *param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  
  iVar3 = (**(code **)(*param_2 + 8))(param_2);
  if (iVar3 != 0x19) {
    return 1;
  }
  piVar4 = (int *)param_1[0x97];
  piVar6 = (int *)param_1[0x98];
  piVar13 = piVar4;
  if (piVar4 == piVar6) {
    piVar13 = (int *)param_1[0x99];
    if (piVar4 == piVar13) {
      uVar8 = 1;
      iVar3 = 0;
      goto LAB_0c8fab76;
    }
    if (piVar6 != (int *)0x0) goto LAB_0c8fab30;
    piVar13 = (int *)0x4;
  }
  else {
    do {
      piVar10 = piVar13 + 1;
      if (param_2 == (int *)*piVar13) {
        if (piVar6 != piVar13) {
          return 2;
        }
        break;
      }
      piVar13 = piVar10;
    } while (piVar6 != piVar10);
    piVar13 = (int *)param_1[0x99];
    if (piVar6 == piVar13) {
      iVar3 = (int)piVar6 - (int)piVar4;
      uVar8 = (iVar3 >> 2) + 1;
      if (0x3fffffff < uVar8) {
        heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
LAB_0c8fab76:
      uVar1 = (int)piVar13 - (int)piVar4 >> 2;
      if ((uint)((int)piVar13 - (int)piVar4) < 0x7ffffff9) {
        if (uVar1 * 2 < uVar8) {
          iVar11 = uVar8 << 2;
          goto LAB_0c8fabe4;
        }
        if ((uVar1 & 0x7fffffff) != 0) {
          iVar11 = uVar1 << 3;
          goto LAB_0c8fabe4;
        }
        iVar5 = 0;
        iVar11 = 0;
      }
      else {
        iVar11 = -4;
LAB_0c8fabe4:
        iVar5 = FUN_0c689664(iVar11);
        piVar6 = (int *)param_1[0x98];
        piVar4 = (int *)param_1[0x97];
        piVar13 = (int *)param_1[0x99];
        iVar11 = iVar11 + iVar5;
      }
      piVar10 = (int *)(iVar5 + iVar3);
      if (piVar10 != (int *)0x0) {
        *(int **)(iVar5 + iVar3) = param_2;
      }
      piVar12 = piVar10 + 1;
      piVar7 = piVar10;
      piVar2 = piVar6;
      if (piVar6 != piVar4) {
        do {
          piVar9 = piVar2;
          piVar2 = piVar9 + -1;
          piVar7[-1] = *piVar2;
          piVar7 = piVar7 + -1;
        } while (piVar4 != piVar2);
        piVar10 = (int *)((int)piVar10 + ~((int)piVar6 - (int)piVar9 & 0xfffffffcU ^ 3));
      }
      param_1[0x97] = (int)piVar10;
      param_1[0x98] = (int)piVar12;
      param_1[0x99] = iVar11;
      if (piVar4 != (int *)0x0) {
        FUN_0c688864(piVar4,(int)piVar13 - (int)piVar4);
      }
      goto FUN_0c8fab38;
    }
LAB_0c8fab30:
    piVar13 = piVar6 + 1;
    *piVar6 = (int)param_2;
  }
  param_1[0x98] = (int)piVar13;
FUN_0c8fab38:
  (**(code **)(*param_2 + 0xd0))(param_2,param_1);
  func_0x0ca00748(param_2[5],param_1[5]);
  (**(code **)(*param_1 + 0xdc))(param_1,0x10);
  return 0;
}



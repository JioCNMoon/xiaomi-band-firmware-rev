// caretColor @ 0xc34cf6c  (thumb)

void caretColor(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  int iStack_3c;
  float fStack_38;
  int iStack_34;
  
  cVar1 = *(char *)((int)param_1 + 0x12);
  if (cVar1 == '\x03') {
    return;
  }
  uVar12 = func_0x0c486004(param_1[6]);
  uVar13 = func_0x0c486004(param_2);
  if (param_1[8] == 0) {
    uVar14 = 0x3ff0000000000000;
  }
  else {
    uVar14 = func_0x0c486028(*(undefined4 *)(param_1[8] + 0x20));
  }
  uVar13 = func_0x0c4860d8((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                           (int)((ulonglong)uVar14 >> 0x20));
  func_0x0c485d6c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,
                  (int)((ulonglong)uVar12 >> 0x20));
  iVar2 = func_0x0c486638();
  param_1[6] = iVar2;
  if (iVar2 < 0) {
    return;
  }
  iVar2 = param_1[0xe];
  uVar5 = param_1[9];
  if ((param_1[0xf] - iVar2 >> 2) - 1U <= uVar5) {
    return;
  }
  if (cVar1 == '\x05') {
    return;
  }
  piVar7 = *(int **)(iVar2 + uVar5 * 4);
  piVar9 = *(int **)(iVar2 + uVar5 * 4 + 4);
  iVar2 = (**(code **)(*piVar7 + 0x28))(piVar7);
  if (iVar2 == 0) {
    iVar6 = param_1[6];
    iVar2 = (**(code **)(*piVar7 + 0x10))(piVar7);
    iVar8 = (**(code **)(*piVar9 + 0x10))(piVar9);
    if ((iVar6 < iVar2) || (iVar8 <= iVar6)) goto LAB_0c34cfea;
LAB_0c34d044:
    iVar2 = (**(code **)(*piVar7 + 0x28))(piVar7);
    if ((iVar2 != 0) || (iVar2 = FUN_0c34cdf6(param_1,piVar7,piVar9,&iStack_3c), iVar2 == 0)) {
      if (param_1[0xd] == 0) {
        return;
      }
      iStack_3c = param_1[0x12];
      fStack_38 = (float)param_1[0x13];
      iStack_34 = param_1[0x14];
      func_0x0c427718((float)(longlong)param_2 / 1000.0,piVar7,piVar9,&iStack_3c);
      iVar2 = 6;
      while( true ) {
        if ((char)param_1[0x12] == '\0') {
          fVar10 = (float)func_0x0c48c2d4(fStack_38 - (float)param_1[0x13]);
        }
        else {
          fVar10 = 0.0;
          if ((char)param_1[0x12] == '\x01') {
            uVar4 = func_0x0c485fe4((int)fStack_38 - param_1[0x13]);
            uVar12 = func_0x0c48a3a4(uVar4);
            fVar10 = (float)func_0x0c4866c8((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
          }
        }
        fVar11 = *(float *)param_1[0x11];
        if ((fVar11 == fVar10 || fVar11 < fVar10 != (NAN(fVar11) || NAN(fVar10))) ||
           (iVar2 = iVar2 + -1, iVar2 == 0)) break;
        func_0x0c427718(0x3c83126f,piVar7,piVar9,&iStack_3c);
      }
      iVar2 = param_1[0x18];
      uVar4 = (**(code **)(*param_1 + 0x34))(param_1);
      borderTopColor(iVar2,uVar4,&iStack_3c);
      param_1[0x12] = iStack_3c;
      param_1[0x13] = (int)fStack_38;
      param_1[0x14] = iStack_34;
    }
    *(undefined1 *)((int)param_1 + 0x12) = 2;
  }
  else {
LAB_0c34cfea:
    if ((param_1[0xd] != 0) &&
       (((piVar9 != (int *)0x0 && (iVar2 = (**(code **)(*piVar7 + 0x28))(piVar7), iVar2 != 0)) &&
        (param_1[0x11] != 0)))) {
      fVar11 = (float)param_1[0x13];
      iVar2 = param_1[0x12];
      piVar3 = (int *)(**(code **)(*piVar7 + 0x24))(piVar7);
      fVar10 = (float)(**(code **)(*piVar3 + 0x1c))();
      if (((param_1[6] < 0x2711) && (!NAN(fVar10))) &&
         (fVar10 = ABS(fVar10), fVar10 == 3.4028235e+38 || fVar10 < 3.4028235e+38 != NAN(fVar10))) {
        if ((char)iVar2 == '\0') {
          iVar8 = param_1[0x11];
          iVar2 = (**(code **)(*piVar9 + 0x18))(piVar9);
          *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar2 + 4);
        }
        else {
          if ((char)iVar2 != '\x01') goto LAB_0c34d044;
          iVar8 = param_1[0x11];
          iVar2 = (**(code **)(*piVar9 + 0x18))(piVar9);
          *(float *)(iVar8 + 8) = (float)*(uint *)(iVar2 + 4);
          fVar11 = (float)(uint)fVar11;
        }
        iVar2 = func_0x0c354900(fVar11,param_1[0x11]);
        if (iVar2 == 0) goto LAB_0c34d044;
      }
    }
    iVar2 = (**(code **)(*piVar7 + 0x28))(piVar7);
    if (iVar2 == 0) {
      iVar8 = param_1[6];
      iVar2 = (**(code **)(*piVar7 + 0x10))(piVar7);
      if (iVar8 < iVar2) {
        do {
          iVar2 = param_1[9];
          iVar8 = param_1[6];
          if (iVar2 == 0) break;
          param_1[9] = iVar2 + -1;
          piVar7 = *(int **)(param_1[0xe] + (iVar2 + -1) * 4);
          piVar9 = *(int **)(param_1[0xe] + iVar2 * 4);
          iVar2 = (**(code **)(*piVar7 + 0x10))(piVar7);
          iVar6 = (**(code **)(*piVar9 + 0x10))(piVar9);
        } while ((iVar8 < iVar2) || (iVar6 <= iVar8));
      }
      else {
        do {
          iVar2 = param_1[0xe];
          iVar8 = param_1[6];
          if ((param_1[0xf] - iVar2 >> 2) - 2U <= (uint)param_1[9]) break;
          iVar6 = param_1[9] + 1;
          param_1[9] = iVar6;
          piVar7 = *(int **)(iVar2 + iVar6 * 4);
          piVar9 = *(int **)(iVar2 + iVar6 * 4 + 4);
          iVar2 = (**(code **)(*piVar7 + 0x10))(piVar7);
          iVar6 = (**(code **)(*piVar9 + 0x10))(piVar9);
        } while ((iVar8 < iVar2) || (iVar6 <= iVar8));
      }
      iVar8 = param_1[6];
      iVar2 = (**(code **)(*piVar7 + 0x10))(piVar7);
      if (iVar2 < iVar8) {
        iVar8 = param_1[6];
        iVar2 = (**(code **)(*piVar9 + 0x10))(piVar9);
        if (iVar2 <= iVar8) {
          piVar7 = (int *)(**(code **)(*piVar9 + 0x18))(piVar9);
          iStack_3c = *piVar7;
          fStack_38 = (float)piVar7[1];
          iStack_34 = piVar7[2];
          FUN_0c34a776(param_1,&iStack_3c);
          animationIterationCount(param_1);
          return;
        }
        iVar2 = (**(code **)(*piVar7 + 0x28))(piVar7);
        if ((iVar2 != 0) || (iVar2 = FUN_0c34cdf6(param_1,piVar7,piVar9,&iStack_3c), iVar2 == 0))
        goto LAB_0c34d124;
      }
      else {
        piVar7 = (int *)(**(code **)(*piVar7 + 0x18))(piVar7);
        iStack_3c = *piVar7;
        fStack_38 = (float)piVar7[1];
        iStack_34 = piVar7[2];
      }
      if (*(char *)((int)param_1 + 0x12) == '\0') {
        *(undefined1 *)((int)param_1 + 0x12) = 2;
      }
    }
    else {
      piVar7 = (int *)(**(code **)(*piVar9 + 0x18))(piVar9);
      iStack_3c = *piVar7;
      fStack_38 = (float)piVar7[1];
      iStack_34 = piVar7[2];
      animationIterationCount(param_1);
    }
  }
LAB_0c34d124:
  FUN_0c34a776(param_1,&iStack_3c);
  return;
}



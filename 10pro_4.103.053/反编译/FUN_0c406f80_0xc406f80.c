// FUN_0c406f80 @ 0xc406f80  (thumb)

void FUN_0c406f80(int *param_1)

{
  undefined2 uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined4 in_stack_ffffffc8;
  undefined1 uVar21;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  uVar21 = (undefined1)((uint)in_stack_ffffffc8 >> 0x18);
  FUN_0c440380();
  if ((0 < param_1[0x18]) && (0 < param_1[0x19])) {
    if (*(char *)((int)param_1 + 0xd1) == '\0') {
      uVar13 = 0x100;
      fVar20 = 1.0;
    }
    else {
      fVar18 = (float)(longlong)param_1[0x19];
      fVar19 = (float)(longlong)param_1[0x18];
      fVar20 = fVar19 / fVar18;
      uVar13 = FPToFixed(fVar18 / fVar19,0x20,0x20,8,0,3);
    }
    func_0x0c596340(param_1[2],uVar13,0);
    uVar13 = FPToFixed(fVar20,0x20,0x20,8,0,3);
    func_0x0c596a80(param_1[2],uVar13,0);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x2b) << 0x1f) < 0) {
    uVar14 = param_1[0x2c];
  }
  else {
    uVar14 = (uint)(*(byte *)(param_1 + 0x2b) >> 1);
  }
  if (uVar14 == 0) {
    if (iRam200d7038 < 3) {
      uStack_28 = 0x2cc1bf64;
      FUN_0ca4ef40(iRam2cdae82c,iRam2cdae82c >> 0x1f,0x2cc1d08c,0x2cc1bf78,&uStack_28);
    }
    return;
  }
  if (param_1[6] == 0) {
    uVar13 = FUN_0c43c91c(param_1);
  }
  else {
    uVar13 = *(undefined4 *)(param_1[6] + 8);
  }
  func_0x0c596100(uVar13,0,1);
  iVar3 = FUN_0c43ed10(param_1,0xb5);
  if ((iVar3 == 0) && (iStack_34 = func_0x0c596100(uVar13,0,1), iStack_34 < 1)) {
    iStack_34 = 100;
  }
  uStack_2c = func_0x0c596100(uVar13,0,2);
  iVar3 = FUN_0c43ed10(param_1,0x48);
  if ((iVar3 == 0) &&
     (uStack_2c = func_0x0c596100(uVar13,0,2), iStack_30 = uStack_2c, uStack_2c < 1)) {
    iStack_30 = 100;
  }
  func_0x0c596340(param_1[0x35],0x100,0);
  func_0x0c596a80(param_1[0x35],0x100,0);
  iVar3 = param_1[0x35];
  uVar13 = FUN_0c4ad30c(param_1[0x2f]);
  func_0x0c595fd8(iVar3,CONCAT22(CONCAT11(uVar21,(char)((uint)uVar13 >> 0x10)),(short)uVar13));
  iVar3 = param_1[0x35];
  uVar13 = FUN_0c4ad30c(param_1[0x2e]);
  uStack_2c = CONCAT22(CONCAT11(uStack_2c._3_1_,(char)((uint)uVar13 >> 0x10)),(short)uVar13);
  func_0x0c596f28(iVar3,uStack_2c);
  if ((char)param_1[0x34] == '\x03') {
    uVar1 = (undefined2)param_1[0x30];
  }
  else {
    uVar1 = (undefined2)param_1[0x31];
  }
  func_0x0c5975f0(param_1[0x35],uVar1);
  func_0x0c596b60(param_1[0x35],(char)param_1[0x34]);
  if ((int)((uint)*(byte *)(param_1 + 0x2b) << 0x1f) < 0) {
    iVar3 = param_1[0x2d];
  }
  else {
    iVar3 = (int)param_1 + 0xad;
  }
  iVar3 = func_0x0c595ec8(param_1[0x35],iVar3);
  if (iVar3 == 1) {
    iVar3 = func_0x0c596050(param_1[0x35]);
    if (iVar3 != 0) {
      *(undefined1 *)((int)param_1 + 0xd1) = 0;
      if ((char)param_1[0x34] == '\x03') {
        uVar14 = param_1[0x30] * iStack_34;
        if (param_1[0x30] * iStack_34 < (int)(uint)*(ushort *)(iVar3 + 4)) {
          uVar14 = (uint)*(ushort *)(iVar3 + 4);
        }
        if (iStack_30 < 5) {
          iStack_30 = 100 / param_1[0x31];
        }
        piVar16 = param_1 + 0x20;
        iVar4 = FUN_0c453fb4(piVar16);
        iVar5 = FUN_0c453f3c(piVar16);
        iVar15 = iStack_30 * param_1[0x31];
        if (iVar15 < iVar5) {
          iVar15 = FUN_0c453f3c(piVar16);
        }
        if (iVar4 < iVar15) {
          iVar4 = FUN_0c453fb4(piVar16);
        }
        else {
          iVar5 = FUN_0c453f3c();
          iVar4 = iStack_30 * param_1[0x31];
          if (iVar4 < iVar5) {
            iVar4 = FUN_0c453f3c(piVar16);
          }
        }
        iVar5 = FUN_0c453f60(piVar16);
        iVar15 = FUN_0c453f18(piVar16);
        uVar12 = uVar14;
        if ((int)uVar14 < iVar15) {
          uVar12 = FUN_0c453f18(piVar16);
        }
        if (iVar5 < (int)uVar12) {
          uVar14 = FUN_0c453f60();
        }
        else {
          iVar5 = FUN_0c453f18(piVar16);
          if ((int)uVar14 < iVar5) {
            uVar14 = FUN_0c453f18(piVar16);
          }
        }
        param_1[0x32] = iVar4;
        param_1[0x33] = uVar14;
        iVar4 = FUN_0c453cf8(piVar16);
        iVar5 = FUN_0c453d28(piVar16);
        iVar15 = FUN_0c453d58(piVar16);
        iVar6 = FUN_0c453d88(piVar16);
        iVar11 = param_1[0x32];
        iVar7 = FUN_0c453d10(piVar16);
        iVar8 = FUN_0c453d40(piVar16);
        iVar9 = FUN_0c453d70(piVar16);
        iVar10 = FUN_0c453da0(piVar16);
        func_0x0c5964c0(param_1[0x35],*(undefined2 *)(iVar3 + 4));
        uVar13 = FPToFixed((float)(longlong)(int)((((uVar14 - iVar4) - iVar5) - iVar15) - iVar6) /
                           (float)*(ushort *)(iVar3 + 4),0x20,0x20,8,0,3);
        func_0x0c596340(param_1[0x35],uVar13,0);
        func_0x0c596670(param_1[0x35],(((iVar11 - iVar7) - iVar8) - iVar9) - iVar10);
      }
      else {
        uVar2 = *(ushort *)(iVar3 + 6);
        uVar14 = param_1[0x31] * iStack_30;
        *(bool *)((int)param_1 + 0xd1) = (int)(uint)uVar2 <= (int)uVar14;
        if ((int)uVar14 < (int)(uint)uVar2) {
          uVar14 = (uint)*(ushort *)(iVar3 + 6);
        }
        if (iStack_34 < 5) {
          iStack_34 = 100 / param_1[0x30];
        }
        piVar16 = param_1 + 0x20;
        iVar4 = FUN_0c453fb4(piVar16);
        iVar5 = FUN_0c453f3c(piVar16);
        uVar12 = uVar14;
        if ((int)uVar14 < iVar5) {
          uVar12 = FUN_0c453f3c(piVar16);
        }
        if (iVar4 < (int)uVar12) {
          uVar14 = FUN_0c453fb4();
        }
        else {
          iVar4 = FUN_0c453f3c(piVar16);
          if ((int)uVar14 < iVar4) {
            uVar14 = FUN_0c453f3c(piVar16);
          }
        }
        iVar4 = FUN_0c453f60(piVar16);
        iVar5 = FUN_0c453f18(piVar16);
        iVar15 = iStack_34 * param_1[0x30];
        if (iVar15 < iVar5) {
          iVar15 = FUN_0c453f18(piVar16);
        }
        if (iVar4 < iVar15) {
          iVar4 = FUN_0c453f60();
        }
        else {
          iVar5 = FUN_0c453f18(piVar16);
          iVar4 = iStack_34 * param_1[0x30];
          if (iVar4 < iVar5) {
            iVar4 = FUN_0c453f18(piVar16);
          }
        }
        param_1[0x32] = uVar14;
        param_1[0x33] = iVar4;
        iVar5 = FUN_0c453cf8(piVar16);
        iVar15 = FUN_0c453d28(piVar16);
        iVar6 = FUN_0c453d58(piVar16);
        iVar7 = FUN_0c453d88(piVar16);
        iVar17 = param_1[0x32];
        iVar8 = FUN_0c453d10(piVar16);
        iVar9 = FUN_0c453d40(piVar16);
        iVar10 = FUN_0c453d70(piVar16);
        iVar11 = FUN_0c453da0(piVar16);
        func_0x0c596670(param_1[0x35],*(undefined2 *)(iVar3 + 6));
        uVar13 = FPToFixed((float)(longlong)((((iVar17 - iVar8) - iVar9) - iVar10) - iVar11) /
                           (float)*(ushort *)(iVar3 + 6),0x20,0x20,8,0,3);
        func_0x0c596a80(param_1[0x35],uVar13,0);
        func_0x0c5964c0(param_1[0x35],(((iVar4 - iVar5) - iVar15) - iVar6) - iVar7);
      }
      if ((int)((uint)*(byte *)(param_1 + 0x2b) << 0x1f) < 0) {
        iVar3 = param_1[0x2d];
      }
      else {
        iVar3 = (int)param_1 + 0xad;
      }
      iVar3 = func_0x0c595ec8(param_1[0x35],iVar3);
      if (iVar3 == 1) {
        (**(code **)(*param_1 + 0xe4))(param_1,0x10);
        return;
      }
      if ((int)((uint)*(byte *)(param_1 + 0x2b) << 0x1f) < 0) {
        iVar3 = param_1[0x2d];
      }
      else {
        iVar3 = (int)param_1 + 0xad;
      }
      FUN_0c45f594(2,0x2cc1bf78,0x2cc1bfbc,iVar3);
      return;
    }
    FUN_0c45f594(2,0x2cc1bf78,0x2cc1bfa4);
  }
  else {
    if ((int)((uint)*(byte *)(param_1 + 0x2b) << 0x1f) < 0) {
      iVar3 = param_1[0x2d];
    }
    else {
      iVar3 = (int)param_1 + 0xad;
    }
    FUN_0c45f594(2,0x2cc1bf78,0x2cc1bf88,iVar3);
  }
  return;
}



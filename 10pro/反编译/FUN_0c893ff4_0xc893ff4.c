// FUN_0c893ff4 @ 0xc893ff4  (thumb)

void FUN_0c893ff4(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0c8d18c8();
  if ((int)((uint)*(byte *)(param_1 + 0x97) << 0x1f) < 0) {
    uVar5 = param_1[0x98];
  }
  else {
    uVar5 = (uint)(*(byte *)(param_1 + 0x97) >> 1);
  }
  if (uVar5 == 0) {
    FUN_0c9089b4(2,0x2cca6824,0x2cca6810);
    return;
  }
  if (param_1[0xd] == 0) {
    uVar12 = FUN_0c8cdfd0(param_1);
  }
  else {
    uVar12 = *(undefined4 *)(param_1[0xd] + 0x14);
  }
  if (param_1[0x9f] == 0) {
    uStack_24 = func_0x0c4c9448(uVar12,0,1);
    iVar13 = uStack_24;
    if (uStack_24 < 1) {
      iVar13 = 100;
    }
    iVar2 = param_1[0x9e];
    param_1[0x9f] = iVar13;
  }
  else {
    iVar2 = param_1[0x9e];
  }
  if (iVar2 == 0) {
    uStack_24 = func_0x0c4c9448(uVar12,0,2);
    iVar13 = uStack_24;
    if (uStack_24 < 1) {
      iVar13 = 100;
    }
    param_1[0x9e] = iVar13;
  }
  iVar13 = param_1[0xa1];
  uVar12 = FUN_0c971878(param_1[0x9b]);
  uStack_28 = CONCAT22(CONCAT11(uStack_28._3_1_,(char)((uint)uVar12 >> 0x10)),(short)uVar12);
  func_0x0c4c8270(iVar13,uStack_28);
  iVar13 = param_1[0xa1];
  uVar12 = FUN_0c971878(param_1[0x9a]);
  uStack_24 = CONCAT22(CONCAT11(uStack_24._3_1_,(char)((uint)uVar12 >> 0x10)),(short)uVar12);
  func_0x0c4c7d58(iVar13,uStack_24);
  if ((char)param_1[0xa0] == '\x03') {
    uVar1 = (undefined2)param_1[0x9c];
  }
  else {
    uVar1 = (undefined2)param_1[0x9d];
  }
  func_0x0c4c7aa0(param_1[0xa1],uVar1);
  func_0x0c4c7e60(param_1[0xa1],(char)param_1[0xa0]);
  if ((int)((uint)*(byte *)(param_1 + 0x97) << 0x1f) < 0) {
    iVar13 = param_1[0x99];
  }
  else {
    iVar13 = (int)param_1 + 0x25d;
  }
  iVar13 = func_0x0c4c8908(param_1[0xa1],iVar13);
  if (iVar13 == 1) {
    iVar13 = func_0x0c4c7d20(param_1[0xa1]);
    if (iVar13 != 0) {
      iVar3 = param_1[0x9c];
      iVar14 = param_1[0x9d];
      iVar4 = param_1[0x9e];
      iVar2 = param_1[0x9f];
      if ((char)param_1[0xa0] == '\x03') {
        if (iVar4 < 5) {
          iVar4 = 100 / iVar14;
        }
        iVar6 = iVar14 * iVar4;
        if (iVar14 * iVar4 < param_1[0x1a]) {
          iVar6 = param_1[0x1a];
        }
        uVar5 = iVar2 * iVar3;
        if (iVar2 * iVar3 < param_1[0x19]) {
          uVar5 = param_1[0x19];
        }
        iVar3 = param_1[0x25];
        iVar2 = param_1[0x28];
        if (param_1[0x1c] <= iVar6) {
          iVar6 = param_1[0x1c];
        }
        if ((int)uVar5 < (int)(uint)*(ushort *)(iVar13 + 4)) {
          uVar5 = (uint)*(ushort *)(iVar13 + 4);
        }
        if (param_1[0x1b] <= (int)uVar5) {
          uVar5 = param_1[0x1b];
        }
        iVar10 = param_1[0x27];
        iVar4 = param_1[0x23];
        iVar14 = param_1[0x24];
        iVar7 = param_1[0x26];
        iVar8 = param_1[0x21];
        param_1[0x9e] = iVar6;
        param_1[0x9f] = uVar5;
        iVar9 = param_1[0x22];
        func_0x0c4c8420(param_1[0xa1],*(undefined2 *)(iVar13 + 4));
        uVar12 = FPToFixed((float)(longlong)(int)((((uVar5 - iVar3) - iVar7) - iVar8) - iVar9) /
                           (float)*(ushort *)(iVar13 + 4),0x20,0x20,8,0,3);
        func_0x0c4c7f58(param_1[0xa1],uVar12,0);
        func_0x0c4c80e8(param_1[0xa1],(((iVar6 - iVar10) - iVar2) - iVar4) - iVar14);
      }
      else {
        uVar5 = (uint)*(ushort *)(iVar13 + 6);
        if ((int)uVar5 <= iVar3 * iVar4) {
          uVar5 = iVar14 * iVar4;
        }
        if (iVar2 < 5) {
          iVar2 = 100 / iVar3;
        }
        if (iVar2 < param_1[0x19]) {
          iVar2 = param_1[0x19];
        }
        iVar3 = iVar14 * uVar5;
        if ((int)(iVar14 * uVar5) < param_1[0x1a]) {
          iVar3 = param_1[0x1a];
        }
        if (param_1[0x1c] <= iVar3) {
          iVar3 = param_1[0x1c];
        }
        if (param_1[0x1b] <= iVar2) {
          iVar2 = param_1[0x1b];
        }
        iVar6 = param_1[0x25];
        iVar14 = param_1[0x27];
        iVar7 = param_1[0x28];
        iVar8 = param_1[0x23];
        param_1[0x9e] = iVar3;
        param_1[0x9f] = iVar2;
        iVar9 = param_1[0x24];
        iVar4 = param_1[0x21];
        iVar10 = param_1[0x26];
        iVar11 = param_1[0x22];
        func_0x0c4c80e8(param_1[0xa1],*(undefined2 *)(iVar13 + 6));
        uVar12 = FPToFixed((float)(longlong)((((iVar3 - iVar14) - iVar7) - iVar8) - iVar9) /
                           (float)*(ushort *)(iVar13 + 6),0x20,0x20,8,0,3);
        func_0x0c4c9380(param_1[0xa1],uVar12,0);
        func_0x0c4c8420(param_1[0xa1],(((iVar2 - iVar6) - iVar10) - iVar4) - iVar11);
      }
      if ((int)((uint)*(byte *)(param_1 + 0x97) << 0x1f) < 0) {
        iVar13 = param_1[0x99];
      }
      else {
        iVar13 = (int)param_1 + 0x25d;
      }
      func_0x0c4c8908(param_1[0xa1],iVar13);
      (**(code **)(*param_1 + 0xdc))(param_1,0x10);
      return;
    }
    FUN_0c9089b4(2,0x2cca6824,0x2cca6850);
  }
  else {
    if ((int)((uint)*(byte *)(param_1 + 0x97) << 0x1f) < 0) {
      iVar13 = param_1[0x99];
    }
    else {
      iVar13 = (int)param_1 + 0x25d;
    }
    FUN_0c9089b4(2,0x2cca6824,0x2cca6834,iVar13);
  }
  return;
}



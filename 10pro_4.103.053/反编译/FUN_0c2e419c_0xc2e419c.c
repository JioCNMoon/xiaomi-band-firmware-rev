// FUN_0c2e419c @ 0xc2e419c  (thumb)

int FUN_0c2e419c(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int aiStack_2c [2];
  
  if ((uint)((int)*(short *)((int)param_1 + 0x16) + (int)*(short *)((int)param_1 + 0x3a) + param_2)
      <= (uint)param_1[1]) {
    return 0;
  }
  iVar9 = *param_1;
  uVar8 = param_1[1];
  if (uVar8 == 0) {
    uVar7 = (int)*(short *)((int)param_1 + 0x3a) + (int)*(short *)((int)param_1 + 0x16) + param_2;
    if (uVar7 != 0) goto LAB_0c2de16c;
    bVar1 = false;
LAB_0c2de1bc:
    iVar2 = (int)(short)param_1[5];
  }
  else {
    if (param_1[10] == 0) {
      iVar2 = uVar8 * 2;
      if (iVar2 < 0) {
        iVar9 = 6;
        goto LAB_0c2de396;
      }
      iVar3 = 0;
      if (iVar2 != 0) {
        if (0xfffffff < iVar2) {
          iVar9 = 10;
LAB_0c2de396:
          param_1[10] = 0;
          return iVar9;
        }
        iVar3 = (**(code **)(iVar9 + 4))(iVar9,uVar8 << 4);
        if (iVar3 == 0) {
          iVar9 = 0x40;
          goto LAB_0c2de396;
        }
        func_0x0c596e18(iVar3,0,uVar8 << 4);
        uVar8 = param_1[1];
        param_1[10] = iVar3;
      }
      iVar6 = (int)*(short *)((int)param_1 + 0x16);
      iVar2 = param_1[6];
      *(undefined1 *)(param_1 + 4) = 1;
      iVar4 = iVar3 + uVar8 * 8;
      param_1[0xb] = iVar4;
      iVar5 = iVar6 * 8;
      if (iVar2 != 0) {
        iVar2 = iVar2 + iVar5;
      }
      param_1[0xf] = iVar2;
      iVar2 = param_1[7];
      if (iVar2 != 0) {
        iVar2 = iVar2 + iVar6;
      }
      param_1[0x10] = iVar2;
      iVar2 = param_1[8];
      if (iVar2 != 0) {
        iVar2 = iVar2 + (short)param_1[5] * 2;
      }
      param_1[0x13] = iVar3 + iVar5;
      param_1[0x14] = iVar4 + iVar5;
      param_1[0x11] = iVar2;
      uVar7 = param_2 + *(short *)((int)param_1 + 0x3a) + iVar6;
      aiStack_2c[0] = 0;
      if (uVar8 < uVar7) goto LAB_0c2de16c;
      bVar1 = false;
    }
    else {
      bVar1 = false;
      uVar7 = param_2 + (int)*(short *)((int)param_1 + 0x3a) + (int)*(short *)((int)param_1 + 0x16);
      if (uVar7 <= uVar8) goto LAB_0c2de1bc;
LAB_0c2de16c:
      aiStack_2c[0] = 0;
      uVar7 = uVar7 + 7 & 0xfffffff8;
      if (0x7fff < uVar7) {
        return 10;
      }
      iVar2 = FUN_0c2de088(iVar9,8,uVar8,uVar7,param_1[6],aiStack_2c);
      param_1[6] = iVar2;
      if (aiStack_2c[0] != 0) goto LAB_0c2de19a;
      iVar2 = FUN_0c2de088(iVar9,1,uVar8,uVar7,param_1[7],aiStack_2c);
      param_1[7] = iVar2;
      if (aiStack_2c[0] != 0) goto LAB_0c2de19a;
      if ((char)param_1[4] != '\0') {
        iVar2 = FUN_0c2de088(iVar9,8,uVar8 << 1,uVar7 << 1,param_1[10],aiStack_2c);
        param_1[10] = iVar2;
        if (aiStack_2c[0] != 0) goto LAB_0c2de19a;
        func_0x0c595c58(iVar2 + uVar7 * 8,iVar2 + uVar8 * 8,uVar8 << 3);
        param_1[0xb] = param_1[10] + uVar7 * 8;
      }
      bVar1 = true;
      param_1[1] = uVar7;
      uVar8 = uVar7;
    }
    if ((uVar8 == 0) || (param_1[10] != 0)) goto LAB_0c2de1bc;
    iVar2 = uVar8 * 2;
    if (iVar2 < 0) {
      return 6;
    }
    iVar3 = 0;
    if (iVar2 != 0) {
      if (0xfffffff < iVar2) {
        return 10;
      }
      iVar3 = (**(code **)(*param_1 + 4))(*param_1,uVar8 << 4);
      if (iVar3 == 0) {
        param_1[10] = 0;
        return 0x40;
      }
      func_0x0c596e18(iVar3,0,uVar8 << 4);
      uVar8 = param_1[1];
      param_1[10] = iVar3;
    }
    *(undefined1 *)(param_1 + 4) = 1;
    iVar2 = param_1[6];
    iVar6 = iVar3 + uVar8 * 8;
    param_1[0xb] = iVar6;
    iVar4 = *(short *)((int)param_1 + 0x16) * 8;
    if (iVar2 != 0) {
      iVar2 = iVar2 + iVar4;
    }
    param_1[0xf] = iVar2;
    iVar2 = param_1[7];
    if (iVar2 != 0) {
      iVar2 = iVar2 + *(short *)((int)param_1 + 0x16);
    }
    param_1[0x10] = iVar2;
    iVar5 = param_1[8];
    iVar2 = (int)(short)param_1[5];
    if (iVar5 != 0) {
      iVar5 = iVar5 + iVar2 * 2;
    }
    param_1[0x13] = iVar3 + iVar4;
    param_1[0x14] = iVar6 + iVar4;
    param_1[0x11] = iVar5;
  }
  aiStack_2c[0] = 0;
  uVar8 = (short)param_1[0xe] + iVar2;
  if ((uint)param_1[2] < uVar8) {
    uVar8 = uVar8 + 3 & 0xfffffffc;
    if (0x7fff < uVar8) {
      return 10;
    }
    iVar9 = FUN_0c2de088(iVar9,2,param_1[2],uVar8,param_1[8],aiStack_2c);
    param_1[8] = iVar9;
    if (aiStack_2c[0] != 0) {
LAB_0c2de19a:
      iVar9 = aiStack_2c[0];
      FUN_0c2db020(param_1);
      return iVar9;
    }
    param_1[2] = uVar8;
  }
  else {
    if (!bVar1) {
      return 0;
    }
    iVar9 = param_1[8];
  }
  iVar2 = param_1[6];
  if (iVar2 != 0) {
    iVar2 = iVar2 + *(short *)((int)param_1 + 0x16) * 8;
  }
  iVar3 = param_1[7];
  param_1[0xf] = iVar2;
  if (iVar3 != 0) {
    iVar3 = iVar3 + *(short *)((int)param_1 + 0x16);
  }
  param_1[0x10] = iVar3;
  if (iVar9 != 0) {
    iVar9 = iVar9 + (short)param_1[5] * 2;
  }
  param_1[0x11] = iVar9;
  if ((char)param_1[4] != '\0') {
    param_1[0x13] = param_1[10] + *(short *)((int)param_1 + 0x16) * 8;
    param_1[0x14] = param_1[0xb] + *(short *)((int)param_1 + 0x16) * 8;
  }
  return 0;
}



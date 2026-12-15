// FUN_0c2e4168 @ 0xc2e4168  (thumb)

int FUN_0c2e4168(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int aiStack_2c [2];
  
  if ((param_2 == 0) ||
     (piVar5 = *(int **)(param_1 + 0xc),
     (uint)(param_2 + (int)*(short *)((int)piVar5 + 0x16) + (int)*(short *)((int)piVar5 + 0x3a)) <=
     (uint)piVar5[1])) {
    return 0;
  }
  iVar10 = *piVar5;
  uVar9 = piVar5[1];
  if (uVar9 == 0) {
    uVar8 = (int)*(short *)((int)piVar5 + 0x3a) + (int)*(short *)((int)piVar5 + 0x16) + param_2;
    if (uVar8 != 0) goto LAB_0c2de16c;
    bVar1 = false;
LAB_0c2de1bc:
    iVar2 = (int)(short)piVar5[5];
  }
  else {
    if (piVar5[10] == 0) {
      iVar2 = uVar9 * 2;
      if (iVar2 < 0) {
        iVar10 = 6;
        goto LAB_0c2de396;
      }
      iVar3 = 0;
      if (iVar2 != 0) {
        if (0xfffffff < iVar2) {
          iVar10 = 10;
LAB_0c2de396:
          piVar5[10] = 0;
          return iVar10;
        }
        iVar3 = (**(code **)(iVar10 + 4))(iVar10,uVar9 << 4);
        if (iVar3 == 0) {
          iVar10 = 0x40;
          goto LAB_0c2de396;
        }
        func_0x0c596e18(iVar3,0,uVar9 << 4);
        uVar9 = piVar5[1];
        piVar5[10] = iVar3;
      }
      iVar7 = (int)*(short *)((int)piVar5 + 0x16);
      iVar2 = piVar5[6];
      *(undefined1 *)(piVar5 + 4) = 1;
      iVar4 = iVar3 + uVar9 * 8;
      piVar5[0xb] = iVar4;
      iVar6 = iVar7 * 8;
      if (iVar2 != 0) {
        iVar2 = iVar2 + iVar6;
      }
      piVar5[0xf] = iVar2;
      iVar2 = piVar5[7];
      if (iVar2 != 0) {
        iVar2 = iVar2 + iVar7;
      }
      piVar5[0x10] = iVar2;
      iVar2 = piVar5[8];
      if (iVar2 != 0) {
        iVar2 = iVar2 + (short)piVar5[5] * 2;
      }
      piVar5[0x13] = iVar3 + iVar6;
      piVar5[0x14] = iVar4 + iVar6;
      piVar5[0x11] = iVar2;
      uVar8 = param_2 + *(short *)((int)piVar5 + 0x3a) + iVar7;
      aiStack_2c[0] = 0;
      if (uVar9 < uVar8) goto LAB_0c2de16c;
      bVar1 = false;
    }
    else {
      bVar1 = false;
      uVar8 = param_2 + (int)*(short *)((int)piVar5 + 0x3a) + (int)*(short *)((int)piVar5 + 0x16);
      if (uVar8 <= uVar9) goto LAB_0c2de1bc;
LAB_0c2de16c:
      aiStack_2c[0] = 0;
      uVar8 = uVar8 + 7 & 0xfffffff8;
      if (0x7fff < uVar8) {
        return 10;
      }
      iVar2 = FUN_0c2de088(iVar10,8,uVar9,uVar8,piVar5[6],aiStack_2c);
      piVar5[6] = iVar2;
      if (aiStack_2c[0] != 0) goto LAB_0c2de19a;
      iVar2 = FUN_0c2de088(iVar10,1,uVar9,uVar8,piVar5[7],aiStack_2c);
      piVar5[7] = iVar2;
      if (aiStack_2c[0] != 0) goto LAB_0c2de19a;
      if ((char)piVar5[4] != '\0') {
        iVar2 = FUN_0c2de088(iVar10,8,uVar9 << 1,uVar8 << 1,piVar5[10],aiStack_2c);
        piVar5[10] = iVar2;
        if (aiStack_2c[0] != 0) goto LAB_0c2de19a;
        func_0x0c595c58(iVar2 + uVar8 * 8,iVar2 + uVar9 * 8,uVar9 << 3);
        piVar5[0xb] = piVar5[10] + uVar8 * 8;
      }
      bVar1 = true;
      piVar5[1] = uVar8;
      uVar9 = uVar8;
    }
    if ((uVar9 == 0) || (piVar5[10] != 0)) goto LAB_0c2de1bc;
    iVar2 = uVar9 * 2;
    if (iVar2 < 0) {
      return 6;
    }
    iVar3 = 0;
    if (iVar2 != 0) {
      if (0xfffffff < iVar2) {
        return 10;
      }
      iVar3 = (**(code **)(*piVar5 + 4))(*piVar5,uVar9 << 4);
      if (iVar3 == 0) {
        piVar5[10] = 0;
        return 0x40;
      }
      func_0x0c596e18(iVar3,0,uVar9 << 4);
      uVar9 = piVar5[1];
      piVar5[10] = iVar3;
    }
    *(undefined1 *)(piVar5 + 4) = 1;
    iVar2 = piVar5[6];
    iVar7 = iVar3 + uVar9 * 8;
    piVar5[0xb] = iVar7;
    iVar4 = *(short *)((int)piVar5 + 0x16) * 8;
    if (iVar2 != 0) {
      iVar2 = iVar2 + iVar4;
    }
    piVar5[0xf] = iVar2;
    iVar2 = piVar5[7];
    if (iVar2 != 0) {
      iVar2 = iVar2 + *(short *)((int)piVar5 + 0x16);
    }
    piVar5[0x10] = iVar2;
    iVar6 = piVar5[8];
    iVar2 = (int)(short)piVar5[5];
    if (iVar6 != 0) {
      iVar6 = iVar6 + iVar2 * 2;
    }
    piVar5[0x13] = iVar3 + iVar4;
    piVar5[0x14] = iVar7 + iVar4;
    piVar5[0x11] = iVar6;
  }
  aiStack_2c[0] = 0;
  uVar9 = (short)piVar5[0xe] + iVar2;
  if ((uint)piVar5[2] < uVar9) {
    uVar9 = uVar9 + 3 & 0xfffffffc;
    if (0x7fff < uVar9) {
      return 10;
    }
    iVar10 = FUN_0c2de088(iVar10,2,piVar5[2],uVar9,piVar5[8],aiStack_2c);
    piVar5[8] = iVar10;
    if (aiStack_2c[0] != 0) {
LAB_0c2de19a:
      iVar10 = aiStack_2c[0];
      FUN_0c2db020(piVar5);
      return iVar10;
    }
    piVar5[2] = uVar9;
  }
  else {
    if (!bVar1) {
      return 0;
    }
    iVar10 = piVar5[8];
  }
  iVar2 = piVar5[6];
  if (iVar2 != 0) {
    iVar2 = iVar2 + *(short *)((int)piVar5 + 0x16) * 8;
  }
  iVar3 = piVar5[7];
  piVar5[0xf] = iVar2;
  if (iVar3 != 0) {
    iVar3 = iVar3 + *(short *)((int)piVar5 + 0x16);
  }
  piVar5[0x10] = iVar3;
  if (iVar10 != 0) {
    iVar10 = iVar10 + (short)piVar5[5] * 2;
  }
  piVar5[0x11] = iVar10;
  if ((char)piVar5[4] != '\0') {
    piVar5[0x13] = piVar5[10] + *(short *)((int)piVar5 + 0x16) * 8;
    piVar5[0x14] = piVar5[0xb] + *(short *)((int)piVar5 + 0x16) * 8;
  }
  return 0;
}



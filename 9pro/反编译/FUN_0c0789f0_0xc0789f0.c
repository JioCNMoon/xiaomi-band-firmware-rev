// FUN_0c0789f0 @ 0xc0789f0  (thumb)

int FUN_0c0789f0(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  bool bVar9;
  undefined8 uVar10;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  if (param_1[0x10] == 0) {
    return 0;
  }
  piVar8 = (int *)param_1[0x11];
  piVar2 = param_1;
  if (piVar8 == (int *)0x0) {
    piVar8 = (int *)0xc078a0d;
    piVar2 = (int *)FUN_0c064b80();
  }
  if ((piVar2[0x1f] & 0x10U) == 0) {
    if ((piVar2[0x1f] & 8U) == 0) {
      return 0;
    }
    iStack_30 = piVar2[0x18];
    iStack_2c = piVar2[0x19];
    iStack_28 = piVar2[0x1a];
    iStack_24 = piVar2[0x1b];
    iStack_20 = piVar2[0x1c];
    iVar3 = piVar2[0x1d];
    iStack_1c = iVar3;
    if (*(char *)((int)param_1 + 0x82) == '\0') {
      iVar7 = (**(code **)(*piVar8 + 0x18))(piVar8);
      iVar3 = param_1[3];
      uVar6 = param_1[10] - param_1[9];
      iVar4 = (int)uVar6 >> 0x1f;
      bVar1 = false;
      if (iVar7 < 1) {
        if (param_1[4] != iVar3) {
          uVar10 = (**(code **)(*(int *)param_1[0x11] + 0x20))
                             ((int *)param_1[0x11],&iStack_30,param_1[8],param_1[9],
                              iVar3 - param_1[2]);
          iVar3 = (int)((ulonglong)uVar10 >> 0x20);
          uVar5 = (param_1[9] - param_1[8]) - (int)uVar10;
          bVar9 = CARRY4(uVar5,uVar6);
          uVar6 = uVar5 + uVar6;
          bVar1 = true;
          iVar4 = iVar4 + ((int)uVar5 >> 0x1f) + (uint)bVar9;
        }
      }
      else {
        uVar5 = iVar7 * (param_1[4] - iVar3);
        bVar9 = CARRY4(uVar5,uVar6);
        uVar6 = uVar5 + uVar6;
        iVar4 = iVar4 + ((int)uVar5 >> 0x1f) + (uint)bVar9;
      }
    }
    else {
      uVar6 = param_1[4] - param_1[3];
      iVar4 = (int)uVar6 >> 0x1f;
      bVar1 = false;
    }
    iVar3 = FUN_0c06b64c(param_1[0x10],iVar3,-uVar6,-iVar4 - (uint)(uVar6 != 0),1);
    if (iVar3 == 0) {
      if (bVar1) {
        param_1[0x12] = iStack_30;
        param_1[0x13] = iStack_2c;
        param_1[0x14] = iStack_28;
        param_1[0x15] = iStack_24;
        param_1[0x16] = iStack_20;
        param_1[0x17] = iStack_1c;
      }
      param_1[9] = param_1[8];
      param_1[10] = param_1[8];
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[0x1f] = 0;
      return 0;
    }
  }
  else if ((piVar2[6] == piVar2[5]) ||
          (iVar3 = (**(code **)(*piVar2 + 0x34))(piVar2,0xffffffff), iVar3 != -1)) {
    do {
      iVar3 = (**(code **)(*(int *)param_1[0x11] + 0x14))
                        ((int *)param_1[0x11],param_1 + 0x12,param_1[8],param_1[0xd] + param_1[8],
                         &iStack_30);
      iVar7 = iStack_30 - param_1[8];
      iVar4 = num_redirects(param_1[8],1,iVar7,param_1[0x10]);
      if (iVar4 != iVar7) {
        return -1;
      }
    } while (iVar3 == 1);
    if (iVar3 != 2) {
      iVar3 = FUN_0c06a2d0(param_1[0x10]);
      if (iVar3 != 0) {
        iVar3 = 1;
      }
      return -iVar3;
    }
  }
  return -1;
}



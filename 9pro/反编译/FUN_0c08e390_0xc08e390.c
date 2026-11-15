//  @ 0xc08e390  (thumb)

int FUN_0c08e390(undefined4 param_1,undefined4 param_2,undefined4 *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iStack_90;
  short sStack_8c;
  int iStack_88;
  short sStack_84;
  
  func_0x0c08a8ca(param_3,0x30);
  iVar1 = func_0x0c2ffc38(param_2,&iStack_88);
  if (iVar1 == 0) {
    algo_har();
    for (piVar3 = piRam200b8b9c; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[7]) {
      if ((*piVar3 == iStack_88) && ((short)piVar3[1] == sStack_84)) {
        piVar5 = piVar3 + 6;
        piVar3 = (int *)piVar3[6];
        goto LAB_0c08e3f4;
      }
    }
LAB_0c08e4be:
    FUN_0c08e1f8();
  }
  piVar3 = (int *)func_0x0c08a9b8(0x200980ec,0xc);
  if (piVar3 == (int *)0x0) {
    return -1;
  }
  iVar1 = -1;
LAB_0c08e4d2:
  param_3[7] = piVar3;
  if ((param_4 & 2) == 0) {
    uVar4 = param_4 & 1;
  }
  else {
    uVar4 = 3;
  }
  if ((param_4 & 4) != 0) {
    uVar4 = uVar4 | 4;
  }
  if ((param_4 & 8) != 0) {
    uVar4 = uVar4 | 0x1008;
  }
  if ((iVar1 < 0) && (iVar1 = func_0x0c2fe30c(param_2,uVar4), iVar1 < 0)) {
    iVar2 = -2;
    goto LAB_0c08e486;
  }
  if ((int *)param_3[7] != (int *)0x0) {
    *(int *)param_3[7] = iVar1;
    *(uint *)(param_3[7] + 4) = param_4;
  }
  if ((param_4 & 0x10) != 0) {
    func_0x0c2ffe00(param_2);
  }
  uVar4 = func_0x0c2fdbc0(iVar1,1,0);
  func_0x0c2fdbc0(iVar1,8,uVar4 | 1);
  param_3[3] = 0xffffffff;
  param_3[2] = iVar1;
  param_3[8] = 0;
  param_3[9] = param_2;
  algo_har();
  iVar2 = func_0x0c2fe038(param_3[2],&iStack_88);
  if (iVar2 == 0) {
    func_0x0c08a8ca(&iStack_90);
    iStack_90 = iStack_88;
    sStack_8c = sStack_84;
    for (piVar3 = piRam200b8b9c; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[7]) {
      iVar2 = func_0x0c089b92(&iStack_90,piVar3);
      if (iVar2 == 0) {
        piVar3[4] = piVar3[4] + 1;
        piVar5 = piRam200b8b9c;
        goto LAB_0c08e46c;
      }
    }
    piVar3 = (int *)func_0x0c08a9b8(0x200980ec,0x24);
    if (piVar3 == (int *)0x0) {
      iVar2 = -1;
      goto LAB_0c08e574;
    }
    func_0x0c08a8ca(piVar3,0x24);
    func_0x0c08a8f8(&iStack_90,piVar3);
    piVar3[4] = 1;
    piVar3[8] = 0;
    piVar3[7] = (int)piRam200b8b9c;
    piVar5 = piVar3;
    if (piRam200b8b9c != (int *)0x0) {
      piRam200b8b9c[8] = (int)piVar3;
    }
LAB_0c08e46c:
    piRam200b8b9c = piVar5;
    param_3[1] = piVar3;
    iVar2 = 0;
  }
  else {
    piVar3 = (int *)func_0x0c064120();
    if (*piVar3 == 0x4b) {
      iVar2 = -0x11;
    }
    else {
      iVar2 = -2;
    }
    param_3[5] = *piVar3;
LAB_0c08e574:
    func_0x0c2fdba4(iVar1);
    iVar1 = -1;
  }
  FUN_0c08e1f8();
  param_3[5] = 0;
  if (iVar2 == 0) {
    *param_3 = 0x2c623b74;
    return 0;
  }
  if (iVar1 != -1) {
    func_0x0c2fdba4(iVar1);
  }
LAB_0c08e486:
  func_0x0c47784c(0x200980ec,param_3[7]);
  return iVar2;
LAB_0c08e3f4:
  if (piVar3 == (int *)0x0) goto LAB_0c08e4be;
  if (param_4 == piVar3[1]) {
    *piVar5 = piVar3[2];
    FUN_0c08e1f8();
    iVar1 = *piVar3;
    goto LAB_0c08e4d2;
  }
  piVar5 = piVar3 + 2;
  piVar3 = (int *)piVar3[2];
  goto LAB_0c08e3f4;
}



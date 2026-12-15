// dnd_rule_set_condition @ 0xc66d0b4  (thumb)

void dnd_rule_set_condition(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined1 auStack_30 [8];
  undefined4 uStack_28;
  
  iVar8 = *(int *)(param_1 + 0x48);
  if (iVar8 == 0) {
    iVar8 = func_0x0c596910(0x28);
    if (iVar8 == 0) {
      uStack_28 = 0x2cdcc568;
      FUN_0ca4ef40(3,0,0x2cc5b010,0x2cc57734);
      return;
    }
    *(int *)(param_1 + 0x48) = iVar8;
  }
  *(int *)(iVar8 + 8) = *(int *)(iVar8 + 8) + 1;
  piVar12 = *(int **)(param_1 + 0x48);
  if (piVar12 != (int *)0x0) {
    iVar8 = *piVar12;
    if (iVar8 == 0) {
      iVar8 = FUN_0c666eb4();
      *piVar12 = iVar8;
      if (iVar8 != 0) {
        *(undefined1 *)((int)piVar12 + 5) = 1;
        goto joined_r0x0c66d14a;
      }
    }
    else {
joined_r0x0c66d14a:
      if ((param_2 != 0) && (*(char *)((int)piVar12 + 6) == '\0')) {
        (**(code **)(iVar8 + 0x5c))(iVar8,0xc66c9b1,param_2,piVar12);
        (**(code **)(*piVar12 + 0x68))(*piVar12,0xc66c929,param_2,piVar12);
        iVar8 = *piVar12;
        *(undefined1 *)((int)piVar12 + 6) = 1;
      }
    }
    if (iVar8 != 0) {
      iVar8 = 1;
    }
    *(char *)(piVar12 + 1) = (char)iVar8;
  }
  iVar8 = func_0x0c596478(param_2);
  if (iVar8 == 0) {
    dnd_rule_set_sync_phone_ignore(param_1,param_2,param_3,0);
  }
  uVar1 = func_0x0c596478(param_2);
  if (uVar1 < 5) {
    return;
  }
  iVar8 = func_0x0c597210(param_2,0);
  iVar2 = func_0x0c597210(param_2,1);
  iVar3 = func_0x0c597210(param_2,2);
  iVar4 = func_0x0c597210(param_2,3);
  iVar5 = func_0x0c597210(param_2,4);
  if (iVar8 == 0) {
    return;
  }
  if (iVar3 == 0) {
    return;
  }
  if (iVar4 == 0) {
    return;
  }
  if (iVar5 == 0) {
    return;
  }
  if (iVar2 == 0) {
    return;
  }
  piVar12 = *(int **)(param_1 + 0x48);
  if (piVar12 == (int *)0x0) {
    return;
  }
  if ((*piVar12 == 0) && (FUN_0c66c9f0(piVar12,param_2), *piVar12 == 0)) {
    return;
  }
  FUN_0ca4fa14(auStack_30);
  iVar6 = FUN_0ca52f6c(auStack_30);
  if (iVar6 == 0) {
    return;
  }
  iVar6 = *(int *)(iVar6 + 8);
  if (iVar6 < 6) {
    iVar6 = 6;
  }
  func_0x0c5973b8(iVar4,0x2cc57724,iVar6 + -6);
  func_0x0c5973b8(iVar5,0x2cc57724,iVar6);
  piVar10 = (int *)piVar12[9];
  if (piVar10 == (int *)0x0) {
    func_0x0c5972e8(iVar3);
LAB_0c66cd4c:
    piVar12[3] = 0;
  }
  else {
    iVar5 = *piVar10;
    iVar4 = piVar10[1];
    func_0x0c5972e8(iVar3);
    if ((iVar5 < 1) || (iVar4 == 0)) goto LAB_0c66cd4c;
    piVar12[3] = (uint)*(byte *)(iVar4 + 0x10);
    iVar4 = FUN_0c66c288(iVar4,0x2010743c,0x14);
    if (iVar4 != 0) {
      uVar1 = (uint)bRam20107444;
      if (uVar1 != 0) {
        uRam201073e8 = (uint)bRam2010743d;
        uRam20107404 = 0x41900000;
        fRam20107408 = (float)(longlong)(int)((3 - uRam201073e8) * 0x15 + 0x3a);
        uVar1 = 1;
      }
      if (cRam20107450 != '\0') {
        uVar9 = (uint)bRam20107449;
        *(float *)(uVar1 * 8 + 0x20107408) = (float)(longlong)(int)((3 - uVar9) * 0x15 + 0x3a);
        *(undefined4 *)(uVar1 * 8 + 0x20107404) = 0x42880000;
        *(uint *)(uVar1 * 4 + 0x201073e8) = uVar9;
        uVar1 = uVar1 + 1;
      }
      if (cRam2010745c != '\0') {
        uVar9 = (uint)bRam20107455;
        *(float *)(uVar1 * 8 + 0x20107408) = (float)(longlong)(int)((3 - uVar9) * 0x15 + 0x3a);
        *(undefined4 *)(uVar1 * 8 + 0x20107404) = 0x42ec0000;
        *(uint *)(uVar1 * 4 + 0x201073e8) = uVar9;
        uVar1 = uVar1 + 1;
      }
      if (cRam20107468 != '\0') {
        uVar9 = (uint)bRam20107461;
        *(float *)(uVar1 * 8 + 0x20107408) = (float)(longlong)(int)((3 - uVar9) * 0x15 + 0x3a);
        *(undefined4 *)(uVar1 * 8 + 0x20107404) = 0x43280000;
        *(uint *)(uVar1 * 4 + 0x201073e8) = uVar9;
        uVar1 = uVar1 + 1;
      }
      if (cRam20107474 != '\0') {
        uVar9 = (uint)bRam2010746d;
        *(float *)(uVar1 * 8 + 0x20107408) = (float)(longlong)(int)((3 - uVar9) * 0x15 + 0x3a);
        *(undefined4 *)(uVar1 * 8 + 0x20107404) = 0x435a0000;
        *(uint *)(uVar1 * 4 + 0x201073e8) = uVar9;
        uVar1 = uVar1 + 1;
      }
      if (cRam20107480 != '\0') {
        uVar9 = (uint)bRam20107479;
        *(float *)(uVar1 * 8 + 0x20107408) = (float)(longlong)(int)((3 - uVar9) * 0x15 + 0x3a);
        *(undefined4 *)(uVar1 * 8 + 0x20107404) = 0x43860000;
        *(uint *)(uVar1 * 4 + 0x201073e8) = uVar9;
        uVar1 = uVar1 + 1;
      }
      if (cRam2010748c != '\0') {
        uVar9 = (uint)bRam20107485;
        *(float *)(uVar1 * 8 + 0x20107408) = (float)(longlong)(int)((3 - uVar9) * 0x15 + 0x3a);
        *(undefined4 *)(uVar1 * 8 + 0x20107404) = 0x439f0000;
        *(uint *)(uVar1 * 4 + 0x201073e8) = uVar9;
        uVar1 = uVar1 + 1;
      }
      FUN_0c66c3ac(iVar3,0x20107404,0x201073e8,uVar1,2);
      if (bRam20107444 != 0) {
        uVar7 = func_0x0c5965a8(iVar3);
        func_0x0c5963e8(uVar7,uRam20107440);
        func_0x0c597290(uVar7,1,8,(3 - (uint)bRam2010743d) * 0x15 + 0x30);
      }
      if (cRam20107450 != '\0') {
        uVar7 = func_0x0c5965a8(iVar3);
        func_0x0c5963e8(uVar7,uRam2010744c);
        func_0x0c597290(uVar7,1,0x3a,(3 - (uint)bRam20107449) * 0x15 + 0x30);
      }
      if (cRam2010745c != '\0') {
        uVar7 = func_0x0c5965a8(iVar3);
        func_0x0c5963e8(uVar7,uRam20107458);
        func_0x0c597290(uVar7,1,0x6c,(3 - (uint)bRam20107455) * 0x15 + 0x30);
      }
      if (cRam20107468 != '\0') {
        uVar7 = func_0x0c5965a8(iVar3);
        func_0x0c5963e8(uVar7,uRam20107464);
        func_0x0c597290(uVar7,1,0x9e,(3 - (uint)bRam20107461) * 0x15 + 0x30);
      }
      if (cRam20107474 != '\0') {
        uVar7 = func_0x0c5965a8(iVar3);
        func_0x0c5963e8(uVar7,uRam20107470);
        func_0x0c597290(uVar7,1,0xd0,(3 - (uint)bRam2010746d) * 0x15 + 0x30);
      }
      if (cRam20107480 != '\0') {
        uVar7 = func_0x0c5965a8(iVar3);
        func_0x0c5963e8(uVar7,uRam2010747c);
        func_0x0c597290(uVar7,1,0x102,(3 - (uint)bRam20107479) * 0x15 + 0x30);
      }
      if (cRam2010748c != '\0') {
        uVar7 = func_0x0c5965a8(iVar3);
        func_0x0c5963e8(uVar7,uRam20107488);
        func_0x0c597290(uVar7,1,0x134,(3 - (uint)bRam20107485) * 0x15 + 0x30);
      }
    }
    if (0 < piVar12[3]) {
      FUN_0c88ee60(iVar8,0,0x2cc8e008);
      iVar3 = piVar12[3];
      if (iVar3 < 0x1a) {
        uVar7 = FUN_0ca41974(0x2cc5ac98);
        uVar11 = 0x2cc5af68;
      }
      else if (iVar3 < 0x33) {
        uVar7 = FUN_0ca41974(0x2cc583dc);
        uVar11 = 0x2cc5af94;
      }
      else if (iVar3 < 0x51) {
        uVar7 = FUN_0ca41974(0x2cc583ec);
        uVar11 = 0x2cc5afbc;
      }
      else {
        uVar7 = FUN_0ca41974(0x2cc583b8);
        uVar11 = 0x2cc5afe4;
      }
      FUN_0c88ee60(iVar8,1,0x2cbe8de4,uVar7);
      func_0x0c5963e8(iVar2,uVar11);
      goto LAB_0c66cd26;
    }
  }
  FUN_0c88ee60(iVar8,0,0x2cbe8de4,0x2cbd9654);
LAB_0c66cd26:
  func_0x0c596ac8(iVar2,iVar8,0x14,4,5);
  return;
}



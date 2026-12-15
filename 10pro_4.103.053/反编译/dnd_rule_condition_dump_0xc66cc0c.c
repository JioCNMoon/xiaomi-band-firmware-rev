// dnd_rule_condition_dump @ 0xc66cc0c  (thumb)

void dnd_rule_condition_dump(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int *piVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined1 auStack_30 [12];
  
  iVar1 = func_0x0c596478(param_2);
  if (iVar1 == 0) {
    dnd_rule_set_sync_phone_ignore(param_1,param_2,param_3,param_4);
  }
  uVar2 = func_0x0c596478(param_2);
  if (uVar2 < 5) {
    return;
  }
  iVar1 = func_0x0c597210(param_2,0);
  iVar3 = func_0x0c597210(param_2,1);
  iVar4 = func_0x0c597210(param_2,2);
  iVar5 = func_0x0c597210(param_2,3);
  iVar6 = func_0x0c597210(param_2,4);
  if (iVar1 == 0) {
    return;
  }
  if (iVar4 == 0) {
    return;
  }
  if (iVar5 == 0) {
    return;
  }
  if (iVar6 == 0) {
    return;
  }
  if (iVar3 == 0) {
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
  iVar7 = FUN_0ca52f6c(auStack_30);
  if (iVar7 == 0) {
    return;
  }
  iVar7 = *(int *)(iVar7 + 8);
  if (iVar7 < 6) {
    iVar7 = 6;
  }
  func_0x0c5973b8(iVar5,0x2cc57724,iVar7 + -6);
  func_0x0c5973b8(iVar6,0x2cc57724,iVar7);
  piVar10 = (int *)piVar12[9];
  if (piVar10 == (int *)0x0) {
    func_0x0c5972e8(iVar4);
LAB_0c66cd4c:
    piVar12[3] = 0;
  }
  else {
    iVar6 = *piVar10;
    iVar5 = piVar10[1];
    func_0x0c5972e8(iVar4);
    if ((iVar6 < 1) || (iVar5 == 0)) goto LAB_0c66cd4c;
    piVar12[3] = (uint)*(byte *)(iVar5 + 0x10);
    iVar5 = FUN_0c66c288(iVar5,0x2010743c,0x14);
    if (iVar5 != 0) {
      uVar2 = (uint)bRam20107444;
      if (uVar2 != 0) {
        uRam201073e8 = (uint)bRam2010743d;
        uRam20107404 = 0x41900000;
        fRam20107408 = (float)(longlong)(int)((3 - uRam201073e8) * 0x15 + 0x3a);
        uVar2 = 1;
      }
      if (cRam20107450 != '\0') {
        uVar9 = (uint)bRam20107449;
        *(float *)(uVar2 * 8 + 0x20107408) = (float)(longlong)(int)((3 - uVar9) * 0x15 + 0x3a);
        *(undefined4 *)(uVar2 * 8 + 0x20107404) = 0x42880000;
        *(uint *)(uVar2 * 4 + 0x201073e8) = uVar9;
        uVar2 = uVar2 + 1;
      }
      if (cRam2010745c != '\0') {
        uVar9 = (uint)bRam20107455;
        *(float *)(uVar2 * 8 + 0x20107408) = (float)(longlong)(int)((3 - uVar9) * 0x15 + 0x3a);
        *(undefined4 *)(uVar2 * 8 + 0x20107404) = 0x42ec0000;
        *(uint *)(uVar2 * 4 + 0x201073e8) = uVar9;
        uVar2 = uVar2 + 1;
      }
      if (cRam20107468 != '\0') {
        uVar9 = (uint)bRam20107461;
        *(float *)(uVar2 * 8 + 0x20107408) = (float)(longlong)(int)((3 - uVar9) * 0x15 + 0x3a);
        *(undefined4 *)(uVar2 * 8 + 0x20107404) = 0x43280000;
        *(uint *)(uVar2 * 4 + 0x201073e8) = uVar9;
        uVar2 = uVar2 + 1;
      }
      if (cRam20107474 != '\0') {
        uVar9 = (uint)bRam2010746d;
        *(float *)(uVar2 * 8 + 0x20107408) = (float)(longlong)(int)((3 - uVar9) * 0x15 + 0x3a);
        *(undefined4 *)(uVar2 * 8 + 0x20107404) = 0x435a0000;
        *(uint *)(uVar2 * 4 + 0x201073e8) = uVar9;
        uVar2 = uVar2 + 1;
      }
      if (cRam20107480 != '\0') {
        uVar9 = (uint)bRam20107479;
        *(float *)(uVar2 * 8 + 0x20107408) = (float)(longlong)(int)((3 - uVar9) * 0x15 + 0x3a);
        *(undefined4 *)(uVar2 * 8 + 0x20107404) = 0x43860000;
        *(uint *)(uVar2 * 4 + 0x201073e8) = uVar9;
        uVar2 = uVar2 + 1;
      }
      if (cRam2010748c != '\0') {
        uVar9 = (uint)bRam20107485;
        *(float *)(uVar2 * 8 + 0x20107408) = (float)(longlong)(int)((3 - uVar9) * 0x15 + 0x3a);
        *(undefined4 *)(uVar2 * 8 + 0x20107404) = 0x439f0000;
        *(uint *)(uVar2 * 4 + 0x201073e8) = uVar9;
        uVar2 = uVar2 + 1;
      }
      FUN_0c66c3ac(iVar4,0x20107404,0x201073e8,uVar2,2);
      if (bRam20107444 != 0) {
        uVar8 = func_0x0c5965a8(iVar4);
        func_0x0c5963e8(uVar8,uRam20107440);
        func_0x0c597290(uVar8,1,8,(3 - (uint)bRam2010743d) * 0x15 + 0x30);
      }
      if (cRam20107450 != '\0') {
        uVar8 = func_0x0c5965a8(iVar4);
        func_0x0c5963e8(uVar8,uRam2010744c);
        func_0x0c597290(uVar8,1,0x3a,(3 - (uint)bRam20107449) * 0x15 + 0x30);
      }
      if (cRam2010745c != '\0') {
        uVar8 = func_0x0c5965a8(iVar4);
        func_0x0c5963e8(uVar8,uRam20107458);
        func_0x0c597290(uVar8,1,0x6c,(3 - (uint)bRam20107455) * 0x15 + 0x30);
      }
      if (cRam20107468 != '\0') {
        uVar8 = func_0x0c5965a8(iVar4);
        func_0x0c5963e8(uVar8,uRam20107464);
        func_0x0c597290(uVar8,1,0x9e,(3 - (uint)bRam20107461) * 0x15 + 0x30);
      }
      if (cRam20107474 != '\0') {
        uVar8 = func_0x0c5965a8(iVar4);
        func_0x0c5963e8(uVar8,uRam20107470);
        func_0x0c597290(uVar8,1,0xd0,(3 - (uint)bRam2010746d) * 0x15 + 0x30);
      }
      if (cRam20107480 != '\0') {
        uVar8 = func_0x0c5965a8(iVar4);
        func_0x0c5963e8(uVar8,uRam2010747c);
        func_0x0c597290(uVar8,1,0x102,(3 - (uint)bRam20107479) * 0x15 + 0x30);
      }
      if (cRam2010748c != '\0') {
        uVar8 = func_0x0c5965a8(iVar4);
        func_0x0c5963e8(uVar8,uRam20107488);
        func_0x0c597290(uVar8,1,0x134,(3 - (uint)bRam20107485) * 0x15 + 0x30);
      }
    }
    if (0 < piVar12[3]) {
      FUN_0c88ee60(iVar1,0,0x2cc8e008);
      iVar4 = piVar12[3];
      if (iVar4 < 0x1a) {
        uVar8 = FUN_0ca41974(0x2cc5ac98);
        uVar11 = 0x2cc5af68;
      }
      else if (iVar4 < 0x33) {
        uVar8 = FUN_0ca41974(0x2cc583dc);
        uVar11 = 0x2cc5af94;
      }
      else if (iVar4 < 0x51) {
        uVar8 = FUN_0ca41974(0x2cc583ec);
        uVar11 = 0x2cc5afbc;
      }
      else {
        uVar8 = FUN_0ca41974(0x2cc583b8);
        uVar11 = 0x2cc5afe4;
      }
      FUN_0c88ee60(iVar1,1,0x2cbe8de4,uVar8);
      func_0x0c5963e8(iVar3,uVar11);
      goto LAB_0c66cd26;
    }
  }
  FUN_0c88ee60(iVar1,0,0x2cbe8de4,0x2cbd9654);
LAB_0c66cd26:
  func_0x0c596ac8(iVar3,iVar1,0x14,4,5);
  return;
}



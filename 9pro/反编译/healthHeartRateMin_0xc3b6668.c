// healthHeartRateMin @ 0xc3b6668  (thumb)

void healthHeartRateMin(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar5;
  int extraout_r1_01;
  int iVar6;
  undefined4 extraout_r1_02;
  undefined8 uVar7;
  
  uVar7 = func_0x0c4751f4(*(undefined4 *)(param_1 + 0x18));
  iVar4 = (int)((ulonglong)uVar7 >> 0x20);
  iVar2 = (int)uVar7;
  if ((iVar4 == -1) && (*(short *)(iVar2 + 6) == 3)) {
    bVar1 = true;
    uVar3 = 0xffffffff;
  }
  else {
    func_0x0c06a09c(0x2c74b365);
    bVar1 = false;
    uVar3 = extraout_r1;
  }
  uVar3 = func_0x0c35c2f8(param_1,uVar3,iVar2,iVar4);
  func_0x0c06a09c(0x2c706304,uVar3);
  func_0x0c14c12c(param_1,uVar3);
  uVar3 = extraout_r1_00;
  if (bVar1) {
    uVar7 = func_0x0c1520f8(param_1,extraout_r1_00,iVar2,iVar4,0x2c7079f2);
    iVar5 = (int)((ulonglong)uVar7 >> 0x20);
    iVar6 = iVar5;
    if (iVar5 != 3) {
      uVar3 = func_0x0c35c2f8(param_1,iVar5,(int)uVar7,iVar5);
      func_0x0c06a09c(0x2c706304,uVar3);
      func_0x0c14c12c(param_1,uVar3);
      iVar6 = extraout_r1_01;
    }
    func_0x0c35baf8(param_1,iVar6,(int)uVar7,iVar5);
    uVar3 = extraout_r1_02;
  }
  func_0x0c35baf8(param_1,uVar3,iVar2,iVar4);
  return;
}



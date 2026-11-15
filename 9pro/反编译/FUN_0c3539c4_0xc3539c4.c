//  @ 0xc3539c4  (thumb)

undefined4
FUN_0c3539c4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,undefined4 *param_6)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int iStack_3c;
  
  if (param_5 < 2) {
    return 0;
  }
  uVar8 = func_0x0c35c2f8(param_1,param_2,*param_6,param_6[1]);
  uVar5 = param_6[2];
  uVar4 = param_6[3];
  uVar10 = *(undefined8 *)(param_6 + 2);
  if (param_5 == 2) {
    uVar2 = 0;
    uVar3 = 3;
  }
  else {
    uVar2 = param_6[4];
    uVar3 = param_6[5];
  }
  uVar9 = func_0x0c35f55e(param_1,(int)((ulonglong)uVar8 >> 0x20),uVar5,uVar4,0x2c709ca2);
  iStack_3c = (int)uVar9;
  if (iStack_3c == 0) {
LAB_0c353a7a:
    uVar9 = CONCAT44(3,iStack_3c);
  }
  else {
    uVar9 = func_0x0c35f55e(param_1,(int)((ulonglong)uVar9 >> 0x20),uVar5,uVar4,0x2c709ca9);
    iStack_3c = (int)uVar9;
    if (iStack_3c == 0) goto LAB_0c353a7a;
    uVar9 = func_0x0c1520f8(param_1,(int)((ulonglong)uVar9 >> 0x20),uVar5,uVar4,0x2c709ca2);
    iVar6 = (int)((ulonglong)uVar9 >> 0x20);
    uVar10 = func_0x0c1520f8(param_1,iVar6,uVar5,uVar4,0x2c709ca9);
    uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
    if (iVar6 != 3) {
      uVar5 = func_0x0c15235c(param_1,uVar4,(int)uVar9,iVar6,1);
      uVar1 = func_0x0c4916d8(0x20);
      iVar7 = 0;
      func_0x0c470a24(uVar1,param_1,(int)uVar10,uVar4,0);
      uVar11 = func_0x0c373ae8(param_1,uVar5,(int)uVar8,uVar1);
      iVar6 = (int)uVar11;
      if (iVar6 != 0) {
        uVar11 = func_0x0c35c486(param_1,(int)((ulonglong)uVar11 >> 0x20),uVar2,uVar3);
        if ((int)uVar11 != 0) {
          uVar11 = func_0x0c35cf5c(param_1,(int)((ulonglong)uVar11 >> 0x20),uVar2,uVar3);
          uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
          for (; (int)uVar11 != iVar7; iVar7 = iVar7 + 1) {
            uVar12 = func_0x0c35cfb4(param_1,uVar4,uVar2,uVar3,iVar7);
            uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
            uVar13 = func_0x0c427eb8(param_1,uVar4,(int)uVar12,uVar4);
            func_0x0c35baf8(param_1,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,uVar4);
            if ((int)uVar13 == 0) {
              func_0x0c35e5e0(3,0x2c709cf5,0x2c709cb2,0x412,0,iVar7);
              uVar4 = extraout_r1_01;
            }
            else {
              uVar4 = func_0x0c36dac0(uVar5);
              func_0x0c376e34(iVar6,uVar4);
              uVar4 = extraout_r1_02;
            }
          }
        }
      }
      goto LAB_0c353ac4;
    }
  }
  func_0x0c35e5e0(3,0x2c709cc8,0x2c709cb2,0x3fd,0x2c709cb2);
  iVar6 = 0;
LAB_0c353ac4:
  func_0x0c14c12c(param_1,(int)uVar8);
  if (iStack_3c != 0) {
    func_0x0c35baf8(param_1,extraout_r1,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
    func_0x0c35baf8(param_1,extraout_r1_00,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
  }
  if (iVar6 == 0) {
    return 0;
  }
  uVar4 = func_0x0c426040(*(undefined4 *)(iVar6 + 4));
  return uVar4;
}



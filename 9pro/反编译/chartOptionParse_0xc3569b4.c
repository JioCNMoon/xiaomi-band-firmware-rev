// chartOptionParse @ 0xc3569b4  (thumb)

void chartOptionParse(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int extraout_r1;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uStack_20;
  
  iVar6 = *param_1;
  iVar3 = param_2;
  if (iVar6 == 0) {
    func_0x0c35e5e0(3,0x2c6aaf8d,0x2c70a968,0x1aa,0x2c70a9b0,0x2c70a97d,0x2c5e8ede,0x2c70a906);
    func_0x0c064b8a(0x2c70a95b,0x1aa,0);
    iVar3 = extraout_r1;
  }
  iVar7 = *(int *)(iVar6 + 0x40);
  uStack_20._0_4_ = 0;
  uStack_20._4_4_ = 3;
  if (iVar3 == 0) {
    if (-1 < *(int *)(iVar6 + 0x44)) {
      if (*(int *)(iVar6 + 0x4c) == 5) {
        uStack_20 = func_0x0c14e91c(iVar7,*(undefined4 *)(iVar6 + 100),*(undefined4 *)(iVar6 + 0x50)
                                   );
      }
      else if (*(int *)(iVar6 + 0x4c) == 4) {
        uStack_20 = func_0x0c17ade8(iVar7);
      }
      else {
        uStack_20 = *(undefined8 *)(iVar6 + 0x58);
      }
      goto LAB_0c356a6e;
    }
    uStack_20 = func_0x0c14dd6e(iVar7,*(int *)(iVar6 + 0x44),0,2);
    uVar4 = *(undefined4 *)(iVar6 + 0x44);
    func_0x0c35e5e0(3,0x2c70a9c1,0x2c70a968,0x1b9,*(undefined4 *)(iVar6 + 0x60),uVar4);
    uVar8 = FUN_0c3526ce(*(undefined4 *)(iVar6 + 0x44));
    func_0x0c35c634(iVar7,(int)((ulonglong)uVar8 >> 0x20),(undefined4)uStack_20,uStack_20._4_4_,
                    0x2c688713,uVar4,(int)uVar8,param_2,7);
    param_2 = *(int *)(iVar6 + 0x44);
    uVar8 = uStack_20;
  }
  else {
    uStack_20 = func_0x0c14dd6e(iVar7,iVar3,0,2);
    uVar4 = *(undefined4 *)(iVar6 + 0x44);
    func_0x0c35e5e0(3,0x2c70a9c1,0x2c70a968,0x1b3,*(undefined4 *)(iVar6 + 0x60),uVar4);
    uVar5 = 0;
    uVar8 = FUN_0c3526ce(param_2);
    func_0x0c35c634(iVar7,(int)((ulonglong)uVar8 >> 0x20),(undefined4)uStack_20,uStack_20._4_4_,
                    0x2c688713,uVar4,(int)uVar8,uVar5,7);
    uVar8 = uStack_20;
  }
  uStack_20._4_4_ = (undefined4)((ulonglong)uVar8 >> 0x20);
  uVar1 = uStack_20._4_4_;
  uStack_20._0_4_ = (undefined4)uVar8;
  uVar5 = (undefined4)uStack_20;
  uStack_20 = uVar8;
  uVar2 = func_0x0c090b8c(param_2);
  uVar8 = func_0x0c14ea7a(iVar7,uVar2);
  func_0x0c35c634(iVar7,0x2c6d1169,uVar5,uVar1,0x2c6d1169,uVar4,uVar8,7);
  param_2 = 1;
LAB_0c356a6e:
  func_0x0c426398(*(undefined4 *)(iVar6 + 0x68),param_2,&uStack_20);
  if (*(int *)(iVar6 + 0x4c) != 4) {
    FUN_0c356930(*(undefined4 *)(iVar7 + 0x18),iVar6,0);
  }
  return;
}



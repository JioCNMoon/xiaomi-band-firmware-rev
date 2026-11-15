//  @ 0xc354088  (thumb)

void FUN_0c354088(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  int iVar5;
  undefined4 uVar6;
  undefined8 uStack_20;
  
  iVar5 = *param_1;
  if (iVar5 == 0) {
    return;
  }
  uStack_20._0_4_ = 0;
  uStack_20._4_4_ = 3;
  uVar6 = *(undefined4 *)(iVar5 + 0x128);
  if (param_1[0xb] < 0) {
    uStack_20 = func_0x0c14dd6e(uVar6,param_2,0,2);
    FUN_0c3526ce(param_1[0xb],0,(int)uStack_20,(int)((ulonglong)uStack_20 >> 0x20));
    func_0x0c35c634(uVar6);
    uVar2 = uStack_20._4_4_;
    uVar4 = (undefined4)uStack_20;
    uVar3 = func_0x0c090b8c(param_1[0xb]);
    func_0x0c14ea7a(uVar6,uVar3);
    func_0x0c35c634(uVar6,0x2c6d1169,uVar4,uVar2,0x2c6d1169);
    uVar4 = 1;
    goto LAB_0c354108;
  }
  cVar1 = (char)param_1[8];
  if (cVar1 == '\x11') {
LAB_0c354188:
    uStack_20._0_4_ = *(undefined4 *)(iVar5 + 0x130);
    uStack_20._4_4_ = *(undefined4 *)(iVar5 + 0x134);
  }
  else if (cVar1 == '\x1d') {
    uStack_20._0_4_ = *(undefined4 *)(iVar5 + 0x130);
    uStack_20._4_4_ = *(undefined4 *)(iVar5 + 0x134);
    if (*(int *)(iVar5 + 0x13c) == 2) {
      uVar4 = func_0x0c06756c(*(undefined4 *)(iVar5 + 0x34));
      func_0x0c09986c(param_1);
      uVar6 = func_0x0c360960(uVar6);
      func_0x0c09d700(uVar6,param_1,uVar4,&UNK_0c3d4089);
      func_0x0c070790(uVar4);
      return;
    }
  }
  else if (cVar1 == '\f') goto LAB_0c354188;
  uVar4 = 0;
LAB_0c354108:
  func_0x0c426398(*(undefined4 *)(iVar5 + 0x138),uVar4,&uStack_20);
  func_0x0c35baf8(uVar6,extraout_r1,*(undefined4 *)(iVar5 + 0x130),*(undefined4 *)(iVar5 + 0x134));
  func_0x0c09986c(param_1);
  if (*(int *)(iVar5 + 0x138) != 0) {
    func_0x0c070790();
  }
  func_0x0c14ad84(uVar6,iVar5);
  return;
}



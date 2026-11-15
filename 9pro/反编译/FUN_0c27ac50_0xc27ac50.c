//  @ 0xc27ac50  (thumb)

void FUN_0c27ac50(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uStack_1b0;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined1 auStack_150 [192];
  undefined4 uStack_90;
  
  func_0x0c4349c0(auStack_150,0,0x130);
  uVar7 = 0x2c5dc77d;
  uVar6 = param_1;
  uStack_90 = param_1;
  func_0x0c06b0e8(6,0x2c6bd3a2,0x2c6bf31a,0x2c6c01ef,param_1,0x2c5dc77d);
  iVar1 = FUN_0c27a9f8(param_1);
  uVar4 = CONCAT44(uStack_1b0._4_4_,(uint)uStack_1b0);
  if (iVar1 != 0) {
    func_0x0c4349c0(&uStack_1b0,0,0x60);
    iVar1 = func_0x0c2fe30c(0x2c5dc77d,0x441);
    if (iVar1 < 0) {
      func_0x0c06b0e8(6,0x2c6bd3c8,0x2c6bf31a,0x2c6c01ef,uVar6,uVar7);
    }
    else {
      iVar3 = func_0x0c2fe038(iVar1,&uStack_1b0);
      if (iVar3 < 0) {
        func_0x0c06b0e8(6,0x2c6bd3e6,0x2c6bf31a,0x2c6c01ef);
        func_0x0c2fdba4(iVar1);
      }
      else {
        lVar5 = func_0x0c06b470(0);
        lVar5 = lVar5 - CONCAT44(uStack_17c,uStack_180);
        func_0x0c06b0e8(6,0x2c6bd3fe,0x2c6bf31a,0x2c6c01ef,uStack_180,uStack_17c);
        func_0x0c2fdba4(iVar1);
        uVar4 = CONCAT44(uStack_1b0._4_4_,(uint)uStack_1b0);
        if ((int)(uint)(0x3f47f < (uint)lVar5) <= -(int)((ulonglong)lVar5 >> 0x20))
        goto LAB_0c27ad72;
      }
    }
    uVar4 = func_0x0c06b470(0);
    uStack_1b0._0_4_ = 0;
    uStack_1b0._4_4_ = 0;
    FUN_unresolved(0x2c6bd42c,&uStack_1b0,8);
    iVar3 = uStack_1b0._4_4_;
    iVar1 = (uint)uStack_1b0;
    iVar2 = FUN_0c27926c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
    if (iVar1 == 0 && iVar3 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0c27926c(iVar1,iVar3);
    }
    uVar4 = CONCAT44(uStack_1b0._4_4_,(uint)uStack_1b0);
    if (iVar1 != iVar2) {
      func_0x0c06b0e8(6,0x2c6bd441,0x2c6bf31a,0x2c6bfd54);
      func_0x0c42e904(0x1d,0,1,auStack_150);
      uStack_1b0 = func_0x0c06b470(0);
      func_0x0c263b68(0x2c6bd42c,&uStack_1b0,8);
      uVar4 = uStack_1b0;
    }
  }
LAB_0c27ad72:
  uStack_1b0._4_4_ = (int)((ulonglong)uVar4 >> 0x20);
  uStack_1b0._0_4_ = (uint)uVar4;
  uStack_1a8 = 0;
  uStack_1a4 = 0;
  uStack_1b0._0_4_ = (uint)uStack_1b0 & 0xffffff00;
  func_0x0c260b3c(param_1,0,(uint)uStack_1b0,uStack_1b0._4_4_,0,0,0);
  return;
}



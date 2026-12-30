// FUN_0c4fb878 @ 0xc4fb878  (thumb)

void FUN_0c4fb878(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_2c;
  
  if (param_2 == (int *)0x0) {
    return;
  }
  iVar2 = param_2[5];
  if (iVar2 == 0) {
    return;
  }
  if (param_2[6] == 0) {
    return;
  }
  if (*(byte *)((int)param_2 + 0x2b) == 0) {
    if (param_2[1] == param_1) {
      uVar1 = FUN_0c125c38(0x2cbbeb50);
      func_0x0c4c9490(iVar2,uVar1);
    }
    if (param_2[2] == param_1) {
      iVar2 = param_2[5];
      uVar1 = FUN_0c125c38(0x2cbbef00);
      func_0x0c4c9490(iVar2,uVar1);
      if (param_2[2] == param_1) {
        iVar2 = param_2[6];
        uVar1 = FUN_0c125c38(0x2cbbef00);
        func_0x0c4c9490(iVar2,uVar1);
      }
    }
    if (param_2[3] != param_1) goto LAB_0c4fb8aa;
    uVar1 = 0x2cbbef00;
  }
  else {
    if (1 < *(byte *)((int)param_2 + 0x2b) - 1) {
      func_0x0c4c8960(param_2[6],1);
      func_0x0c4c91b0(param_2[5],1);
      goto LAB_0c4fb8aa;
    }
    if (param_2[1] == param_1) {
      uVar1 = FUN_0c125c38(0x2cbbef1c);
      func_0x0c4c9490(iVar2,uVar1);
    }
    if (param_2[2] == param_1) {
      iVar2 = param_2[6];
      uVar1 = FUN_0c125c38(0x2cbbef3c);
      func_0x0c4c9490(iVar2,uVar1);
    }
    if (param_2[3] != param_1) goto LAB_0c4fb8aa;
    uVar1 = 0x2cbbef3c;
  }
  iVar2 = param_2[6];
  uVar1 = FUN_0c125c38(uVar1);
  func_0x0c4c9490(iVar2,uVar1);
LAB_0c4fb8aa:
  if ((param_2[1] != 0) && (param_2[2] != 0)) {
    if (*(byte *)((int)param_2 + 0x2b) - 3 < 2) {
      func_0x0c4c8a70(param_2[5],0x277af7,0);
      func_0x0c4c8a70(param_2[6],0x277af7,0);
    }
    else if (param_2[1] == param_1) {
      uStack_2c = CONCAT13(uStack_2c._3_1_,0x270000);
      uStack_2c = CONCAT22(uStack_2c._2_2_,0x7af7);
      func_0x0c4c8a70(param_2[5],uStack_2c,0);
      func_0x0c4c8a70(param_2[6],0xffffff,0);
    }
    else if ((param_2[2] == param_1) || (param_2[3] == param_1)) {
      func_0x0c4c8a70(param_2[6],0x277af7,0);
      func_0x0c4c8a70(param_2[5],0x277af7,0);
    }
  }
  if (*param_2 != 0) {
    func_0x0c4c8a70(param_2[5],0x277af7,0);
  }
  return;
}



// FUN_0c811abc @ 0xc811abc  (thumb)

void FUN_0c811abc(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uStack_2c;
  
  param_2[4] = param_1;
  func_0x0c5975c0(param_1,0);
  func_0x0c595bc8(param_1,0);
  func_0x0c596568(param_1,0);
  func_0x0c595d88(param_1,0);
  uVar1 = FUN_0ca41974(0x2ccad094);
  FUN_0c5f96d8(param_1,uVar1,0,0,0);
  iVar2 = func_0x0c597170(param_1);
  if (iVar2 == 0) {
    uVar1 = 0x2ccad0a8;
  }
  else {
    FUN_0c909364(iVar2,0x20119ec0,0xff,0);
    uVar1 = FUN_0ca41974(0x2ccad0b4);
    func_0x0c595c20(iVar2,uVar1);
    func_0x0c5966a0(iVar2,0xffffff,0);
    func_0x0c596868(iVar2,0x99,0);
    func_0x0c597290(iVar2,1,0x10,0x4c);
    iVar2 = FUN_0c89a438(param_1);
    param_2[0xf] = iVar2;
    if (iVar2 == 0) {
      uVar1 = 0x2ccad0cc;
    }
    else {
      FUN_0c909364(iVar2,0x2011a178,0xff,0);
      FUN_0c89a454(param_2[0xf],0x2cc9ab2c);
      func_0x0c597290(param_2[0xf],1,0x10,0x7a);
      iVar2 = func_0x0c597170(param_1);
      if (iVar2 == 0) {
        uVar1 = 0x2ccad0e4;
      }
      else {
        FUN_0c909364(iVar2,0x20119ec0,0x99,0);
        uVar1 = FUN_0ca41974(0x2ccad0f0);
        func_0x0c595c20(iVar2,uVar1);
        func_0x0c5966a0(iVar2,0xffffff,0);
        func_0x0c597290(iVar2,1,0x10,0xe3);
        iVar2 = FUN_0c89a438(param_1);
        param_2[0x10] = iVar2;
        if (iVar2 == 0) {
          uVar1 = 0x2ccad108;
        }
        else {
          FUN_0c909364(iVar2,0x2011a178,0xff,0);
          FUN_0c89a454(param_2[0x10],0x2cc9ab2c);
          func_0x0c597290(param_2[0x10],1,0x10,0x111);
          iVar2 = FUN_0c8753e0(param_1);
          param_2[0x11] = iVar2;
          if (iVar2 != 0) {
            FUN_0c875458(iVar2,0x2ccad130);
            uStack_2c = uStack_2c & 0xff000000;
            FUN_0c87552c(param_2[0x11],uStack_2c);
            func_0x0c597290(param_2[0x11],5,0,0x12);
            func_0x0c595e50(param_2[0x11],0xc8112f9,7,param_2);
            goto LAB_0c811c2a;
          }
          uVar1 = 0x2ccad120;
        }
      }
    }
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccac298,0x2cdeb30c,uVar1);
LAB_0c811c2a:
  iVar2 = *param_2;
  if (iVar2 != 0) {
    if (param_2[0xf] != 0) {
      uVar1 = (**(code **)(iVar2 + 0x58))();
      FUN_0c89ab14(param_2[0xf],uVar1);
      FUN_0ca4ef40(6,0,0x2ccad154,0x2ccac298,0x2cdeb320,uVar1);
      iVar2 = *param_2;
      if (iVar2 == 0) {
        return;
      }
    }
    if (param_2[0x10] != 0) {
      uVar1 = (**(code **)(iVar2 + 0x5c))();
      FUN_0c89ab14(param_2[0x10],uVar1);
      FUN_0ca4ef40(6,0,0x2ccad17c,0x2ccac298,0x2cdeb320,uVar1);
    }
  }
  return;
}



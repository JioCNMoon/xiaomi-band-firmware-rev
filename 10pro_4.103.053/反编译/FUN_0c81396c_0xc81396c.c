// FUN_0c81396c @ 0xc81396c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c81396c(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uStack_2c;
  
  param_2[4] = param_1;
  iVar1 = func_0x0c596478();
  if (iVar1 != 0) {
    func_0x0c5972e8(param_1);
  }
  func_0x0c5975c0(param_1,0);
  func_0x0c595bc8(param_1,0);
  func_0x0c596568(param_1,0);
  func_0x0c595d88(param_1,0);
  uVar2 = FUN_0ca41974(0x2ccad094);
  FUN_0c5f96d8(param_1,uVar2,0,0,0);
  iVar1 = func_0x0c597170(param_1);
  if (iVar1 == 0) {
    uVar2 = 0x2ccad0a8;
  }
  else {
    FUN_0c909364(iVar1,0x20119ec0,0xff,0);
    uVar2 = FUN_0ca41974(0x2ccad0b4);
    func_0x0c595c20(iVar1,uVar2);
    func_0x0c5966a0(iVar1,0xffffff,0);
    func_0x0c596868(iVar1,0x99,0);
    func_0x0c597290(iVar1,1,0x10,0x4c);
    iVar1 = FUN_0c89a438(param_1);
    param_2[0xb] = iVar1;
    if (iVar1 == 0) {
      uVar2 = 0x2ccad0cc;
    }
    else {
      FUN_0c909364(iVar1,0x2011a178,0xff,0);
      FUN_0c89a454(param_2[0xb],0x2cc9ab2c);
      func_0x0c597290(param_2[0xb],1,0x10,0x7a);
      iVar1 = func_0x0c597170(param_1);
      if (iVar1 == 0) {
        uVar2 = 0x2ccad0e4;
      }
      else {
        FUN_0c909364(iVar1,0x20119ec0,0x99,0);
        uVar2 = FUN_0ca41974(0x2ccad0f0);
        func_0x0c595c20(iVar1,uVar2);
        func_0x0c5966a0(iVar1,0xffffff,0);
        func_0x0c597290(iVar1,1,0x10,0xe3);
        iVar1 = FUN_0c89a438(param_1);
        param_2[0xc] = iVar1;
        if (iVar1 == 0) {
          FUN_0ca4ef40(3,0,0x2ccad7e0,0x2ccac298,_FUN_0c813bb0);
        }
        else {
          FUN_0c909364(iVar1,0x2011a178,0xff,0);
          FUN_0c89a454(param_2[0xc],0x2cc9ab2c);
          func_0x0c597290(param_2[0xc],1,0x10,0x111);
        }
        iVar1 = FUN_0c8753e0(param_1);
        param_2[0xd] = iVar1;
        if (iVar1 != 0) {
          FUN_0c875458(iVar1,0x2ccad130);
          uStack_2c = uStack_2c & 0xff000000;
          FUN_0c87552c(param_2[0xd],uStack_2c);
          func_0x0c597290(param_2[0xd],5,0,0x12);
          func_0x0c595e50(param_2[0xd],0xc813171,7,param_2);
          goto LAB_0c813ae8;
        }
        uVar2 = 0x2ccad120;
      }
    }
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccac298,_FUN_0c813bb0,uVar2);
LAB_0c813ae8:
  iVar1 = *param_2;
  if (iVar1 != 0) {
    if (param_2[0xb] != 0) {
      uVar3 = (**(code **)(iVar1 + 0x58))();
      uVar2 = _FUN_0c813ba0;
      FUN_0c89ab14(param_2[0xb],uVar3);
      FUN_0ca4ef40(6,0,0x2ccad154,0x2ccac298,uVar2,uVar3);
      iVar1 = *param_2;
      if (iVar1 == 0) {
        return;
      }
    }
    if (param_2[0xc] != 0) {
      uVar3 = (**(code **)(iVar1 + 0x5c))();
      uVar2 = _FUN_0c813ba0;
      FUN_0c89ab14(param_2[0xc],uVar3);
      FUN_0ca4ef40(6,0,0x2ccad17c,0x2ccac298,uVar2,uVar3);
    }
  }
  return;
}



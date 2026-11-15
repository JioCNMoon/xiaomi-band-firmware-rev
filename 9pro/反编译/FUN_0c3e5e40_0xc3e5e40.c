//  @ 0xc3e5e40  (thumb)

undefined1 FUN_0c3e5e40(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  int iVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  int iStack_30;
  int aiStack_2c [2];
  
  puVar1 = (undefined4 *)func_0x0c417e60();
  iVar7 = 0;
  func_0x0c0ffe22(param_1,1);
  iVar2 = func_0x0c0ffd04(param_1);
  uVar5 = true;
  for (iVar6 = 2; iVar2 != iVar6; iVar6 = iVar6 + 1) {
    iVar7 = func_0x0c0ffea4(param_1,iVar6);
    if (iVar7 == 3) {
      uVar3 = func_0x0c100cc8();
      iVar7 = puVar1[1];
      if (iVar7 == 0) {
        iVar7 = 0xb;
        iVar4 = 0;
      }
      else if (*(code **)(iVar7 + 0x14) == (code *)0x0) {
        iVar7 = 9;
        iVar4 = 0;
      }
      else {
        aiStack_2c[0] = 0;
        iVar7 = (**(code **)(iVar7 + 0x14))(iVar7,*puVar1,uVar3,iStack_30,aiStack_2c);
        iVar4 = aiStack_2c[0];
      }
      func_0x0c0ffd16(param_1,0xfffffffe);
    }
    else {
      uVar3 = func_0x0c0fff94(param_1,iVar6,&iStack_30);
      iVar7 = puVar1[1];
      if (iVar7 == 0) {
        iVar7 = 0xb;
        iVar4 = 0;
      }
      else if (*(code **)(iVar7 + 0x14) == (code *)0x0) {
        iVar7 = 9;
        iVar4 = 0;
      }
      else {
        aiStack_2c[0] = 0;
        iVar7 = (**(code **)(iVar7 + 0x14))(iVar7,*puVar1,uVar3,iStack_30,aiStack_2c);
        iVar4 = aiStack_2c[0];
      }
    }
    if ((bool)uVar5 != false) {
      if (iStack_30 == iVar4) {
        uVar5 = iVar7 == 0;
      }
      else {
        uVar5 = false;
      }
    }
  }
  if ((bool)uVar5 == false) {
    func_0x0c106ea8(param_1);
    func_0x0c107ff0(param_1,0x2c623714);
    func_0x0c107540(param_1,extraout_r1,iVar7,0);
    uVar5 = 3;
  }
  return uVar5;
}



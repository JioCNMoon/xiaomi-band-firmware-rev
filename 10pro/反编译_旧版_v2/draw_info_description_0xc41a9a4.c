// draw_info_description @ 0xc41a9a4  (FUN_0c3a2658)

void draw_info_description(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  func_0x0c130d20(4,0x2cb8e960,0x2cb8e884,0x2cd1ca4c,param_4);
  if (param_2 != 0x12) {
    if (param_2 != 0x15) {
      return;
    }
    func_0x0c9a0658(uRam2010e6dc);
    return;
  }
  func_0x0c130d20(4,0x2cb8f17c,0x2cb8e884,0x2cd1ca28,param_4);
  uVar3 = uRam2010e724;
  uVar2 = func_0x0c125c38(0x2cb90aac);
  getOwnPropertyDescriptors(uVar3,uVar2);
  iVar1 = iRam2010e72c;
  func_0x0c130d20(4,0x2cb86680,0x2cb8e884,0x2cd1caf0);
  if (iVar1 == 0) {
    func_0x0c130d20(3,0x2cb8d530,0x2cb8e884,0x2cd1caf0);
  }
  else {
    uVar3 = func_0x0c125c38(0x2cb905e4);
    func_0x0c4c9490(iVar1,uVar3);
  }
  iVar1 = iRam2010e728;
  func_0x0c130d20(4,0x2cb86680,0x2cb8e884,0x2cd1cb78);
  if (iVar1 != 0) {
    uVar3 = func_0x0c125c38(0x2cb90abc);
    func_0x0c4c9490(iVar1,uVar3);
    return;
  }
  func_0x0c130d20(3,0x2cb8d530,0x2cb8e884,0x2cd1cb78);
  return;
}



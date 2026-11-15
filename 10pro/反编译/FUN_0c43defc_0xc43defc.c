// FUN_0c43defc @ 0xc43defc  (FUN_0c3a2658)

void FUN_0c43defc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (iRam2010fbec != 0) {
    func_0x0c4c8a30(uRam2010fb38);
    func_0x0c4c8980(iRam2010fbec,0,0x4c);
  }
  uRam2010faf8 = 1;
  iVar1 = codePointAt();
  uVar2 = func_0x0c4c8d58(param_1,0);
  func_0x0c4c7fa0(uVar2,0x2cb95810);
  func_0x0c4c9188(uVar2,2,0,0x78,param_4);
  uVar2 = func_0x0c4c8f30(param_1);
  if (iVar1 == 3) {
    uVar3 = 0x118;
  }
  else {
    uVar3 = 0x130;
  }
  func_0x0c4c8420(uVar2,uVar3);
  uVar3 = sensor_hinge_angle(0x2010d06c);
  func_0x0c4c8e78(uVar2,uVar3,0);
  uVar3 = func_0x0c125c38(0x2cb95834);
  func_0x0c4c9490(uVar2,uVar3);
  func_0x0c4c8830(uVar2,2,0);
  func_0x0c4c9188(uVar2,2,0,0x10c);
  return;
}



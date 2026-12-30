// FUN_0c563c58 @ 0xc563c58  (thumb)

void FUN_0c563c58(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = func_0x0c4c8d58(uRam2011ce9c,0,param_3,param_4,param_4);
  func_0x0c4c8628(uVar1,0x70,100);
  if (cRam2011cec0 == '\0') {
    func_0x0c4c7fa0(uVar1,0x2cbd8594);
  }
  else {
    func_0x0c4c7fa0(uVar1,0x2cbd85b8);
  }
  func_0x0c4c9188(uVar1,2,0,0x9e);
  uVar1 = func_0x0c4c8f30(uRam2011ce9c);
  func_0x0c4c8420(uVar1,0x130);
  func_0x0c4c8bf8(uVar1,0);
  uVar2 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar1,uVar2,0);
  func_0x0c4c8830(uVar1,2,0);
  if (cRam2011cec0 == '\0') {
    uVar2 = FUN_0c125c38(0x2cbd862c);
    func_0x0c4c9490(uVar1,uVar2);
  }
  else {
    uVar2 = FUN_0c125c38(0x2cbd861c);
    func_0x0c4c9490(uVar1,uVar2);
  }
  func_0x0c4c9188(uVar1,2,0,0x112);
  return;
}



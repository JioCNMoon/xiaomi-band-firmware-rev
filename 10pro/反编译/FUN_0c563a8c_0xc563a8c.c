// FUN_0c563a8c @ 0xc563a8c  (thumb)

void FUN_0c563a8c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_20;
  
  uVar1 = uRam2011cea8;
  if (iRam2011ce8c == 0) {
    uVar2 = FUN_0c125c38(0x2cbd8584);
    iRam2011ce8c = FUN_0c9a7260(uVar1,uVar2,0,0,0);
    func_0x0c4c9188(iRam2011ce8c,2,0,0);
    func_0x0c4c91b0(iRam2011ce8c,0x10);
  }
  uRam2011cea4 = FUN_0c9a7244(uRam2011cea8);
  func_0x0c4c9188(uRam2011cea4,2,0,0x38);
  func_0x0c4c8628(uRam2011cea4,0x148,0x1a8);
  uVar1 = func_0x0c4c8d58(uRam2011cea4,0);
  func_0x0c4c8628(uVar1,100);
  if (cRam2011cec0 == '\0') {
    func_0x0c4c7fa0(uVar1,0x2cbd85b8);
  }
  else {
    func_0x0c4c7fa0(uVar1,0x2cbd8594);
  }
  func_0x0c4c9188(uVar1,2,0,0x42);
  uVar1 = func_0x0c4c8f30(uRam2011cea4);
  func_0x0c4c8420(uVar1,0x144);
  if (cRam2011cec0 == '\0') {
    uVar2 = FUN_0c125c38(0x2cbd85ec);
    func_0x0c4c9490(uVar1,uVar2);
  }
  else {
    uVar2 = FUN_0c125c38(0x2cbd85dc);
    func_0x0c4c9490(uVar1,uVar2);
  }
  uVar2 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar1,uVar2,0);
  func_0x0c4c9188(uVar1,2,0,0xbe);
  func_0x0c4c8830(uVar1,2,0);
  func_0x0c4c8bf8(uVar1,0);
  uVar2 = FUN_0c988474(uRam2011cea4);
  func_0x0c4c8628(uVar2,0x144,0x58);
  if (cRam2011cec0 == '\0') {
    uVar3 = FUN_0c125c38(0x2cbd860c);
    FUN_0c988688(uVar2,uVar3);
  }
  else {
    uVar3 = FUN_0c125c38(0x2cbd85f8);
    FUN_0c988688(uVar2,uVar3);
  }
  func_0x0c4c8ef0(uVar2,uVar1,0xe,0,0x18);
  uStack_20 = CONCAT13(uStack_20._3_1_,0x220000);
  uStack_20 = CONCAT22(uStack_20._2_2_,0x2222);
  FUN_0c988510(uVar2,uStack_20);
  func_0x0c4c8500(uVar2,0x28,0);
  FUN_0c9885b4(uVar2,0xffffff);
  uVar1 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar2,uVar1,0);
  func_0x0c4c83f0(uVar2,&UNK_0c6239c9,7,0);
  return;
}



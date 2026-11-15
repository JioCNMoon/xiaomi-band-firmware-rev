//  @ 0xc2eaba8  (thumb)

void FUN_0c2eaba8(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined1 auStack_114 [256];
  
  uStack_120 = 0;
  uStack_11c = 0;
  uStack_118 = 0;
  func_0x0c4349c0(auStack_114,0,0xfb);
  iVar1 = func_0x0c41d95c(0x2c68b2a4,0);
  uStack_128 = 0x2c6e0cb5;
  if (iVar1 == 0) {
    uStack_130 = 0x2c6e954c;
  }
  else {
    uStack_130 = 0x2c6e0cb5;
  }
  FUN_0c2ea8c8(0x2c6a8c07,&uStack_118);
  uStack_12c = FUN_0c2e85c0(&uStack_118);
  iVar1 = func_0x0c41d95c(0x2c68b2c8,0);
  if (iVar1 == 0) {
    uStack_128 = 0x2c6e954c;
  }
  FUN_0c2ea8c8(0x2c6a8c1f,&uStack_118);
  uStack_124 = FUN_0c2e85c0(&uStack_118);
  uVar2 = func_0x0c06b470(0);
  func_0x0c3e2870(3,0x1c,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,&uStack_130,6);
  return;
}



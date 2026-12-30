// FUN_0c2eaba8 @ 0xc2eaba8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2eaba8(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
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
  iVar2 = FUN_0c41d95c(0x2c68b2a4,0);
  uVar1 = _FUN_0c2eac3c;
  uStack_130 = _FUN_0c2eac3c;
  if (iVar2 != 0) {
    uStack_130 = 0x2c6e0cb5;
  }
  FUN_0c2ea8c8(0x2c6a8c07,&uStack_118);
  uStack_12c = FUN_0c2e85c0(&uStack_118);
  iVar2 = FUN_0c41d95c(0x2c68b2c8,0);
  uStack_128 = 0x2c6e0cb5;
  if (iVar2 == 0) {
    uStack_128 = uVar1;
  }
  FUN_0c2ea8c8(0x2c6a8c1f,&uStack_118);
  uStack_124 = FUN_0c2e85c0(&uStack_118);
  uVar3 = num_connects(0);
  FUN_0c3e2870(3,0x1c,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,&uStack_130,6);
  return;
}



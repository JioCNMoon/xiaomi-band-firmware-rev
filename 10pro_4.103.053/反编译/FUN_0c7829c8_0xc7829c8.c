// FUN_0c7829c8 @ 0xc7829c8  (thumb)

void FUN_0c7829c8(undefined4 param_1,int param_2)

{
  undefined8 uVar1;
  undefined2 auStack_148 [2];
  undefined2 auStack_144 [2];
  undefined2 auStack_140 [2];
  undefined2 uStack_13c;
  undefined1 uStack_13a;
  undefined1 *puStack_138;
  undefined2 *puStack_134;
  undefined2 *puStack_130;
  undefined2 *puStack_12c;
  undefined2 *puStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [260];
  
  if (iRam2010f854 == 0) {
    FUN_0ca4ef40(3,0,0x2cc93190,0x2cc92be8);
  }
  else {
    (**(code **)(*(int *)(iRam2010f854 + 0xd0) + 0x44))();
    if (param_2 != 0) {
      FUN_0c914cf8(auStack_120,0xff);
      auStack_148[0] = 0;
      FUN_0ca480a8(3,auStack_148,10);
      auStack_144[0] = 0;
      FUN_0ca480a8(1,auStack_144,10);
      auStack_140[0] = 0;
      FUN_0ca480a8(0,auStack_140,10);
      uStack_13c = 0;
      uStack_13a = 0;
      FUN_0ca480a8(0xd,&uStack_13c,10);
      uStack_124 = 0;
      puStack_138 = auStack_120;
      puStack_134 = auStack_148;
      puStack_130 = auStack_144;
      puStack_12c = auStack_140;
      puStack_128 = &uStack_13c;
      uVar1 = FUN_0ca4fa14(0);
      FUN_0c8fa818(0x18,6,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0,&puStack_138,6);
      return;
    }
  }
  return;
}



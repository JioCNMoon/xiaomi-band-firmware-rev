// FUN_0c722164 @ 0xc722164  (thumb)

void FUN_0c722164(int *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0c722108();
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_2c = 0;
  uStack_20 = 0x2cc7ffcc;
  uStack_1c = 0;
  FUN_0c8fb0e8(&uStack_2c);
  (**(code **)(*param_1 + 0x34))();
  uStack_2c = (**(code **)(*param_1 + 0x2c))();
  uVar2 = FUN_0ca4fa14(0);
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  FUN_0c8fa7bc(0x17,uVar1,(int)uVar2,uVar1,0,&uStack_2c,1);
  func_0x0c596508(param_1 + 0x11,1);
  return;
}



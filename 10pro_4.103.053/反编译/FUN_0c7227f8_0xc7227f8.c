// FUN_0c7227f8 @ 0xc7227f8  (thumb)

void FUN_0c7227f8(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int iStack_14;
  
  uStack_18 = 0;
  iStack_14 = 0;
  uStack_20 = 2;
  (**(code **)(*(int *)(param_1 + 0x60) + 0x24))();
  iVar1 = (**(code **)(*(int *)(param_1 + 0x60) + 0x20))();
  if (iVar1 == 0) {
    iStack_14 = 0;
  }
  else {
    iStack_14 = *(byte *)(iVar1 + 8) + 1;
  }
  uVar2 = FUN_0ca4fa14(0);
  FUN_0c8fa7bc(0x9c,0,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,&uStack_20,4);
  iVar1 = func_0x0c596428(param_1 + 0x104);
  func_0x0c596508(param_1 + 0x104,iVar1 == 0);
  (**(code **)(*(int *)(param_1 + 0x60) + 0x38))();
  return;
}



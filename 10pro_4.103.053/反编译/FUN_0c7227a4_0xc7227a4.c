// FUN_0c7227a4 @ 0xc7227a4  (thumb)

void FUN_0c7227a4(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;
  int iStack_14;
  
  (**(code **)(*(int *)(param_1 + 0x60) + 0x28))(param_2);
  iStack_14 = 0;
  (**(code **)(*(int *)(param_1 + 0x60) + 0x24))();
  iVar1 = (**(code **)(*(int *)(param_1 + 0x60) + 0x20))();
  if (iVar1 == 0) {
    iStack_14 = 0;
  }
  else {
    iStack_14 = *(byte *)(iVar1 + 8) + 1;
  }
  uVar2 = FUN_0ca4fa14(0);
  FUN_0c8fa7bc(0x9b,0,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,&iStack_14,1);
  return;
}



// FUN_0c61978c @ 0xc61978c  (thumb)

void FUN_0c61978c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int aiStack_38 [6];
  
  iVar1 = FUN_0c54c948(0x2cc4bad8,0);
  iVar1 = iVar1 + 1;
  FUN_0c54c84c(0x2cc4bad8,iVar1);
  aiStack_38[1] = 0;
  aiStack_38[2] = 0;
  aiStack_38[3] = 0;
  aiStack_38[4] = 0;
  aiStack_38[5] = 0;
  aiStack_38[0] = iVar1;
  uVar3 = FUN_0ca4fa14(0);
  FUN_0ca4ef40(6,0,0x2cc4baf0,0x2cc4a27c,0x2cdc6ac4,0x98,uVar3,iVar1);
  FUN_0c8fa7bc(0x98,6,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,aiStack_38,6);
  func_0x0c596508(param_1 + 0xb4,0xffffffff);
  (**(code **)(*(int *)(param_1 + 0xb0) + 0x1c))();
  if (*(int *)(param_1 + 0x3d4) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(param_1 + 0x3d4) = 0;
  }
  uVar2 = func_0x0c596ed8(0xc619101,8000,param_1);
  *(undefined4 *)(param_1 + 0x3d4) = uVar2;
  func_0x0c597040(uVar2,1);
  return;
}



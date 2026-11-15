// no_data_cb @ 0xc7ff1bc  (FUN_0c3a2658)

void no_data_cb(int param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  iVar2 = *param_2;
  uVar1 = *param_3;
  uVar3 = *(undefined4 *)(*(int *)(param_1 + 4) + 8);
  *(uint *)(iVar2 + 0x2c) = *(uint *)(iVar2 + 0x2c) & 0xfffff0ff | 0x200;
  func_0x0c7f8370(uVar1,iVar2);
  uVar4 = func_0x0c7d62a8(0,3);
  if ((int)uVar4 != 0) {
    return;
  }
  uVar4 = indev_search(uVar3,(int)((ulonglong)uVar4 >> 0x20),0,3);
  uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
  FUN_unresolved(iVar2,uVar1,(int)uVar4,uVar1);
  return;
}



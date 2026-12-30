// FUN_0c39f0c8 @ 0xc39f0c8  (thumb)

undefined4 FUN_0c39f0c8(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x24c) + 0x10))();
  if (iVar1 == 0) {
    uVar2 = 0;
    if (param_2 == 0x276a) {
      iVar1 = *(int *)(param_1 + 0x24c);
      if ((int)((uint)*(byte *)(iVar1 + 0x2c) << 0x1f) < 0) {
        iVar1 = *(int *)(iVar1 + 0x34);
      }
      else {
        iVar1 = iVar1 + 0x2d;
      }
      FUN_0c1d1e84(*(undefined4 *)(param_1 + 0x244),iVar1);
    }
  }
  else {
    uVar2 = FUN_0c3855d0(param_1,param_2,param_3);
  }
  return uVar2;
}



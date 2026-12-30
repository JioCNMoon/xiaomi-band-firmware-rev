// FUN_0c14d940 @ 0xc14d940  (thumb)

int FUN_0c14d940(int param_1,undefined4 param_2,int *param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined8 uVar2;
  
  if (param_4 == -1) {
    do {
      if ((((int)((uint)*(byte *)((int)param_3 + 5) << 0x1d) < 0) &&
          (iVar1 = *(int *)((uint)*(ushort *)((int)param_3 + 6) * 0x18 +
                            *(int *)(*(int *)(param_1 + 0x18) + 0x44) + 0x14), iVar1 != 0)) &&
         (*(int *)(iVar1 + 0x10) != 0)) {
        *param_3 = *param_3 + 1;
        uVar2 = (**(code **)(iVar1 + 0x10))
                          (param_1,*(code **)(iVar1 + 0x10),param_3,0xffffffff,param_5);
        FUN_0c14c0d0(param_1,(int)((ulonglong)uVar2 >> 0x20),param_3,0xffffffff);
        return (int)uVar2;
      }
      FUN_0c442d48(param_3,0xffffffff);
      uVar2 = FUN_0c14d7a0(param_1,0,param_3,param_5);
      FUN_0c14c0d0(param_1,(int)((ulonglong)uVar2 >> 0x20),param_3,0xffffffff);
      if ((int)uVar2 != 0) {
        return (int)uVar2;
      }
      if (((ushort)(*(short *)((int)param_3 + 6) - 0x15U) < 9) &&
         (iVar1 = FUN_0c14cdbc(param_1,param_5), iVar1 != 0)) {
        return iVar1 >> 0x1f;
      }
      param_3 = *(int **)(param_3[6] + 0x34);
    } while (param_3 != (int *)0x0);
  }
  return 0;
}



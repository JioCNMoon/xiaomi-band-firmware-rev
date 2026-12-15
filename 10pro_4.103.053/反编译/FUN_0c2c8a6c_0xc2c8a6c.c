// FUN_0c2c8a6c @ 0xc2c8a6c  (thumb)

int FUN_0c2c8a6c(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined1 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1[2] + 0x14);
  *(int *)(param_1[2] + 0x14) = param_2;
  *param_5 = 0;
  iVar1 = (**(code **)(iRam200d31b8 + 0x6c))();
  if (iVar1 == 0) {
    *param_5 = 0;
  }
  if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
     (0 < *(int *)(*param_1 + 8))) {
    FUN_0c29cf04(param_2,param_1,0x2cbef084,param_4,iVar1,*param_5);
    *(undefined4 *)(param_1[2] + 0x14) = uVar2;
    return iVar1;
  }
  *(undefined4 *)(param_1[2] + 0x14) = uVar2;
  return iVar1;
}



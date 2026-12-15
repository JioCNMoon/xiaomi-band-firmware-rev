// FUN_0c2c8b94 @ 0xc2c8b94  (thumb)

undefined4
FUN_0c2c8b94(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = param_1[2];
  if (param_3 == 5) {
    if (((int)((uint)*(byte *)(param_1 + 5) << 0x1f) < 0) && (*param_1 != 0x200d3138)) {
      uVar1 = *(undefined4 *)(iVar4 + 0x1c);
      uVar2 = *(undefined4 *)(iVar4 + 0x20);
      uVar3 = *(undefined4 *)(iVar4 + 0x24);
      *param_5 = *(undefined4 *)(iVar4 + 0x18);
      param_5[1] = uVar1;
      param_5[2] = uVar2;
      param_5[3] = uVar3;
    }
    return 0;
  }
  if ((int *)param_1[1] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c2c8bae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(int *)param_1[1] + 0x38))();
    return uVar1;
  }
  return 0x30;
}



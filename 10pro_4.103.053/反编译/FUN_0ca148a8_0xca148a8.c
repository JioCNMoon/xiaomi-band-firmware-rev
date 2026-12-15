// FUN_0ca148a8 @ 0xca148a8  (thumb)

int FUN_0ca148a8(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5,
                uint param_6,int param_7,uint param_8)

{
  uint uVar1;
  int iVar2;
  uint unaff_r8;
  
  if (param_8 != 0) {
    iVar2 = *param_2;
LAB_0ca148ec:
    while (((iVar2 != param_5 || (uVar1 = param_2[1], param_6 < uVar1)) ||
           (unaff_r8 = uVar1 + *(int *)(*(int *)(param_1 + 0x68) + 0x28), unaff_r8 <= param_6))) {
      if (iVar2 != -1) {
        FUN_0ca3dfe4(0x2ccf87fc,0x106,0);
        goto LAB_0ca14956;
      }
      *param_2 = param_5;
      uVar1 = *(uint *)(*(int *)(param_1 + 0x68) + 0x18);
      param_2[2] = 0;
      param_2[1] = uVar1 * (param_6 / uVar1);
      iVar2 = param_5;
    }
    unaff_r8 = unaff_r8 - param_6;
    if (param_8 <= unaff_r8) {
      unaff_r8 = param_8;
    }
    func_0x0cbbb388((param_6 - uVar1) + param_2[3],param_7,unaff_r8);
    param_6 = param_6 + unaff_r8;
    uVar1 = param_6 - param_2[1];
    if (param_6 - param_2[1] < (uint)param_2[2]) {
      uVar1 = param_2[2];
    }
    param_2[2] = uVar1;
    param_8 = param_8 - unaff_r8;
    if (uVar1 == *(uint *)(*(int *)(param_1 + 0x68) + 0x28)) {
LAB_0ca14956:
      iVar2 = FUN_0ca147a0(param_1,param_2,param_3,param_4);
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    if (param_8 != 0) {
      param_7 = param_7 + unaff_r8;
      iVar2 = *param_2;
      goto LAB_0ca148ec;
    }
  }
  return 0;
}



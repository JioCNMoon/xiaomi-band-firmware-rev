// FUN_0c0fe6ac @ 0xc0fe6ac  (thumb)

int FUN_0c0fe6ac(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5,
                uint param_6,int param_7,uint param_8)

{
  uint uVar1;
  int iVar2;
  uint unaff_r9;
  
  if (param_8 != 0) {
    iVar2 = *param_2;
LAB_0c0fe6ea:
    while (((iVar2 != param_5 || (uVar1 = param_2[1], param_6 < uVar1)) ||
           (unaff_r9 = uVar1 + *(int *)(*(int *)(param_1 + 0x68) + 0x28), unaff_r9 <= param_6))) {
      if (iVar2 != -1) {
        FUN_0c124180(0x2cb25a00,0x106,0);
        goto LAB_0c0fe75c;
      }
      *param_2 = param_5;
      uVar1 = *(uint *)(*(int *)(param_1 + 0x68) + 0x18);
      param_2[2] = 0;
      param_2[1] = uVar1 * (param_6 / uVar1);
      iVar2 = param_5;
    }
    unaff_r9 = unaff_r9 - param_6;
    if (param_8 <= unaff_r9) {
      unaff_r9 = param_8;
    }
    func_0x0c4c8db0((param_6 - uVar1) + param_2[3],param_7,unaff_r9);
    param_6 = param_6 + unaff_r9;
    uVar1 = param_6 - param_2[1];
    if (param_6 - param_2[1] < (uint)param_2[2]) {
      uVar1 = param_2[2];
    }
    param_2[2] = uVar1;
    param_8 = param_8 - unaff_r9;
    if (uVar1 == *(uint *)(*(int *)(param_1 + 0x68) + 0x28)) {
LAB_0c0fe75c:
      iVar2 = FUN_0c0fe5a4(param_1,param_2,param_3);
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    if (param_8 != 0) {
      param_7 = param_7 + unaff_r9;
      iVar2 = *param_2;
      goto LAB_0c0fe6ea;
    }
  }
  return 0;
}



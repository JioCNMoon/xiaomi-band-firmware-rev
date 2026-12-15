// FUN_0c30d4d8 @ 0xc30d4d8  (thumb)

void FUN_0c30d4d8(int *param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = param_1[0x6e];
  uVar1 = *(int *)(param_1[1] + 0x30) - 0x14;
  if ((int)uVar1 <= (int)param_3) {
    param_3 = uVar1;
  }
  if (param_3 == 0) {
    if ((param_2 == 0xe0) || (param_2 == 0xee)) {
      uVar2 = 0xc30d085;
      goto LAB_0c30d534;
    }
    uVar2 = 0xc30c10d;
  }
  else {
    if (param_2 == 0xe0) {
      if (param_3 < 0xe) {
        param_3 = 0xe;
      }
      uVar2 = 0xc30d18d;
      goto LAB_0c30d534;
    }
    if (param_2 == 0xee) {
      if (param_3 < 0xc) {
        param_3 = 0xc;
      }
      uVar2 = 0xc30d18d;
      goto LAB_0c30d534;
    }
    uVar2 = 0xc30d18d;
  }
  if (param_2 == 0xfe) {
    *(undefined4 *)(iVar3 + 0x1c) = uVar2;
    *(uint *)(iVar3 + 0x60) = param_3;
    return;
  }
  if (0xf < param_2 - 0xe0U) {
    *(undefined4 *)(*param_1 + 0x14) = 0x44;
    *(int *)(*param_1 + 0x18) = param_2;
                    /* WARNING: Could not recover jumptable at 0x0c30d518. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)*param_1)();
    return;
  }
LAB_0c30d534:
  iVar3 = iVar3 + param_2 * 4;
  *(undefined4 *)(iVar3 + -0x360) = uVar2;
  *(uint *)(iVar3 + -0x31c) = param_3;
  return;
}



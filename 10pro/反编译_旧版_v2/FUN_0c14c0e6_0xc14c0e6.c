// FUN_0c14c0e6 @ 0xc14c0e6  (FUN_0c3a2658)

undefined4 * FUN_0c14c0e6(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  uint in_stack_00000018;
  int in_stack_0000001c;
  uint in_stack_00000020;
  
  if (*(code **)(*param_2 + 0x10) != (code *)&UNK_0c20bf6d) {
    uStack00000000 = param_3;
    uStack00000004 = param_4;
    (**(code **)(*param_2 + 0x10))
              (param_1,param_2,in_stack_00000018,in_stack_0000001c,0,in_stack_00000020);
    return param_1;
  }
  uVar2 = param_2[0xb];
  uVar1 = param_2[6];
  if (uVar2 < uVar1) {
    param_2[0xb] = uVar1;
    uVar2 = uVar1;
    if ((in_stack_00000020 & 0x18) == 0) goto LAB_0c14c120;
LAB_0c14c152:
    if ((int)((uint)*(byte *)(param_2 + 8) << 0x1f) < 0) {
      iVar4 = param_2[10];
    }
    else {
      iVar4 = (int)param_2 + 0x21;
    }
    uVar3 = uVar2 - iVar4;
  }
  else {
    if ((in_stack_00000020 & 0x18) == 0) goto LAB_0c14c120;
    if (uVar2 != 0) goto LAB_0c14c152;
    uVar3 = 0;
  }
  if ((in_stack_0000001c < 0) ||
     (iVar4 = (int)uVar3 >> 0x1f,
     (int)((iVar4 - in_stack_0000001c) - (uint)(uVar3 < in_stack_00000018)) < 0 !=
     (SBORROW4(iVar4,in_stack_0000001c) !=
     SBORROW4(iVar4 - in_stack_0000001c,(uint)(uVar3 < in_stack_00000018))))) {
LAB_0c14c120:
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[6] = 0xffffffff;
    param_1[7] = 0xffffffff;
    param_1[3] = 0;
    param_1[4] = 0;
    *param_1 = 0;
    param_1[5] = 0;
    return param_1;
  }
  if (in_stack_00000018 == 0 && in_stack_0000001c == 0) {
    if ((in_stack_00000020 & 8) != 0) {
      param_2[4] = uVar2;
      param_2[3] = param_2[2];
    }
    if ((in_stack_00000020 & 0x10) == 0) goto LAB_0c14c1c4;
  }
  else if ((in_stack_00000020 & 8) == 0) {
    if (-1 < (int)(in_stack_00000020 << 0x1b)) goto LAB_0c14c1c4;
    if (uVar1 == 0) goto LAB_0c14c120;
  }
  else {
    if (param_2[3] == 0) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[6] = 0xffffffff;
      param_1[7] = 0xffffffff;
      return param_1;
    }
    if (-1 < (int)(in_stack_00000020 << 0x1b)) {
      param_2[4] = uVar2;
      param_2[3] = param_2[2] + in_stack_00000018;
      goto LAB_0c14c1c4;
    }
    if (uVar1 == 0) goto LAB_0c14c120;
    param_2[4] = uVar2;
    param_2[3] = param_2[2] + in_stack_00000018;
  }
  param_2[6] = param_2[5] + in_stack_00000018;
LAB_0c14c1c4:
  param_1[6] = in_stack_00000018;
  param_1[7] = in_stack_0000001c;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return param_1;
}



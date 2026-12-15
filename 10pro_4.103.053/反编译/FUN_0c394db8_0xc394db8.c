// FUN_0c394db8 @ 0xc394db8  (thumb)

undefined4 * FUN_0c394db8(undefined4 *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint in_stack_00000010;
  int in_stack_00000014;
  uint in_stack_00000018;
  
  if (*(code **)(*param_2 + 0x10) != (code *)0xc394c41) {
    (**(code **)(*param_2 + 0x10))
              (param_1,param_2,in_stack_00000010,in_stack_00000014,0,in_stack_00000018);
    return param_1;
  }
  uVar2 = param_2[0xb];
  uVar1 = param_2[6];
  if (uVar2 < uVar1) {
    param_2[0xb] = uVar1;
    uVar2 = uVar1;
    if ((in_stack_00000018 & 0x18) == 0) goto LAB_0c394df4;
LAB_0c394e26:
    if ((int)((uint)*(byte *)(param_2 + 8) << 0x1f) < 0) {
      iVar4 = param_2[10];
    }
    else {
      iVar4 = (int)param_2 + 0x21;
    }
    uVar3 = uVar2 - iVar4;
  }
  else {
    if ((in_stack_00000018 & 0x18) == 0) goto LAB_0c394df4;
    if (uVar2 != 0) goto LAB_0c394e26;
    uVar3 = 0;
  }
  if ((in_stack_00000014 < 0) ||
     (iVar4 = (int)uVar3 >> 0x1f,
     (int)((iVar4 - in_stack_00000014) - (uint)(uVar3 < in_stack_00000010)) < 0 !=
     (SBORROW4(iVar4,in_stack_00000014) !=
     SBORROW4(iVar4 - in_stack_00000014,(uint)(uVar3 < in_stack_00000010))))) {
LAB_0c394df4:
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
  if (in_stack_00000010 == 0 && in_stack_00000014 == 0) {
    if ((in_stack_00000018 & 8) != 0) {
      param_2[4] = uVar2;
      param_2[3] = param_2[2];
    }
    if ((in_stack_00000018 & 0x10) == 0) goto LAB_0c394e98;
  }
  else if ((in_stack_00000018 & 8) == 0) {
    if (-1 < (int)(in_stack_00000018 << 0x1b)) goto LAB_0c394e98;
    if (uVar1 == 0) goto LAB_0c394df4;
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
    if (-1 < (int)(in_stack_00000018 << 0x1b)) {
      param_2[4] = uVar2;
      param_2[3] = param_2[2] + in_stack_00000010;
      goto LAB_0c394e98;
    }
    if (uVar1 == 0) goto LAB_0c394df4;
    param_2[4] = uVar2;
    param_2[3] = param_2[2] + in_stack_00000010;
  }
  param_2[6] = param_2[5] + in_stack_00000010;
LAB_0c394e98:
  param_1[6] = in_stack_00000010;
  param_1[7] = in_stack_00000014;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return param_1;
}



// FUN_0c1c9db8 @ 0xc1c9db8  (thumb)

undefined4
FUN_0c1c9db8(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5,
            undefined4 param_6,int param_7,int param_8)

{
  undefined4 uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint in_stack_00000020;
  
  if (((-1 < (int)param_5) || (iVar4 = *(int *)(param_3 + 0x20), *(int *)(param_3 + 0x24) != -7)) ||
     (param_5 = param_5 & 0x7fffffff, (*(uint *)(iVar4 + 4) & 0x7fffffff) <= param_5)) {
    uVar1 = FUN_0c1c86a8();
    return uVar1;
  }
  if (((~in_stack_00000020 & 0x101) != 0) &&
     ((-1 < (int)(in_stack_00000020 << 0x15) || ((int)(in_stack_00000020 << 0x1d) < 0)))) {
    if ((in_stack_00000020 & 0x3a00) == 0) {
      return 1;
    }
    if (((in_stack_00000020 & 0x1800) == 0) && ((~in_stack_00000020 & 0x202) != 0)) {
      if (-1 < (int)(in_stack_00000020 << 0x12)) {
        return 1;
      }
      if ((param_8 == -7) && ((*(uint *)(param_7 + 4) & 0x7fffffff) == 1)) {
        if (*(char *)(iVar4 + 7) < '\0') {
          uVar3 = *(ushort *)(iVar4 + (param_5 + 8) * 2);
        }
        else {
          uVar3 = (ushort)*(byte *)(iVar4 + param_5 + 0x10);
        }
        if (*(char *)(param_7 + 7) < '\0') {
          uVar2 = *(ushort *)(param_7 + 0x10);
        }
        else {
          uVar2 = (ushort)*(byte *)(param_7 + 0x10);
        }
        if (uVar2 == uVar3) {
          return 1;
        }
      }
    }
  }
  uVar1 = FUN_0c1c9d70(param_1,in_stack_00000020,0x2cb3ad9c);
  return uVar1;
}



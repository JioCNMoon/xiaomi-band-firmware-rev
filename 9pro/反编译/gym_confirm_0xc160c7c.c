// gym_confirm @ 0xc160c7c  (thumb)

uint gym_confirm(undefined4 param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r4;
  int iStack00000000;
  int in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000040;
  int *in_stack_00000044;
  
  *param_2 = param_4;
  *param_3 = param_4;
  for (; param_4 < in_stack_00000044[2]; param_4 = param_4 + 1) {
    if ((unaff_r4 == *(int *)(*in_stack_00000044 + param_4 * 8)) &&
       (in_stack_00000040 == *(int *)(*in_stack_00000044 + param_4 * 8 + 4))) {
      return 2;
    }
  }
  iStack00000000 = in_stack_00000044[2] + 1;
  iVar1 = FUN_0c14e462();
  if (iVar1 == 0) {
    iVar4 = in_stack_00000044[2];
    iVar1 = *in_stack_00000044;
    in_stack_00000044[2] = iVar4 + 1;
    *(int *)(iVar1 + iVar4 * 8) = unaff_r4;
    uVar3 = FUN_0c14ae6c();
    *(undefined4 *)(iVar1 + iVar4 * 8 + 4) = uVar3;
    for (iVar1 = 0; iVar1 < *(int *)(unaff_r4 + 0x20); iVar1 = iVar1 + 1) {
      iVar4 = iVar1 * 0x14 + *(int *)(unaff_r4 + 0x1c);
      if (in_stack_00000040 == *(int *)(iVar4 + 0x10)) {
        if (*(char *)(iVar4 + 8) == '\0') {
          *param_2 = unaff_r4;
          *param_3 = iVar4;
          return 0;
        }
        iStack00000000 = *(int *)(iVar4 + 0xc);
        if (iStack00000000 == 0x7f) {
          *param_2 = unaff_r4;
          *param_3 = iVar4;
          return 0;
        }
        uVar2 = generate_share_dev_type();
        return uVar2;
      }
    }
    iVar1 = 0;
    if (in_stack_00000040 == 0x16) {
      uVar2 = 1;
    }
    else {
      for (; iVar1 < *(int *)(unaff_r4 + 0x2c); iVar1 = iVar1 + 1) {
        iStack00000000 = in_stack_00000040;
        iVar4 = generate_share_dev_type();
        if (iVar4 == 3) {
          return 3;
        }
        if (iVar4 == -1) {
          return 0xffffffff;
        }
        if (iVar4 == 0) {
          if (*param_3 == 0) {
            *param_2 = in_stack_00000014;
            *param_3 = in_stack_00000010;
          }
          else if ((*param_2 != in_stack_00000014) ||
                  (*(int *)(in_stack_00000010 + 0xc) != *(int *)(*param_3 + 0xc))) {
            *param_2 = 0;
            *param_3 = 0;
            return 3;
          }
        }
      }
      uVar2 = (uint)(*param_3 == 0);
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



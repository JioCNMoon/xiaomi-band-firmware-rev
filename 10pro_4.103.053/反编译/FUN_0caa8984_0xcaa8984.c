// FUN_0caa8984 @ 0xcaa8984  (thumb)

int FUN_0caa8984(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_20 [20];
  uint in_stack_fffffff4;
  
  switch(param_2) {
  case 0:
    iVar3 = param_1[2];
    do {
      if (iVar3 == 0) {
        iVar3 = param_1[3];
        if (iVar3 == 0) {
          iVar3 = 0x2cd0588c;
        }
code_r0x0caa89ea:
        param_1[3] = iVar3;
        return 0;
      }
      iVar1 = (*(code *)*param_1)(param_1,&stack0xfffffff4,1);
      if (iVar1 == 0) {
        iVar3 = param_1[3];
        if (iVar3 == 0) {
          iVar3 = 0x2cd0589c;
        }
        goto code_r0x0caa89ea;
      }
      iVar3 = param_1[2] + -1;
      param_1[2] = iVar3;
      if (-1 < (char)in_stack_fffffff4) {
        return iVar1;
      }
    } while( true );
  case 1:
    in_stack_fffffff4 = 8;
    break;
  case 2:
    iVar3 = FUN_0caa7e5c(param_1,&stack0xfffffff4,0);
    if (iVar3 == 0) {
      return 0;
    }
    break;
  default:
    iVar3 = param_1[3];
    if (iVar3 == 0) {
      iVar3 = 0x2cd05954;
    }
    param_1[3] = iVar3;
    return 0;
  case 5:
    in_stack_fffffff4 = 4;
  }
  if (in_stack_fffffff4 == 0) {
    return 1;
  }
  if (*param_1 == 0xcaa7ded) {
    if ((uint)param_1[2] < in_stack_fffffff4) {
LAB_0caa85b6:
      iVar3 = param_1[3];
      if (iVar3 == 0) {
        iVar3 = 0x2cd0588c;
      }
    }
    else {
      iVar3 = (*(code *)*param_1)(param_1,0,in_stack_fffffff4);
      if (iVar3 != 0) {
        param_1[2] = param_1[2] - in_stack_fffffff4;
        return 1;
      }
LAB_0caa85c8:
      iVar3 = param_1[3];
      if (iVar3 == 0) {
        iVar3 = 0x2cd0589c;
      }
    }
    param_1[3] = iVar3;
    return 0;
  }
  if (0x10 < in_stack_fffffff4) {
    uVar2 = param_1[2];
    do {
      if (uVar2 < 0x10) goto LAB_0caa85b6;
      iVar3 = (*(code *)*param_1)(param_1,auStack_20,0x10);
      in_stack_fffffff4 = in_stack_fffffff4 - 0x10;
      if (iVar3 == 0) goto LAB_0caa85c8;
      uVar2 = param_1[2] - 0x10;
      param_1[2] = uVar2;
    } while (0x10 < in_stack_fffffff4);
  }
  iVar3 = FUN_0caa858c(param_1,auStack_20,in_stack_fffffff4);
  return iVar3;
}



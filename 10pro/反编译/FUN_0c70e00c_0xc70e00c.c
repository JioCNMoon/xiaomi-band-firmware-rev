// FUN_0c70e00c @ 0xc70e00c  (thumb)

int FUN_0c70e00c(undefined4 *param_1,undefined4 param_2)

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
          iVar3 = 0x2cc205d4;
        }
code_r0x0c70e072:
        param_1[3] = iVar3;
        return 0;
      }
      iVar1 = (*(code *)*param_1)(param_1,&stack0xfffffff4,1);
      if (iVar1 == 0) {
        iVar3 = param_1[3];
        if (iVar3 == 0) {
          iVar3 = 0x2cc205e4;
        }
        goto code_r0x0c70e072;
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
    iVar3 = FUN_0c70d4fc(param_1,&stack0xfffffff4,0);
    if (iVar3 == 0) {
      return 0;
    }
    break;
  default:
    iVar3 = param_1[3];
    if (iVar3 == 0) {
      iVar3 = 0x2cc2069c;
    }
    param_1[3] = iVar3;
    return 0;
  case 5:
    in_stack_fffffff4 = 4;
  }
  if (in_stack_fffffff4 == 0) {
    return 1;
  }
  if ((undefined *)*param_1 == &UNK_0c7cd48d) {
    if ((uint)param_1[2] < in_stack_fffffff4) {
LAB_0c70dc56:
      iVar3 = param_1[3];
      if (iVar3 == 0) {
        iVar3 = 0x2cc205d4;
      }
    }
    else {
      iVar3 = (*(code *)*param_1)(param_1,0,in_stack_fffffff4);
      if (iVar3 != 0) {
        param_1[2] = param_1[2] - in_stack_fffffff4;
        return 1;
      }
LAB_0c70dc68:
      iVar3 = param_1[3];
      if (iVar3 == 0) {
        iVar3 = 0x2cc205e4;
      }
    }
    param_1[3] = iVar3;
    return 0;
  }
  if (0x10 < in_stack_fffffff4) {
    uVar2 = param_1[2];
    do {
      if (uVar2 < 0x10) goto LAB_0c70dc56;
      iVar3 = (*(code *)*param_1)(param_1,auStack_20,0x10);
      in_stack_fffffff4 = in_stack_fffffff4 - 0x10;
      if (iVar3 == 0) goto LAB_0c70dc68;
      uVar2 = param_1[2] - 0x10;
      param_1[2] = uVar2;
    } while (0x10 < in_stack_fffffff4);
  }
  iVar3 = FUN_0c70dc2c(param_1,auStack_20,in_stack_fffffff4);
  return iVar3;
}



// FUN_0c1177b0 @ 0xc1177b0  (thumb)

int FUN_0c1177b0(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int in_stack_0000002c;
  undefined1 *in_stack_00000034;
  int in_stack_0000004c;
  int in_stack_00000050;
  int in_stack_0000005c;
  uint in_stack_00000090;
  
  param_1 = param_1 - param_4;
  uVar2 = 0xf0;
  if (unaff_r5 == 2) {
    uVar2 = 0xf4;
  }
  *in_stack_00000034 = uVar2;
  *(uint *)(unaff_r10 + 0x89c) = in_stack_00000090 ^ param_2;
  if (in_stack_00000050 == 0) {
    uVar3 = *(undefined4 *)(unaff_r10 + 0xe4);
  }
  else {
    uVar3 = 0x3ea;
  }
  *(undefined4 *)(unaff_r10 + 0xe8) = uVar3;
  *(undefined4 *)(unaff_r10 + 0xf0) = unaff_r8;
  *(undefined4 *)(unaff_r10 + 0xec) = *(undefined4 *)(unaff_r10 + 0xc4);
  *(undefined4 *)(unaff_r10 + 0x100) = 0;
  if (param_1 == in_stack_0000005c * 8 ||
      param_1 + in_stack_0000005c * -8 < 0 != SBORROW4(param_1,in_stack_0000005c * 8)) {
    if (((*(int *)(unaff_r10 + 0xe4) == 1000) && (in_stack_0000004c == 0)) && (2 < unaff_r4)) {
      pcVar4 = in_stack_00000034 + unaff_r4 + 1;
      do {
        pcVar4 = pcVar4 + -1;
        if (*pcVar4 != '\0') break;
        unaff_r4 = unaff_r4 + -1;
      } while (unaff_r4 != 2);
    }
  }
  else {
    unaff_r4 = 1;
    in_stack_00000034[1] = 0;
    *(undefined4 *)(unaff_r10 + 0x89c) = 0;
  }
  iVar1 = unaff_r9 + 1 + unaff_r4;
  if (*(int *)(unaff_r10 + 0x94) != 0) {
    return iVar1;
  }
  iVar1 = FUN_0c114b1c(in_stack_00000034,iVar1,in_stack_0000002c);
  if (iVar1 == 0) {
    return in_stack_0000002c;
  }
  return -3;
}



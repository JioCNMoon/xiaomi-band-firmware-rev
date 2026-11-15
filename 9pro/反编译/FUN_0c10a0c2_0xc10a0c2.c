//  @ 0xc10a0c2  (thumb)

uint FUN_0c10a0c2(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint in_stack_00000000;
  int in_stack_00000004;
  int in_stack_00000008;
  int in_stack_0000000c;
  
  iVar3 = *(int *)(param_1 + 0x10);
  switch(in_stack_00000000) {
  case 0:
    *(undefined1 *)(iVar3 + 0x51) = 0;
    break;
  case 1:
    func_0x0c0f7fc0(iVar3,0);
    *(undefined1 *)(iVar3 + 0x51) = 1;
    goto code_r0x0c10a110;
  case 2:
    func_0x0c0f9008(param_1,0);
code_r0x0c10a110:
    in_stack_00000000 = 0;
    break;
  case 3:
    in_stack_00000000 = (uint)(*(int *)(iVar3 + 8) + *(int *)(iVar3 + 0xc)) >> 10;
    break;
  case 4:
    in_stack_00000000 = *(int *)(iVar3 + 8) + *(int *)(iVar3 + 0xc) & 0x3ff;
    break;
  case 5:
    uVar1 = *(undefined1 *)(iVar3 + 0x51);
    *(undefined1 *)(iVar3 + 0x51) = 1;
    if (in_stack_00000004 == 0) {
      func_0x0c0f7fc0(iVar3);
      func_0x0c0f9e4e(param_1);
      *(undefined1 *)(iVar3 + 0x51) = uVar1;
    }
    else {
      iVar2 = *(int *)(iVar3 + 0xc) + in_stack_00000004 * 0x400;
      func_0x0c0f7fc0(iVar3,iVar2);
      if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
        func_0x0c0f9e4e(param_1);
      }
      *(undefined1 *)(iVar3 + 0x51) = uVar1;
      if (iVar2 < 1) goto code_r0x0c10a110;
    }
    in_stack_00000000 = (uint)(*(char *)(iVar3 + 0x4d) == '\b');
    break;
  case 6:
    in_stack_00000000 = (uint)*(byte *)(iVar3 + 0x53) << 2;
    if (in_stack_00000004 < 0) {
      in_stack_00000004 = in_stack_00000004 + 3;
    }
    *(char *)(iVar3 + 0x53) = (char)(in_stack_00000004 >> 2);
    break;
  case 7:
    in_stack_00000000 = (uint)*(byte *)(iVar3 + 0x54) << 2;
    if (in_stack_00000004 < 0) {
      in_stack_00000004 = in_stack_00000004 + 3;
    }
    *(char *)(iVar3 + 0x54) = (char)(in_stack_00000004 >> 2);
    break;
  default:
    in_stack_00000000 = 0xffffffff;
    break;
  case 9:
    in_stack_00000000 = (uint)*(byte *)(iVar3 + 0x51);
    break;
  case 10:
    if ((*(char *)(iVar3 + 0x4e) != '\x01') && (*(int *)(iVar3 + 0x14) == 0)) {
      in_stack_00000000 = 0xb;
    }
    if (in_stack_00000004 != 0) {
      *(char *)(iVar3 + 0x4f) = (char)in_stack_00000004;
    }
    if (in_stack_00000008 != 0) {
      if (in_stack_00000008 < 0) {
        in_stack_00000008 = in_stack_00000008 + 3;
      }
      *(char *)(iVar3 + 0x50) = (char)(in_stack_00000008 >> 2);
    }
    iVar3 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar3 + 0x4e) != '\x01') {
      func_0x0c0f9d14(param_1,iVar3);
    }
    goto code_r0x0c10a1fc;
  case 0xb:
    if (*(char *)(iVar3 + 0x4e) == '\x01') {
      in_stack_00000000 = 10;
    }
    else if (*(int *)(iVar3 + 0x14) != 0) {
      in_stack_00000000 = 10;
    }
    if (in_stack_00000004 != 0) {
      if (in_stack_00000004 < 0) {
        in_stack_00000004 = in_stack_00000004 + 3;
      }
      *(char *)(iVar3 + 0x53) = (char)(in_stack_00000004 >> 2);
    }
    if (in_stack_00000008 != 0) {
      if (in_stack_00000008 < 0) {
        in_stack_00000008 = in_stack_00000008 + 3;
      }
      *(char *)(iVar3 + 0x54) = (char)(in_stack_00000008 >> 2);
    }
    if (in_stack_0000000c != 0) {
      *(char *)(iVar3 + 0x55) = (char)in_stack_0000000c;
    }
    iVar3 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar3 + 0x4e) != '\0') {
      func_0x0c0f8182(iVar3);
    }
code_r0x0c10a1fc:
    *(undefined4 *)(iVar3 + 0x14) = 0;
  }
  return in_stack_00000000;
}



// stroke_create_cb @ 0xc0520a2  (FUN_0c3a2658)

undefined4 stroke_create_cb(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 in_stack_00000000;
  int *in_stack_00000004;
  
  iVar2 = param_1[1];
  iVar1 = (int)param_1 + *param_1;
  switch(in_stack_00000000) {
  case 0xfa9:
    if (in_stack_00000004 != (int *)0x0) {
      *in_stack_00000004 = param_1[0xd];
      return 0;
    }
    break;
  default:
    return 0xfffffffb;
  case 0xfbc:
    func_0x0c0c7e28(param_1 + 0xc,0,0x28);
    func_0x0c060e34(iVar1,0xfbc);
    func_0x0c063558((int)param_1 + iVar2);
    param_1[0xc] = param_1[2];
    param_1[0x10] = param_1[3] / 400;
    return 0;
  case 0xfbd:
    if (in_stack_00000004 != (int *)0x0) {
      *in_stack_00000004 = param_1[3];
      return 0;
    }
    break;
  case 0xfbf:
    if (in_stack_00000004 != (int *)0x0) {
      *in_stack_00000004 = param_1[0x13];
      return 0;
    }
    break;
  case 0xfc1:
    if (in_stack_00000004 != (int *)0x0) {
      if (param_1[0xf] != 0x3ea) {
        *in_stack_00000004 = param_1[9];
        return 0;
      }
      func_0x0c060e34(iVar1,0xfc1);
      return 0;
    }
    break;
  case 0xfc2:
    if (in_stack_00000004 + 0x2000 < (int *)0x10000) {
      param_1[10] = (int)in_stack_00000004;
      return 0;
    }
    break;
  case 0xfc7:
    if (in_stack_00000004 != (int *)0x0) {
      *in_stack_00000004 = param_1[0x12];
      return 0;
    }
    break;
  case 0xfcd:
    if (in_stack_00000004 != (int *)0x0) {
      *in_stack_00000004 = param_1[10];
      return 0;
    }
    break;
  case 0xfce:
    if (in_stack_00000004 < (int *)0x2) {
      func_0x0c060e34(iVar1,0xfce);
      return 0;
    }
    break;
  case 0xfcf:
    if (in_stack_00000004 != (int *)0x0) {
      func_0x0c060e34(iVar1,0xfcf);
      return 0;
    }
  }
  return 0xffffffff;
}



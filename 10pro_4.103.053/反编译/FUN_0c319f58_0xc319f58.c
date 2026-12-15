// FUN_0c319f58 @ 0xc319f58  (thumb)

uint FUN_0c319f58(undefined4 param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint unaff_r5;
  int unaff_r6;
  int in_r12;
  undefined1 *in_lr;
  
code_r0x0c319f58:
  uVar1 = param_3 & 8;
  if ((int)(param_3 << 0x1b) < 0) {
LAB_0c319e6c:
    if (uVar1 != 0) {
      if ((param_2 == in_r12) || (*(char *)(unaff_r6 + in_r12) == '\0')) {
        return param_3;
      }
      uVar1 = 0;
    }
    return uVar1;
  }
  if (uVar1 == 0) {
    param_3 = param_3 & 0x1c0 | unaff_r5 | 1;
    goto LAB_0c319f1e;
  }
LAB_0c319f62:
  param_3 = param_3 | unaff_r5;
LAB_0c319f1e:
  in_r12 = in_r12 + 1;
  if (param_2 == in_r12) {
    if ((param_3 & 8) != 0) {
      return param_3;
    }
    return 0;
  }
  in_lr = in_lr + 1;
  switch(*in_lr) {
  case 0x2b:
    uVar1 = 4;
    unaff_r5 = 4;
    break;
  default:
    goto FUN_0c319e68;
  case 0x2d:
    uVar1 = 4;
    unaff_r5 = 0x84;
    break;
  case 0x2e:
    uVar1 = 0x10;
    unaff_r5 = 0x10;
    break;
  case 0x30:
    uVar1 = 8;
    unaff_r5 = 8;
    break;
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
    uVar1 = 8;
    unaff_r5 = 0x108;
    break;
  case 0x45:
  case 0x65:
    uVar1 = 0x20;
    unaff_r5 = uVar1;
  }
  switch(param_3 & 3 | uVar1) {
  case 4:
    goto FUN_0c319e62;
  default:
    goto FUN_0c319e68;
  case 6:
    if ((param_3 & 0x3c) != 0) goto FUN_0c319e68;
    param_3 = param_3 | 4;
    goto LAB_0c319f1e;
  case 8:
    if ((int)(param_3 << 0x1b) < 0) {
      param_3 = param_3 & 0x1c0 | 0x11;
    }
  case 9:
    param_3 = unaff_r5 | param_3 | 0x40;
    goto LAB_0c319f1e;
  case 10:
    param_3 = param_3 | 0x48;
    goto LAB_0c319f1e;
  case 0x10:
    goto code_r0x0c319f58;
  case 0x20:
  case 0x21:
    break;
  }
  if ((param_3 & 8) == 0) {
    return 0;
  }
  param_3 = param_3 & 0x1c0 | 2;
  goto LAB_0c319f1e;
FUN_0c319e62:
  if ((param_3 & 0x3c) != 0) {
FUN_0c319e68:
    uVar1 = param_3 & 8;
    goto LAB_0c319e6c;
  }
  goto LAB_0c319f62;
}



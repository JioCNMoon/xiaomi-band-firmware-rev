// FUN_0c319f44 @ 0xc319f44  (thumb)

uint FUN_0c319f44(undefined4 param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint unaff_r5;
  int unaff_r6;
  int in_r12;
  undefined1 *in_lr;
  
code_r0x0c319f44:
  param_3 = unaff_r5 | param_3 | 0x40;
LAB_0c319f1e:
  in_r12 = in_r12 + 1;
  if (param_2 == in_r12) {
    if ((param_3 & 8) == 0) {
      return 0;
    }
    return param_3;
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
    if ((param_3 & 0x3c) == 0) goto LAB_0c319f62;
    break;
  case 6:
    if ((param_3 & 0x3c) == 0) {
      param_3 = param_3 | 4;
      goto LAB_0c319f1e;
    }
    break;
  case 8:
    goto FUN_0c319f38;
  case 9:
    goto code_r0x0c319f44;
  case 10:
    param_3 = param_3 | 0x48;
    goto LAB_0c319f1e;
  case 0x10:
    if ((int)(param_3 << 0x1b) < 0) goto code_r0x0c319e6c;
    if ((param_3 & 8) == 0) {
      param_3 = param_3 & 0x1c0 | unaff_r5 | 1;
    }
    else {
LAB_0c319f62:
      param_3 = param_3 | unaff_r5;
    }
    goto LAB_0c319f1e;
  case 0x20:
  case 0x21:
    goto FUN_0c319f10;
  }
FUN_0c319e68:
code_r0x0c319e6c:
  uVar1 = param_3 & 8;
  if (uVar1 != 0) {
    if ((param_2 == in_r12) || (*(char *)(unaff_r6 + in_r12) == '\0')) {
      return param_3;
    }
    uVar1 = 0;
  }
  return uVar1;
FUN_0c319f10:
  if ((param_3 & 8) == 0) {
    return 0;
  }
  param_3 = param_3 & 0x1c0 | 2;
  goto LAB_0c319f1e;
FUN_0c319f38:
  if ((int)(param_3 << 0x1b) < 0) {
    param_3 = param_3 & 0x1c0 | 0x11;
  }
  goto code_r0x0c319f44;
}



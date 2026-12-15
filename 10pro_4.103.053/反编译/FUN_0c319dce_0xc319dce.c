// FUN_0c319dce @ 0xc319dce  (thumb)

uint FUN_0c319dce(undefined4 param_1,int param_2,uint *param_3,int *param_4)

{
  uint uVar1;
  uint uVar2;
  uint unaff_r4;
  int unaff_r5;
  undefined1 *in_lr;
  
code_r0x0c319dce:
  unaff_r4 = unaff_r4 | 0x48;
LAB_0c319cea:
  unaff_r5 = unaff_r5 + 1;
  if (param_2 == unaff_r5) goto FUN_0c319cf0;
  in_lr = in_lr + 1;
  switch(*in_lr) {
  case 0x2b:
    uVar2 = 4;
    uVar1 = 4;
    break;
  default:
    goto FUN_0c319cf0;
  case 0x2d:
    uVar2 = 4;
    uVar1 = 0x84;
    break;
  case 0x2e:
    uVar2 = 0x10;
    uVar1 = 0x10;
    break;
  case 0x30:
    uVar2 = 8;
    uVar1 = 8;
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
    uVar2 = 8;
    uVar1 = 0x108;
    break;
  case 0x45:
  case 0x65:
    uVar2 = 0x20;
    uVar1 = uVar2;
  }
  switch(unaff_r4 & 3 | uVar2) {
  case 4:
    if ((unaff_r4 & 0x3c) == 0) {
      unaff_r4 = unaff_r4 | uVar1;
      goto LAB_0c319cea;
    }
    break;
  case 6:
    if ((unaff_r4 & 0x3c) == 0) {
      unaff_r4 = unaff_r4 | 4;
      goto LAB_0c319cea;
    }
    break;
  case 8:
    if ((int)(unaff_r4 << 0x1b) < 0) {
      unaff_r4 = unaff_r4 & 0x1c0 | 0x11;
    }
  case 9:
    unaff_r4 = uVar1 | unaff_r4 | 0x40;
    goto LAB_0c319cea;
  case 10:
    goto code_r0x0c319dce;
  case 0x10:
    if ((unaff_r4 & 0x10) != 0) goto LAB_0c319cf4;
    if ((unaff_r4 & 8) == 0) {
      unaff_r4 = unaff_r4 & 0x1c0 | uVar1 | 1;
    }
    else {
      unaff_r4 = unaff_r4 | uVar1;
    }
    goto LAB_0c319cea;
  case 0x20:
  case 0x21:
    if ((unaff_r4 & 8) == 0) goto LAB_0c319cf4;
    unaff_r4 = unaff_r4 & 0x1c0 | 2;
    goto LAB_0c319cea;
  }
FUN_0c319cf0:
LAB_0c319cf4:
  uVar1 = unaff_r4 & 8;
  *param_3 = unaff_r4;
  if (uVar1 != 0) {
    uVar1 = 1;
  }
  *param_4 = unaff_r5;
  return uVar1;
}



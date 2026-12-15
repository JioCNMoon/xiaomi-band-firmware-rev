// FUN_0c319dbe @ 0xc319dbe  (thumb)

uint FUN_0c319dbe(undefined4 param_1,int param_2,uint *param_3,int *param_4)

{
  uint uVar1;
  uint unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  undefined1 *in_lr;
  
code_r0x0c319dbe:
  uVar1 = unaff_r4 & 8;
  if ((unaff_r4 & 0x10) != 0) {
LAB_0c319cf4:
    *param_3 = unaff_r4;
    if (uVar1 != 0) {
      uVar1 = 1;
    }
    *param_4 = unaff_r5;
    return uVar1;
  }
  if (uVar1 == 0) {
    unaff_r4 = unaff_r4 & 0x1c0 | unaff_r6 | 1;
  }
  else {
    unaff_r4 = unaff_r4 | unaff_r6;
  }
LAB_0c319cea:
  unaff_r5 = unaff_r5 + 1;
  if (param_2 == unaff_r5) goto FUN_0c319cf0;
  in_lr = in_lr + 1;
  switch(*in_lr) {
  case 0x2b:
    uVar1 = 4;
    unaff_r6 = 4;
    break;
  default:
    goto FUN_0c319cf0;
  case 0x2d:
    uVar1 = 4;
    unaff_r6 = 0x84;
    break;
  case 0x2e:
    uVar1 = 0x10;
    unaff_r6 = 0x10;
    break;
  case 0x30:
    uVar1 = 8;
    unaff_r6 = 8;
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
    unaff_r6 = 0x108;
    break;
  case 0x45:
  case 0x65:
    uVar1 = 0x20;
    unaff_r6 = uVar1;
  }
  switch(unaff_r4 & 3 | uVar1) {
  case 4:
    if ((unaff_r4 & 0x3c) == 0) {
      unaff_r4 = unaff_r4 | unaff_r6;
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
    unaff_r4 = unaff_r6 | unaff_r4 | 0x40;
    goto LAB_0c319cea;
  case 10:
    unaff_r4 = unaff_r4 | 0x48;
    goto LAB_0c319cea;
  case 0x10:
    goto code_r0x0c319dbe;
  case 0x20:
  case 0x21:
    uVar1 = unaff_r4 & 8;
    if (uVar1 != 0) goto code_r0x0c319ce2;
    goto LAB_0c319cf4;
  }
FUN_0c319cf0:
  uVar1 = unaff_r4 & 8;
  goto LAB_0c319cf4;
code_r0x0c319ce2:
  unaff_r4 = unaff_r4 & 0x1c0 | 2;
  goto LAB_0c319cea;
}



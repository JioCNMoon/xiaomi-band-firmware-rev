//  @ 0xc343d08  (thumb)

void FUN_0c343d08(int param_1)

{
  int iVar1;
  uint unaff_r4;
  uint unaff_r5;
  
  do {
    if (*(int *)(unaff_r4 - 8) == 0) {
LAB_0c343d94:
      iVar1 = FUN_0c3413d0(7);
      if (iVar1 != 0) {
        func_0x0c06b0e8(7,0x2c6ffaf2);
        iVar1 = FUN_0c3413d0(7);
        if (iVar1 != 0) {
          func_0x0c06b0e8(7,0x2c6ffb0a,*(undefined1 *)(unaff_r4 - 0xd),
                          *(undefined1 *)(unaff_r4 - 0xe));
        }
      }
    }
    else {
      if (param_1 != 0) {
        func_0x0c06b0e8(7,0x2c6ffa61);
      }
      if ((*(int *)(unaff_r4 - 8) << 0x1e < 0) && (iVar1 = FUN_0c3413d0(7), iVar1 != 0)) {
        func_0x0c06b0e8(7,0x2c6ffa79);
      }
      if ((*(int *)(unaff_r4 - 8) << 0x1d < 0) && (iVar1 = FUN_0c3413d0(7), iVar1 != 0)) {
        func_0x0c06b0e8(7,0x2c6ffa91);
      }
      if ((*(int *)(unaff_r4 - 8) << 0x1c < 0) && (iVar1 = FUN_0c3413d0(7), iVar1 != 0)) {
        func_0x0c06b0e8(7,0x2c6ffaaa);
      }
      if ((*(int *)(unaff_r4 - 8) << 0x1b < 0) && (iVar1 = FUN_0c3413d0(7), iVar1 != 0)) {
        func_0x0c06b0e8(7,0x2c6ffac2);
      }
      iVar1 = FUN_0c3413d0(7);
      if (-1 < *(int *)(unaff_r4 - 8) << 0x1a) goto LAB_0c343d94;
      if (iVar1 != 0) {
        func_0x0c06b0e8(7,0x2c6ffada);
        goto LAB_0c343d94;
      }
    }
    iVar1 = FUN_0c3413d0(7);
    if (unaff_r5 <= unaff_r4) {
      if (iVar1 != 0) {
        func_0x0c06b0e8(7,0x2c6ffb6b);
      }
      return;
    }
    switch(*(undefined1 *)(unaff_r4 + 0x14)) {
    case 0:
      if (iVar1 == 0) goto LAB_0c343cee;
      goto code_r0x0c343ce8;
    case 1:
      break;
    case 2:
      break;
    case 3:
      break;
    case 4:
      break;
    default:
      goto LAB_0c343cee;
    }
    if (iVar1 != 0) {
code_r0x0c343ce8:
      func_0x0c06b0e8(7);
    }
LAB_0c343cee:
    iVar1 = FUN_0c3413d0(7);
    if (iVar1 != 0) {
      func_0x0c06b0e8(7,0x2c6ffa41,*(undefined4 *)(unaff_r4 + 0x18));
    }
    param_1 = FUN_0c3413d0(7);
    unaff_r4 = unaff_r4 + 0x20;
  } while( true );
}



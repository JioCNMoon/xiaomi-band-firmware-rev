// FUN_0c048ca8 @ 0xc048ca8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c048ca8(uint param_1)

{
  uint uVar1;
  uint uStack_c;
  
  if (param_1 < 0x5b) {
    if (param_1 < 0x3d) {
      if (param_1 < 0x3b) {
        if (param_1 < 0x22) {
          if ((param_1 == 7) || ((param_1 != 0x1c && (param_1 == 5)))) {
            return 0x1fffffff;
          }
        }
        else {
          uVar1 = 1 << (param_1 - 0x22 & 0xff);
          if ((uVar1 & 0x101008d) != 0) {
            return 0xff;
          }
          if ((uVar1 & 0x808002) != 0) goto LAB_0c048db2;
          if (param_1 == 0x34) {
            return 0xf;
          }
        }
      }
    }
    else {
      uVar1 = 1 << (param_1 - 0x3d & 0xff);
      if ((uVar1 & 0x10410082) != 0) {
        return 0xff;
      }
      if ((uVar1 & 0x8208101) != 0) {
LAB_0c048db2:
        uStack_c = uRam2cce5b94 & 0xffffff;
        return uStack_c;
      }
      if (param_1 == 0x5a) {
        return 0x2cce1734;
      }
    }
  }
  else if ((param_1 - 0x5f & 0xff) < 0x18) {
    switch(param_1 - 0x5f) {
    case 0:
    case 1:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x16:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xd:
    case 0xe:
    case 0x15:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x17:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  return 0;
}



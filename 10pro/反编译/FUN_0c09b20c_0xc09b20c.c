// FUN_0c09b20c @ 0xc09b20c  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c09b20c(uint param_1)

{
  uint uVar1;
  
  if (param_1 < 0x14) {
    if (5 < param_1) {
      uVar1 = 1 << (param_1 & 0xff);
      if ((uVar1 & 0x76040) != 0) {
        return 1;
      }
      if ((uVar1 & 0x780) != 0) {
        uVar1 = func_0x0c0c7c80();
        if (uVar1 != 0) {
          uVar1 = 1;
        }
        return uVar1;
      }
      uVar1 = uVar1 & 0x88000;
      if ((uVar1 != 0) && (uVar1 = func_0x0c0c7c80(0xd), uVar1 != 0)) {
        uVar1 = 1;
      }
      return uVar1;
    }
  }
  else if ((param_1 - 0x15 & 0xff) < 0x1c) {
    switch(param_1 - 0x15) {
    case 0:
    case 1:
    case 2:
    case 0x1b:
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
      halt_baddata();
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
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
      halt_baddata();
    case 0x10:
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
      halt_baddata();
    case 0x11:
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
      halt_baddata();
    }
  }
  return 0;
}



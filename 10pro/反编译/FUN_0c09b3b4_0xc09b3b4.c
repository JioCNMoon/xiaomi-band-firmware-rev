// FUN_0c09b3b4 @ 0xc09b3b4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c09b3b4(uint param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  
  *param_3 = 1;
  *param_2 = 1;
  *param_4 = 4;
  if (param_1 < 0x7c) {
    if (param_1 < 100) {
      if (param_1 < 0xc) {
        switch(param_1) {
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 9:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 10:
        case 0xb:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        goto LAB_0c09b42a;
      }
      if (param_1 - 0xc < 0xd) {
        uVar1 = 1 << (param_1 & 0xff);
        if ((uVar1 & 0x120b000) != 0) goto LAB_0c09b41e;
        if ((uVar1 & 0x410000) != 0) goto code_r0x0c09b410;
        if ((uVar1 & 0x804000) != 0) goto LAB_0c09b42a;
      }
      goto LAB_0c09b482;
    }
    switch(param_1) {
    case 0x65:
      *param_3 = 4;
      *param_4 = 8;
      break;
    case 0x66:
      *param_3 = 2;
      *param_4 = 8;
      break;
    case 0x67:
      *param_4 = 1;
      break;
    case 0x68:
    case 0x69:
    case 0x6a:
    case 0x6b:
code_r0x0c09b410:
      *param_2 = 1;
      break;
    case 0x6c:
    case 0x6d:
    case 0x70:
    case 0x71:
    case 0x72:
LAB_0c09b41e:
      *param_2 = 2;
      break;
    case 0x6e:
    case 0x6f:
    case 0x73:
    case 0x74:
LAB_0c09b42a:
      *param_2 = 4;
      return;
    case 0x75:
      break;
    case 0x76:
    case 0x77:
    case 0x78:
    case 0x79:
    case 0x7a:
    case 0x7b:
      *param_2 = 3;
      break;
    default:
      goto LAB_0c09b4b0;
    }
  }
  else {
LAB_0c09b482:
    FUN_0c0a9fa0(3,0x2cb3693c,0x2b2,0x2cce1428,0x2cb36f78,param_1);
    param_3 = (undefined4 *)0x2b3;
    param_4 = (undefined4 *)0x2cce1428;
    FUN_0c0a9fa0(3,0x2cb3693c,0x2b3,0x2cce1428,0x2cb348d4,0x2cb96a90);
    FUN_0c0a8480();
LAB_0c09b4b0:
    *param_3 = 8;
    *param_4 = 8;
  }
  return;
}



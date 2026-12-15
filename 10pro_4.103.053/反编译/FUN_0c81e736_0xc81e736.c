// FUN_0c81e736 @ 0xc81e736  (thumb)

void FUN_0c81e736(void)

{
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r5;
  undefined4 *unaff_r8;
  
  if ((unaff_r8 != (undefined4 *)0x0) && ((undefined2 *)*unaff_r8 != (undefined2 *)0x0)) {
    switch(*(undefined2 *)*unaff_r8) {
    case 0x101:
      UNRECOVERED_JUMPTABLE = *(code **)(unaff_r5 + 0x6c);
      break;
    case 0x102:
                    /* WARNING: Could not recover jumptable at 0x0c81e866. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(unaff_r5 + 0x2c))();
      return;
    case 0x103:
      UNRECOVERED_JUMPTABLE = *(code **)(unaff_r5 + 0x34);
      break;
    case 0x104:
      UNRECOVERED_JUMPTABLE = *(code **)(unaff_r5 + 0x48);
      break;
    case 0x105:
    case 0x106:
    case 0x10b:
      UNRECOVERED_JUMPTABLE = *(code **)(unaff_r5 + 100);
      break;
    case 0x107:
    case 0x10f:
    case 0x110:
                    /* WARNING: Could not recover jumptable at 0x0c81e6d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(unaff_r5 + 0x24))();
      return;
    default:
      goto FUN_0c81e666;
    case 0x10a:
    case 0x10e:
      UNRECOVERED_JUMPTABLE = *(code **)(unaff_r5 + 0x3c);
      break;
    case 0x10c:
      UNRECOVERED_JUMPTABLE = *(code **)(unaff_r5 + 0x40);
      break;
    case 0x10d:
      UNRECOVERED_JUMPTABLE = *(code **)(unaff_r5 + 0x60);
      break;
    case 0x111:
    case 0x112:
    case 0x113:
    case 0x114:
    case 0x115:
    case 0x116:
    case 0x117:
      UNRECOVERED_JUMPTABLE = *(code **)(unaff_r5 + 0x58);
      break;
    case 0x118:
    case 0x119:
    case 0x11a:
      UNRECOVERED_JUMPTABLE = *(code **)(unaff_r5 + 0x54);
      break;
    case 0x11b:
      UNRECOVERED_JUMPTABLE = *(code **)(unaff_r5 + 0x68);
      break;
    case 0x11c:
      UNRECOVERED_JUMPTABLE = *(code **)(unaff_r5 + 0x5c);
      break;
    case 0x11d:
      UNRECOVERED_JUMPTABLE = *(code **)(unaff_r5 + 0x44);
      break;
    case 0x11e:
      UNRECOVERED_JUMPTABLE = *(code **)(unaff_r5 + 0x4c);
      break;
    case 0x11f:
    case 0x120:
      UNRECOVERED_JUMPTABLE = *(code **)(unaff_r5 + 0x50);
      break;
    case 0x121:
    case 0x122:
    case 0x123:
    case 0x124:
    case 0x125:
      UNRECOVERED_JUMPTABLE = *(code **)(unaff_r5 + 0x78);
    }
                    /* WARNING: Could not recover jumptable at 0x0c81e6e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccafc48,0x2ccc1534);
FUN_0c81e666:
  return;
}



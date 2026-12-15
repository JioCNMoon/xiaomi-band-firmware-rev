// FUN_0c81e70e @ 0xc81e70e  (thumb)

void FUN_0c81e70e(void)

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
      UNRECOVERED_JUMPTABLE = *(code **)(unaff_r5 + 0x34);
      break;
    case 0x103:
      UNRECOVERED_JUMPTABLE = *(code **)(unaff_r5 + 0x38);
      break;
    case 0x104:
    case 0x105:
                    /* WARNING: Could not recover jumptable at 0x0c81e6d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(unaff_r5 + 0x24))();
      return;
    default:
      goto FUN_0c81e666;
    }
                    /* WARNING: Could not recover jumptable at 0x0c81e6e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccafc6c,0x2ccc1534);
FUN_0c81e666:
  return;
}



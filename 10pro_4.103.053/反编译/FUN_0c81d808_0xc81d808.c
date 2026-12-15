// FUN_0c81d808 @ 0xc81d808  (thumb)

void FUN_0c81d808(void)

{
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r5;
  undefined4 *unaff_r8;
  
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
                    /* WARNING: Could not recover jumptable at 0x0c81d7d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(unaff_r5 + 0x24))();
    return;
  default:
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c81d7dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



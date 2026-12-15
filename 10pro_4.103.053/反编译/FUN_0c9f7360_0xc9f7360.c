// FUN_0c9f7360 @ 0xc9f7360  (thumb)

void FUN_0c9f7360(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_2 != 0) && (param_3 != 0)) {
    switch(param_4) {
    case 0x37:
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0xc);
      uVar1 = *(undefined4 *)(param_1 + 0x1c);
      break;
    case 0x38:
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x34);
      uVar1 = *(undefined4 *)(param_1 + 0x44);
      break;
    case 0x39:
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x5c);
      uVar1 = *(undefined4 *)(param_1 + 0x6c);
      break;
    case 0x3a:
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x84);
      uVar1 = *(undefined4 *)(param_1 + 0x94);
      break;
    case 0x3b:
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0xac);
      uVar1 = *(undefined4 *)(param_1 + 0xbc);
      break;
    default:
      goto LAB_0c9f7378;
    }
                    /* WARNING: Could not recover jumptable at 0x0c9f738e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(uVar1);
    return;
  }
LAB_0c9f7378:
  return;
}



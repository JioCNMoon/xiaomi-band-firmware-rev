// FUN_0caf8a60 @ 0xcaf8a60  (thumb)

undefined4 FUN_0caf8a60(undefined2 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 != (undefined2 *)0x0) {
    switch(param_2) {
    case 1:
    case 2:
    case 5:
    case 0xf:
      uVar1 = 0x40200000;
      break;
    default:
      uVar1 = 0x40000000;
      break;
    case 4:
      uVar1 = 0x40400000;
      break;
    case 6:
      uVar1 = 0x40800000;
    }
    *param_1 = (short)param_2;
    *(undefined4 *)(param_1 + 6) = uVar1;
    *(undefined4 *)(param_1 + 4) = uVar1;
    return 0;
  }
  return 1;
}



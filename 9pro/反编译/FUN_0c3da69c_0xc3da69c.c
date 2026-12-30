// FUN_0c3da69c @ 0xc3da69c  (thumb)

undefined4 FUN_0c3da69c(int param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  
  switch((uint)(param_1 << 4) >> 0x1c) {
  case 0:
    *param_2 = 0;
    return 0;
  case 1:
    uVar1 = 1;
    break;
  case 2:
    uVar1 = 2;
    break;
  case 3:
    uVar1 = 3;
    break;
  case 4:
    uVar1 = 4;
    break;
  case 5:
    uVar1 = 8;
    break;
  case 6:
    uVar1 = 9;
    break;
  case 7:
    uVar1 = 5;
    break;
  case 8:
    uVar1 = 6;
    break;
  case 9:
    uVar1 = 7;
    break;
  default:
    return 0xffffffff;
  }
  *param_2 = uVar1;
  return 0;
}



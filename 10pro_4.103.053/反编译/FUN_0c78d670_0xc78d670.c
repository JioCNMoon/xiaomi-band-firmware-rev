// FUN_0c78d670 @ 0xc78d670  (thumb)

void FUN_0c78d670(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  func_0x0c595e00(param_2,0,0x40);
  switch(param_1) {
  case 1:
    uVar1 = 0x2cc94e00;
    break;
  case 2:
    uVar1 = 0x2cc94b98;
    break;
  case 3:
    uVar1 = 0x2cc94e18;
    break;
  case 4:
    uVar1 = 0x2cc94e30;
    break;
  case 5:
    uVar1 = 0x2cc94e48;
    break;
  default:
    goto LAB_0c78d6a8;
  }
  uVar1 = FUN_0ca41974(uVar1);
  FUN_0ca46938(param_2,0x40,0x2cbe8de4,uVar1);
LAB_0c78d6a8:
  uVar1 = FUN_0ca41974(0x2cc94e60);
  *(undefined4 *)(param_2 + 0x40) = uVar1;
  return;
}



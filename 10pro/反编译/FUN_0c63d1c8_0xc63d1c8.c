// FUN_0c63d1c8 @ 0xc63d1c8  (thumb)

void FUN_0c63d1c8(undefined4 param_1,char *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = param_3;
  FUN_0c130d20(7,0x2cc0ebd4,0x2cbfc1cc,param_1,param_3);
  switch(param_1) {
  case 0:
  case 1:
  case 2:
  case 6:
  case 0xc:
    break;
  default:
    FUN_0c130d20(3,0x2cc0ec24,param_1,param_3,uVar1);
    break;
  case 5:
    FUN_0c130d20(7,0x2cc0ec00,0x2cbfc1cc,param_2,uVar1);
    FUN_0c5ed29c(param_2);
    return;
  case 7:
    FUN_0c63d0e4(param_2,param_3,3);
    FUN_0c5f9738(1);
    return;
  case 10:
    if ((*param_2 == '\0') || (*param_2 == '\x01')) {
      FUN_0c5ed220(3);
    }
    break;
  case 0xb:
    if ((*param_2 == '\0') || (*param_2 == '\x01')) {
      FUN_0c5ed220(2);
    }
    break;
  case 0x13:
    FUN_0c130d20(6,0x2cc0ec10);
    return;
  }
  return;
}



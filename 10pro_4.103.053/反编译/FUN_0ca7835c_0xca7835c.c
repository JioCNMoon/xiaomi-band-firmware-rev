// FUN_0ca7835c @ 0xca7835c  (thumb)

undefined4 FUN_0ca7835c(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if ((*param_1 == 0) || (*(char *)(*param_1 + 1) != '\x02')) {
    uVar1 = 0xffff9f00;
  }
  else {
    switch(param_2) {
    case 0:
      param_1[3] = 0xca77b49;
      param_1[4] = 0xca77b6d;
      break;
    case 1:
      param_1[3] = 0xca77bc9;
      param_1[4] = 0xca77d05;
      break;
    case 2:
      param_1[3] = 0xca77bf5;
      param_1[4] = 0xca77c25;
      break;
    case 3:
      param_1[3] = 0xca77c7d;
      param_1[4] = 0xca77cc1;
      break;
    case 4:
      param_1[3] = 0;
      param_1[4] = 0xca77ca5;
      break;
    default:
      return 0xffff9f80;
    }
    uVar1 = 0;
  }
  return uVar1;
}



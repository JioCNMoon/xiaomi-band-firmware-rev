// FUN_0c0a9078 @ 0xc0a9078  (thumb)

int FUN_0c0a9078(int *param_1,undefined4 param_2,int param_3)

{
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
LAB_0c0a90b8:
    param_3 = -0x5100;
  }
  else {
    switch(*(undefined1 *)(*param_1 + 4)) {
    case 3:
      param_3 = FUN_0c0a8ffc(param_1[1]);
      break;
    case 4:
      if (param_3 != 0) {
        param_3 = AlgoSportCounter(param_1[1]);
      }
      break;
    case 5:
    case 6:
      param_3 = FUN_0c0a85dc(param_1[1]);
      break;
    case 7:
    case 8:
      if (param_3 != 0) {
        param_3 = FUN_0c0af13c(param_1[1]);
      }
      break;
    default:
      goto LAB_0c0a90b8;
    }
  }
  return param_3;
}



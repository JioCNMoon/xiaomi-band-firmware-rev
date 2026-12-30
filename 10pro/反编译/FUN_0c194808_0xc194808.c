// FUN_0c194808 @ 0xc194808  (thumb)

void FUN_0c194808(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 == 0) {
    return;
  }
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    switch(*(undefined1 *)(*param_1 + 4)) {
    case 3:
      FUN_0c195264();
      iVar1 = param_1[1];
      break;
    case 4:
      FUN_0c19d970();
      iVar1 = param_1[1];
      break;
    case 5:
    case 6:
      FUN_0c19ecb4();
      iVar1 = param_1[1];
      break;
    case 7:
    case 8:
      FUN_0c1a06f0();
      aod_alarm_cb(param_1[1]);
      goto LAB_0c19483c;
    case 9:
      FUN_0c199c88();
      iVar1 = param_1[1];
      break;
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
      FUN_0c1a00f8();
      iVar1 = param_1[1];
    }
    aod_alarm_cb(iVar1);
  }
LAB_0c19483c:
  if (param_1[2] != 0) {
    FUN_0c1996f0(param_1[2],(uint)*(byte *)(*param_1 + 6) << 1,param_3,*param_1,param_4);
    aod_alarm_cb(param_1[2]);
  }
  FUN_0c1996f0(param_1,0xc);
  return;
}



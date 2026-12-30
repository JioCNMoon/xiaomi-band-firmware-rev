// FUN_0c2fed8e @ 0xc2fed8e  (thumb)

void FUN_0c2fed8e(undefined4 *param_1,int param_2)

{
  if ((param_1 != (undefined4 *)0x0) && (param_1[5] == 0)) {
    if (param_1[3] != 0) {
      FUN_0c30bd24(*param_1,param_1[1],param_1[6],param_1[4],1);
      param_1[3] = 0;
    }
    if (param_2 != 0) {
      *param_1 = 0;
    }
  }
  return;
}



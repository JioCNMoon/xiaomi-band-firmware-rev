/* InformationalParam @ 0xc30964c */

void InformationalParam(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *unaff_r4;
  
  *unaff_r4 = param_4;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
  }
  func_0x0c6888b8();
  return;
}


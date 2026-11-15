/* FvHvK @ 0xc2affdc */

void FvHvK(int *param_1,undefined4 param_2)

{
  *(undefined4 *)(*param_1 + 0x18) = param_2;
  (**(code **)*param_1)();
  return;
}


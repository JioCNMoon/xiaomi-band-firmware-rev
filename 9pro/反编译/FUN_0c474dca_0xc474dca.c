// FUN_0c474dca @ 0xc474dca  (thumb)

void FUN_0c474dca(undefined4 *param_1)

{
  undefined4 *apuStack_14 [2];
  
  apuStack_14[0] = param_1;
  FUN_0c18779a(param_1[5],apuStack_14);
  (**(code **)*param_1)(param_1);
  if (*(char *)((int)param_1 + 0x11) != '\0') {
    FUN_0c17fdac(param_1[3]);
    param_1[3] = 0;
  }
  FUN_0c2fdba4(param_1[1]);
  param_1[1] = 0xffffffff;
  return;
}



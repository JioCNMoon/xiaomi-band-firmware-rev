// FUN_0cb59d22 @ 0xcb59d22  (thumb)

void FUN_0cb59d22(short *param_1)

{
  short sVar1;
  
  sVar1 = param_1[1];
  param_1[2] = sVar1;
  param_1[1] = *param_1;
  *param_1 = sVar1 + *param_1;
  return;
}



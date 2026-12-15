// FUN_0cb3e1e6 @ 0xcb3e1e6  (thumb)

void FUN_0cb3e1e6(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  param_1[1] = 1;
  if (*param_1 < 1) {
    puVar1 = (undefined4 *)FUN_0cb3e180();
  }
  else {
    puVar1 = (undefined4 *)param_1[2];
  }
  *puVar1 = param_2;
  return;
}



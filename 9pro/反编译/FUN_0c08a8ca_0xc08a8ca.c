// FUN_0c08a8ca @ 0xc08a8ca  (thumb)

void FUN_0c08a8ca(undefined1 *param_1,int param_2)

{
  undefined1 *puVar1;
  
  puVar1 = param_1 + param_2;
  for (; (((param_1 < puVar1 && (*param_1 = 0, param_1 + 1 < puVar1)) &&
          (param_1[1] = 0, param_1 + 2 < puVar1)) && (param_1[2] = 0, param_1 + 3 < puVar1));
      param_1 = param_1 + 4) {
    param_1[3] = 0;
  }
  return;
}



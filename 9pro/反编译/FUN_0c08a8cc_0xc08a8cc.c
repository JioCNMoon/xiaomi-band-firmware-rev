// FUN_0c08a8cc @ 0xc08a8cc  (thumb)

void FUN_0c08a8cc(undefined1 *param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  undefined1 *puVar1;
  
  puVar1 = param_1 + param_2;
  for (; (((param_1 < puVar1 && (*param_1 = param_4, param_1 + 1 < puVar1)) &&
          (param_1[1] = param_4, param_1 + 2 < puVar1)) &&
         (param_1[2] = param_4, param_1 + 3 < puVar1)); param_1 = param_1 + 4) {
    param_1[3] = param_4;
  }
  return;
}



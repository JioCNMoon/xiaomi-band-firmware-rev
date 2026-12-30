// FUN_0c3bec68 @ 0xc3bec68  (thumb)

void FUN_0c3bec68(undefined4 *param_1,int param_2)

{
  if (((param_1 != (undefined4 *)0x0) && (param_2 != 0)) && ((code *)*param_1 != (code *)0x0)) {
    (*(code *)*param_1)(param_2,param_1[5]);
    param_1[6] = param_2;
    *(undefined4 **)(param_2 + 0x24) = param_1;
  }
  return;
}



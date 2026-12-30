// FUN_0c9e2570 @ 0xc9e2570  (thumb)

void FUN_0c9e2570(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  int unaff_r4;
  
  do {
    param_3 = param_3 + 1;
    if (*param_3 == 0) {
      *(undefined4 *)(unaff_r4 + param_4 * 4 + 0x204) = param_1;
      return;
    }
    param_4 = param_4 + 1;
  } while (param_4 != 0x1e);
  FUN_0c130d20(3,0x2ccb7ee8,0x2ccb7dfc,0x2cdc05f4);
  return;
}



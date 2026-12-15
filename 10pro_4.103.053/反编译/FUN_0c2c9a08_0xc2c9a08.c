// FUN_0c2c9a08 @ 0xc2c9a08  (thumb)

void FUN_0c2c9a08(undefined4 *param_1)

{
  if (param_1[3] != 0) {
    (**(code **)(iRam200d31b8 + 0x48))();
    param_1[3] = 0;
    param_1[5] = 0;
    FUN_0c2c9728(param_1 + 8);
    (*pcRam200d3014)(*param_1);
    *param_1 = 0;
    (*pcRam200d3014)(param_1[1]);
    param_1[1] = 0;
  }
  return;
}



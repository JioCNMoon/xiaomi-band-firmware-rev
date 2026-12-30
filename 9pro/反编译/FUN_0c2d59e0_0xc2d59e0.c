// FUN_0c2d59e0 @ 0xc2d59e0  (thumb)

void FUN_0c2d59e0(undefined4 param_1,int param_2)

{
  if (param_2 == 0x12) {
    (**(code **)(iRam200a1d40 + 0xc))();
    FUN_0c42ba40();
  }
  else if ((param_2 == 0x15) && (cRam200ab9f0 != '\0')) {
    reduce_brightness(&UNK_0c357421,param_1);
  }
  return;
}



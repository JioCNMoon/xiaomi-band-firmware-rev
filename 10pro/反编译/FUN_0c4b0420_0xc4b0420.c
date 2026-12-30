// FUN_0c4b0420 @ 0xc4b0420  (thumb)

void FUN_0c4b0420(int param_1,int param_2)

{
  if (param_2 != 0x12) {
    return;
  }
  FUN_0c4f8e10();
  (**(code **)(iRam200eb688 + 0xc))(param_1);
  if (*(int *)(param_1 + 0x3c) != 0) {
    FUN_0c4b0304();
  }
  return;
}



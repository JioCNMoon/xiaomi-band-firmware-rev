// FUN_0c4fb2fc @ 0xc4fb2fc  (thumb)

void FUN_0c4fb2fc(int param_1,int param_2)

{
  if (param_2 != 0x12) {
    return;
  }
  FUN_0c4f8e10();
  (**(code **)(iRam200eb688 + 0xc))(param_1);
  if (*(int *)(param_1 + 0x3c) != 0) {
    feature_dump_obj();
  }
  return;
}



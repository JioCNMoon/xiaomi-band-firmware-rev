// FUN_0c37c4e4 @ 0xc37c4e4  (thumb)

void FUN_0c37c4e4(int *param_1,int param_2)

{
  if (param_1[0x95] == param_2) {
    (**(code **)(*param_1 + 0x140))();
    param_1[0x95] = 0;
  }
  else if (param_1[0x96] == param_2) {
    (**(code **)(*param_1 + 0x140))();
    param_1[0x96] = 0;
  }
  else {
    FUN_0c38613c();
  }
  return;
}



// FUN_0cafb63c @ 0xcafb63c  (thumb)

undefined4 FUN_0cafb63c(int param_1,uint param_2)

{
  if (param_1 != 0) {
    if (param_2 == 0) {
      param_2 = 0x3c;
    }
    if (param_2 < 0x1e) {
      param_2 = 0x1e;
    }
    *(char *)(param_1 + 0x24) = (char)param_2;
    return 0;
  }
  return 1;
}



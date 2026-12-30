// FUN_0c228758 @ 0xc228758  (thumb)

undefined4 FUN_0c228758(int *param_1)

{
  if ((char)param_1[2] != '\0') {
    return 0;
  }
  *(int **)(*param_1 + 8) = param_1;
  FUN_0c21b874(*param_1 + 8,&UNK_0c2e7e8d);
  return 0;
}



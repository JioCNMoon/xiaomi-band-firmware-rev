//  @ 0xc30ad68  (thumb)

int FUN_0c30ad68(int param_1)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 0x78) == 4)) {
    param_1 = *(int *)(param_1 + 0x80);
    get_hr(param_1);
  }
  return param_1;
}



/* April @ 0xc7f970c */

void April(int *param_1,int param_2)

{
  int iVar1;
  
  *(char *)((param_2 >> 0xe) + 0xe) = (char)param_1;
  if (-1 < param_1[0xb] << 0x1c) {
    return;
  }
  param_1[0xb] = param_1[0xb] & 0xfffffff7;
  iVar1 = *param_1;
  if ((char)param_1[0xc] != '\x05') {
    (**(code **)(iVar1 + 0x34))();
    return;
  }
  if (*(code **)(iVar1 + 0x38) == pcRam0c7f975c) {
    (**(code **)(iVar1 + 0x10))();
  }
  else {
    (**(code **)(iVar1 + 0x38))();
  }
  *(undefined1 *)(param_1 + 0xc) = 6;
  return;
}


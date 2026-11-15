// report_file_parse @ 0xc043ba8  (thumb)

int report_file_parse(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  do {
    if ((int)(param_1 << 0x1f) < 0) {
      if (param_1 == 1) {
        return param_4;
      }
      return -0x26;
    }
    param_4 = param_4 + 1;
    param_1 = param_1 >> 1;
  } while (param_4 != 0x1f);
  if (param_1 == 0) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = -7;
  }
  return iVar1;
}



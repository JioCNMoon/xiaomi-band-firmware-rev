// FUN_0c2d513c @ 0xc2d513c  (thumb)

bool FUN_0c2d513c(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  char in_OV;
  
  if (param_1 == 0) {
    if (*(char *)(param_2 + 8) == '6') {
      uRam200cd75c = 0;
    }
    return false;
  }
  if (in_OV == '\0') {
    return param_4 >> 0x1c == 0;
  }
  return false;
}



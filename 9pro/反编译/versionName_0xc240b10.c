// versionName @ 0xc240b10  (thumb)

void versionName(int param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  char in_NG;
  char in_OV;
  
  if (in_NG == in_OV) {
    if (99 < param_1) {
      param_3 = 2;
    }
    *(int *)(param_4 + 0x44) = param_1;
    if (99 < param_1) {
      *(undefined1 *)(param_4 + 0x40) = param_3;
    }
  }
  else {
    *(undefined1 *)(param_4 + 0x40) = 0;
    FUN_0c2408ac(param_4);
  }
  return;
}



// FUN_0c693afc @ 0xc693afc  (thumb)

undefined4
FUN_0c693afc(undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  char in_ZR;
  
  if (in_ZR == '\0') {
    param_3 = *param_1;
  }
  param_1[1] = param_3;
  param_1[2] = param_4;
  *(short *)(param_1 + 0x24) = (short)param_4;
  param_1[3] = 0x10000;
  *(undefined2 *)((int)param_1 + 0x92) = param_2;
  FUN_0c693aa4(param_1 + 0x25);
  FUN_0c693aa4(param_1 + 0x33);
  return 0;
}



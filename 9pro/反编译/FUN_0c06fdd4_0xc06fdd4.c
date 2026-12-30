// FUN_0c06fdd4 @ 0xc06fdd4  (thumb)

void FUN_0c06fdd4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int extraout_r1;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c064b8a(0x2c5e5b16,0xbd,0,param_4,param_4);
    param_2 = extraout_r1;
  }
  if ((cRam200b1ab0 != '\0') && (cRam200b1ac8 != '\0')) {
    FUN_0c45beb8(param_2);
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}



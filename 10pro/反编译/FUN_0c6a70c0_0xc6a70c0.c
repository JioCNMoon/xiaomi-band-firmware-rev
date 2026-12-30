// FUN_0c6a70c0 @ 0xc6a70c0  (thumb)

undefined4 FUN_0c6a70c0(float param_1,undefined4 param_2,float param_3,int param_4)

{
  int in_fpscr;
  float in_s15;
  
  if (in_fpscr < 0) {
    *(float *)(param_4 + 0x5c) = param_1;
    *(float *)(param_4 + 0x24) = (param_1 - param_3) + in_s15;
    *(undefined1 *)(param_4 + 0x48) = 1;
    return 2;
  }
  return 0;
}



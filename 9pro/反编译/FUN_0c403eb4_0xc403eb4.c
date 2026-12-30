// FUN_0c403eb4 @ 0xc403eb4  (thumb)

void FUN_0c403eb4(float param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
                 ,undefined4 param_6,undefined4 param_7)

{
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  float extraout_s12;
  
  if (-1 < (int)((uint)(*(float *)(param_4 + 0xaf8) < -200.0) << 0x1f)) {
    FUN_0c3ff898(param_4,0,param_6,param_7,param_7);
    FUN_0c3ff898(extraout_s1,param_4,1);
    FUN_0c3ff898(extraout_s2,param_4,2);
    param_2 = extraout_s1_00;
    param_3 = extraout_s2_00;
    param_1 = extraout_s12;
  }
  *(char *)(param_4 + 0xcd0) = *(char *)(param_4 + 0xcd0) + '\x01';
  *(float *)(param_4 + 0xaf8) = param_1;
  *(undefined4 *)(param_4 + 0xafc) = param_2;
  *(undefined4 *)(param_4 + 0xb00) = param_3;
  return;
}



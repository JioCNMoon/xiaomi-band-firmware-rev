// FUN_0c77e100 @ 0xc77e100  (thumb)

undefined4 FUN_0c77e100(float param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int aiStack_30 [5];
  
  if (((param_2 != 0) && (param_3 != 0)) && (-1 < (int)((uint)(param_1 < 0.0) << 0x1f))) {
    if (param_1 == 1.0 || param_1 < 1.0 != NAN(param_1)) {
      aiStack_30[0] = 0;
      aiStack_30[1] = 0;
      aiStack_30[2] = 0;
      aiStack_30[3] = 0;
      func_0x0c5972e0(param_2,aiStack_30);
      aiStack_30[0] =
           (int)((float)(longlong)aiStack_30[0] +
                (float)(longlong)((aiStack_30[2] - aiStack_30[0]) + 1) * (1.0 - param_1));
      uVar1 = func_0x0c595df0(aiStack_30,param_3,0x7fff);
      return uVar1;
    }
  }
  FUN_0ca9d35c(param_1);
  FUN_0ca4ef40(3,0,0x2cc90ad4,0x2cca1904,0x2cddd9a4,param_2,param_3);
  return 0;
}



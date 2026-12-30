// FUN_0c4cb0f4 @ 0xc4cb0f4  (thumb)

undefined4 FUN_0c4cb0f4(float param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  int aiStack_30 [4];
  
  if (((param_2 != 0) && (param_3 != 0)) && (-1 < (int)((uint)(param_1 < 0.0) << 0x1f))) {
    if (param_1 == 1.0 || param_1 < 1.0 != NAN(param_1)) {
      aiStack_30[0] = 0;
      aiStack_30[1] = 0;
      aiStack_30[2] = 0;
      aiStack_30[3] = 0;
      func_0x0c4c8768(param_2,aiStack_30);
      aiStack_30[0] =
           (int)((float)(longlong)aiStack_30[0] +
                (float)(longlong)((aiStack_30[2] - aiStack_30[0]) + 1) * (1.0 - param_1));
      uVar1 = func_0x0c4c8428(aiStack_30,param_3,0x7fff);
      return uVar1;
    }
  }
  uVar2 = FUN_0c67ddfc(param_1);
  FUN_0c130d20(3,0x2cbb479c,0x2cb7aa24,0x2cd27f0c,param_2,param_3,uVar2);
  return 0;
}



// FUN_0c4c1388 @ 0xc4c1388  (thumb)

float FUN_0c4c1388(float param_1,float param_2,float param_3,undefined4 param_4,float param_5)

{
  float fVar1;
  char in_NG;
  char in_OV;
  undefined8 uVar2;
  
  if (((in_NG != in_OV) || (param_1 != 0.0)) &&
     ((param_2 < 0.0 != NAN(param_2) || (param_2 != 0.0)))) {
    uVar2 = FUN_0c486028(param_1);
    uVar2 = FUN_0c4860d8((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0x54442d18,0x401921fb);
    FUN_0c48632c(0,0x3ff00000,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
    fVar1 = (float)FUN_0c4866c8();
    fVar1 = (1.0 / param_2) / (fVar1 + 1.0 / param_2);
    param_3 = fVar1 * param_3 + (1.0 - fVar1) * param_5;
  }
  return param_3;
}



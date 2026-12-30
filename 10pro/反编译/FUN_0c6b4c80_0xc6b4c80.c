// FUN_0c6b4c80 @ 0xc6b4c80  (thumb)

undefined4
FUN_0c6b4c80(undefined4 param_1,int param_2,short param_3,float param_4,undefined4 param_5,
            undefined4 param_6,float param_7,float param_8,float param_9,float param_10)

{
  float *unaff_r4;
  float unaff_r5;
  float *pfVar1;
  float unaff_r6;
  float *pfVar2;
  float fVar3;
  
  unaff_r4[param_2 + 0x22] = param_4;
  *unaff_r4 = (float)(uint)unaff_r4[0xae];
  unaff_r4[1] = unaff_r6;
  unaff_r4[2] = unaff_r5;
  *(ushort *)(unaff_r4 + 0x9d) = param_3 + 1U;
  unaff_r4[0x9e] = (float)((int)unaff_r4[0x9e] + 1);
  if (0x77 < (ushort)(param_3 + 1U)) {
    pfVar2 = unaff_r4 + 4;
    pfVar1 = unaff_r4 + 0x22;
    FUN_0c6b3ec4(pfVar2,pfVar1);
    FUN_0c6b3f70(unaff_r4[0x9c],pfVar2,pfVar1);
    param_7 = 0.0;
    param_9 = 0.0;
    FUN_0c6b4960(&param_7,&param_8,pfVar2);
    FUN_0c6b4890(&param_9,&param_10,pfVar1);
    if ((((int)((uint)(param_8 < 3.0) << 0x1f) < 0) && ((int)((uint)(param_10 < 2.0) << 0x1f) < 0))
       && ((fVar3 = unaff_r4[0xb2], fVar3 == 0.0 ||
           (((fVar3 != 0.0 && fVar3 < 0.0 == NAN(fVar3) &&
             ((int)((uint)(param_8 < unaff_r4[0xb3]) << 0x1f) < 0)) && (param_10 <= unaff_r4[0xb5]))
           )))) {
      unaff_r4[0xb3] = param_8;
      unaff_r4[0xb5] = param_10;
      unaff_r4[0xb2] = param_7;
      unaff_r4[0xb4] = param_9;
    }
    *(undefined2 *)(unaff_r4 + 0x9d) = 0;
  }
  unaff_r4[3] = (float)((int)unaff_r4[3] + 1);
  return 0;
}



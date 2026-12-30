// FUN_0c03fc10 @ 0xc03fc10  (thumb)

undefined4 FUN_0c03fc10(float param_1,int param_2)

{
  undefined4 uVar1;
  float in_s15;
  float fVar2;
  undefined4 uStack_48;
  float fStack_44;
  undefined1 auStack_40 [4];
  float fStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_28;
  
  fVar2 = (param_1 / in_s15) * 3.1415927;
  uVar1 = func_0x0c04cd8c(fVar2);
  fVar2 = (float)func_0x0c04cfb4(fVar2);
  FUN_0c0005d8(auStack_40,0,0x28);
  fStack_44 = -fVar2;
  uStack_28 = 0x3f800000;
  uStack_48 = uVar1;
  fStack_3c = fVar2;
  uStack_38 = uVar1;
  FUN_0c03faec(param_2,&uStack_48);
  param_1 = param_1 + *(float *)(param_2 + 0x2c);
  if (param_1 < 360.0 == NAN(param_1)) {
    param_1 = param_1 - (float)((((uint)(0.0 < param_1) * (int)param_1) / 0x168) * 0x168);
  }
  *(float *)(param_2 + 0x2c) = param_1;
  return 0;
}



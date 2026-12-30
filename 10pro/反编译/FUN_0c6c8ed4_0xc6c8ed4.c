// FUN_0c6c8ed4 @ 0xc6c8ed4  (thumb)

void FUN_0c6c8ed4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  float fVar2;
  ushort *unaff_r4;
  int unaff_r8;
  undefined8 uVar3;
  undefined8 unaff_d8;
  float unaff_s18;
  
  FUN_0c36f218(param_1,0x2ccd1ea8,param_3,unaff_r4[3]);
  uVar1 = FUN_0c67ddfc(-((float)((ulonglong)unaff_d8 >> 0x20) - (float)*unaff_r4 / unaff_s18) *
                       1.5452 + 3992.2175);
  uVar3 = FUN_0c681464(uVar1);
  uVar3 = FUN_0c67db3c(0x40000000,0x404f978d,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  _fusion_center_update_image((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0xa0000000,0x3fe8b923);
  fVar2 = (float)FUN_0c67e49c();
  if ((fVar2 != 0.0 && fVar2 < 0.0 == NAN(fVar2)) && ((int)(fVar2 - (float)unaff_d8) + 0xeU < 0x1d))
  {
    *(float *)(unaff_r8 + 0x10) = fVar2;
  }
  FUN_0c36f218(2,0x2ccd1ea8,0x2ccd21f7);
  FUN_0c36f218(2,0x2ccd1ea8,0x2ccd2197,*unaff_r4);
  FUN_0c36f218(2,0x2ccd1ea8,0x2ccd21af,unaff_r4[1]);
  FUN_0c36f218(2,0x2ccd1ea8,0x2ccd21c7,unaff_r4[2]);
  FUN_0c12aa44(0x2010a1f4,0x100,0x2ccd21df);
  FUN_0c130d20(6,0x2cb7198c,0x2cb71984,0x2ccd1ea8);
  return;
}



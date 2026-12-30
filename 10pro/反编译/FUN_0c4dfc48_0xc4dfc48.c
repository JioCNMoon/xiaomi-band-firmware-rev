// FUN_0c4dfc48 @ 0xc4dfc48  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_0c4dfc48(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  float in_s13;
  uint in_s15;
  uint uVar1;
  float fVar2;
  undefined8 uVar3;
  undefined4 uStack00000008;
  uint uStack0000000c;
  
  fVar2 = ((float)in_s15 * in_s13) / (float)param_4;
  uStack00000008 = param_3;
  uStack0000000c = param_4;
  FUN_0c67ddfc(fVar2);
  FUN_0c130d20(6,0x2cbba318,_FUN_0c4dfcf4,0x2cd2a7fc);
  uVar1 = (uint)(0.0 < fVar2 * 1000.0) * (int)(fVar2 * 1000.0);
  if (4 < uVar1 % 10) {
    uVar3 = FUN_0c67ddfc(fVar2 * 100.0,uVar1 * -0x33333333);
    fusion_center_subscribe_all((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x3fe00000);
    FUN_0c67e40c();
    uVar3 = FUN_0c67ddd8();
    _fusion_center_update_image((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x40590000);
    fVar2 = (float)FUN_0c67e49c();
  }
  return fVar2;
}



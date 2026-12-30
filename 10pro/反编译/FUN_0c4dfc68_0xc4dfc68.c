// FUN_0c4dfc68 @ 0xc4dfc68  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_0c4dfc68(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  float unaff_s16;
  undefined8 uVar2;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  uStack00000000 = param_1;
  uStack00000004 = param_2;
  FUN_0c130d20(6,0x2cbba318,_FUN_0c4dfcf4,0x2cd2a7fc);
  uVar1 = (uint)(0.0 < unaff_s16 * 1000.0) * (int)(unaff_s16 * 1000.0);
  if (4 < uVar1 % 10) {
    uVar2 = FUN_0c67ddfc(unaff_s16 * 100.0,uVar1 * -0x33333333);
    fusion_center_subscribe_all((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x3fe00000);
    FUN_0c67e40c();
    uVar2 = FUN_0c67ddd8();
    _fusion_center_update_image((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x40590000);
    unaff_s16 = (float)FUN_0c67e49c();
  }
  return unaff_s16;
}



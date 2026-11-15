// event_track_active_stop @ 0xc41e830  (thumb)

void event_track_active_stop(void)

{
  uint unaff_r4;
  uint unaff_r5;
  float fVar1;
  float in_s14;
  float in_s15;
  uint uVar2;
  
  if ((unaff_r5 < 3) || ((unaff_r5 - 1 & unaff_r5) != 0)) {
    fVar1 = (float)func_0x0c488238(in_s15 / in_s14);
    uVar2 = func_0x0c07c8dc((uint)(0.0 < fVar1) * (int)fVar1);
  }
  else {
    fVar1 = (float)func_0x0c488238(in_s15 / in_s14);
    uVar2 = (uint)(0.0 < fVar1) * (int)fVar1;
    if (1 < uVar2) {
      uVar2 = 1 << (0x20U - LZCOUNT(uVar2 - 1) & 0xff);
    }
  }
  if (uVar2 < unaff_r4) {
    uVar2 = unaff_r4;
  }
  if (uVar2 < unaff_r5) {
    FUN_0c41e710(uVar2);
  }
  return;
}



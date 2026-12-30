// lcdc_ldefaultcolor @ 0xc50493c  (thumb)

float lcdc_ldefaultcolor(void)

{
  int iVar1;
  float fVar2;
  undefined8 uVar3;
  
  fVar2 = fRam201174d4;
  iVar1 = FUN_0c3fe560();
  if (iVar1 != 2) {
    if (fRam201174d4 != 0.0 && fRam201174d4 < 0.0 == NAN(fRam201174d4)) {
      uVar3 = FUN_0c67ddd8((int)(fRam201174d4 * 10.0));
      _fusion_center_update_image((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x40240000);
      fVar2 = (float)FUN_0c67e49c();
    }
  }
  return fVar2;
}



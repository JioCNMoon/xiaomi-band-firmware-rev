// FUN_0c3e582c @ 0xc3e582c  (thumb)

void FUN_0c3e582c(uint param_1)

{
  uint uVar1;
  int unaff_r4;
  uint uVar2;
  uint *unaff_r5;
  uint unaff_r6;
  int in_r12;
  byte in_CY;
  
  uVar2 = unaff_r4 + (in_r12 >> 0x1f) + (uint)in_CY;
  uVar1 = (uVar2 - unaff_r5[1]) - (uint)(unaff_r6 < *unaff_r5);
  if (param_1 <= uVar1 && (uint)(unaff_r6 - *unaff_r5 < 1000000) <= param_1 - uVar1) {
    cRam2010bd01 = cRam2010bd01 + '\x01';
    FUN_0c3e5450();
    *unaff_r5 = unaff_r6;
    unaff_r5[1] = uVar2;
  }
  return;
}



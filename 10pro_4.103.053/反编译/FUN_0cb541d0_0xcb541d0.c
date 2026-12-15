// FUN_0cb541d0 @ 0xcb541d0  (thumb)

undefined8 FUN_0cb541d0(float param_1,float param_2,float *param_3)

{
  byte bVar1;
  undefined4 in_fpscr;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  
  bVar1 = (byte)((uint)in_fpscr >> 0x18);
  uVar3 = uRam2ce9b968;
  fVar2 = fRam2ce9b96c;
  if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == (bVar1 >> 4 & 1)) {
    fVar4 = param_1 * 0.5 * param_2;
    fVar5 = *param_3;
    fVar2 = (float)FUN_0ca9f248(fVar4);
    uVar3 = FUN_0caa3cac(fVar4);
    fVar2 = (1.0 / param_2) * fVar5 * fVar2;
  }
  return CONCAT44(fVar2,uVar3);
}



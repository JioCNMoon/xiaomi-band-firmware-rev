// FUN_0cad6f70 @ 0xcad6f70  (thumb)

float FUN_0cad6f70(int param_1,int param_2,int param_3)

{
  uint uVar1;
  float fVar2;
  
  uVar1 = param_1 - 1U & 0xff;
  if (uVar1 < 4) {
    fVar2 = *(float *)(uVar1 * 4 + 0x2ce47c70);
  }
  else {
    fVar2 = 0.5;
  }
  return ((float)(longlong)param_2 + (float)(longlong)param_2) * fVar2 *
         (float)((uint)(param_3 == 1) * 0x3f666666 + (uint)(param_3 != 1) * 0x3f800000);
}



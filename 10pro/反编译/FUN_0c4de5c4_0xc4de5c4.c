// FUN_0c4de5c4 @ 0xc4de5c4  (thumb)

uint FUN_0c4de5c4(int param_1,int param_2,int param_3,uint param_4)

{
  int *unaff_r7;
  int in_lr;
  float fVar1;
  float in_s10;
  float fVar2;
  float in_s11;
  float fVar3;
  float in_s15;
  float unaff_s16;
  
  fVar1 = unaff_s16 / in_s15;
  fVar2 = in_s10 + (float)(longlong)(int)((param_4 & 0xff) - in_lr) * fVar1;
  fVar3 = in_s11 + (float)(longlong)(int)(((param_4 << 0x10) >> 0x18) - param_1) * fVar1;
  unaff_r7[1] = (uint)(0.0 < fVar2) * (int)fVar2;
  fVar1 = (float)(longlong)param_2 + (float)(longlong)(param_3 - param_2) * fVar1;
  *unaff_r7 = (uint)(0.0 < fVar3) * (int)fVar3;
  return (uint)CONCAT11((char)*unaff_r7,(char)unaff_r7[1]) |
         ((uint)(0.0 < fVar1) * (int)fVar1 & 0xff) << 0x10;
}



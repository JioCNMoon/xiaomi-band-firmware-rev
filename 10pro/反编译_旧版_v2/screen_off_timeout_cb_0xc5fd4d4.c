// screen_off_timeout_cb @ 0xc5fd4d4  (FUN_0c3a2658)

void screen_off_timeout_cb(uint param_1,byte *param_2,int *param_3)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  float fVar4;
  
  if (param_1 < 0x3d) {
    iVar3 = 1;
    uVar1 = param_1 & 0xff;
  }
  else {
    fVar4 = (float)FPRoundInt((float)param_1 / 60.0,0x20,1,0);
    iVar3 = (uint)(0.0 < fVar4) * (int)fVar4;
    fVar4 = (float)FPRoundInt((float)param_1 / fVar4,0x20,1,0);
    uVar1 = (uint)(0.0 < fVar4) * (int)fVar4 & 0xff;
  }
  *param_3 = iVar3;
  *param_2 = (byte)uVar1;
  func_0x0c130d20(6,0x2cc02824,0x2cb3d264,0x2cd455f4,param_1,*param_3,uVar1);
  bVar2 = *param_2;
  if (0x3b < bVar2) {
    bVar2 = 0x3c;
  }
  *param_2 = bVar2;
  return;
}



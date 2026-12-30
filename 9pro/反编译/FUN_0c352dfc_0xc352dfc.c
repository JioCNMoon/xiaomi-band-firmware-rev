// FUN_0c352dfc @ 0xc352dfc  (thumb)

float FUN_0c352dfc(float param_1,int param_2)

{
  short sVar1;
  float fVar2;
  
  sVar1 = *(short *)(param_2 + 0x10);
  if (sVar1 == 0x1e) {
    fVar2 = (float)FUN_0c48c478(param_1 * 1.5707963);
  }
  else {
    fVar2 = 1.0;
    if (sVar1 == 0x1f) {
      fVar2 = (float)FUN_0c48c24c(param_1 * 3.1415925);
      fVar2 = (fVar2 - 1.0) * -0.5;
    }
    else if (sVar1 == 0x1d) {
      fVar2 = (float)FUN_0c48c24c(param_1 * 1.5707963);
      fVar2 = 1.0 - fVar2;
    }
  }
  return fVar2;
}



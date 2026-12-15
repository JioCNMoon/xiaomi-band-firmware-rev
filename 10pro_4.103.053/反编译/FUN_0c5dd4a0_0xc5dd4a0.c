// FUN_0c5dd4a0 @ 0xc5dd4a0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c5dd4a0(float param_1,int param_2)

{
  float fVar1;
  float fVar2;
  
  if (param_2 == 2) {
    fVar2 = 0.03125;
    fVar1 = _FUN_0c5dd4d0;
  }
  else {
    fVar2 = 0.125;
    fVar1 = _FUN_0c5dd4d4;
  }
  return (int)((param_1 / fVar1) * fVar2);
}



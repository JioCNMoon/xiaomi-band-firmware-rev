// FUN_0c3da1fc @ 0xc3da1fc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c3da1fc(float param_1,int param_2)

{
  float fVar1;
  float fVar2;
  
  if (param_2 == 2) {
    fVar2 = 0.03125;
    fVar1 = _FUN_0c3da22c;
  }
  else {
    fVar2 = 0.125;
    fVar1 = _FUN_0c3da230;
  }
  return (int)((param_1 / fVar1) * fVar2);
}



// reset_watchface @ 0xc181268  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int reset_watchface(float param_1,int param_2)

{
  float fVar1;
  
  if (param_2 == 2) {
    param_1 = param_1 / _save_watchface_id;
    fVar1 = 0.03125;
  }
  else {
    param_1 = param_1 / _FUN_0c18129c;
    fVar1 = 0.125;
  }
  return (int)(param_1 * fVar1);
}



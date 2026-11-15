// reset_watchface @ 0xc181268  (thumb)

int reset_watchface(float param_1,int param_2)

{
  float fVar1;
  
  if (param_2 == 2) {
    param_1 = param_1 / 0.0005978;
    fVar1 = 0.03125;
  }
  else {
    param_1 = param_1 / 0.0023912;
    fVar1 = 0.125;
  }
  return (int)(param_1 * fVar1);
}



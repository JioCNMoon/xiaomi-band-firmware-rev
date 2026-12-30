// FUN_0c4171a0 @ 0xc4171a0  (thumb)

int FUN_0c4171a0(float param_1)

{
  bool bVar1;
  float in_s15;
  
  bVar1 = param_1 < in_s15 == (NAN(param_1) || NAN(in_s15));
  return (uint)(param_1 != in_s15 && bVar1) * (int)in_s15 +
         (uint)(param_1 == in_s15 || !bVar1) * (int)param_1;
}



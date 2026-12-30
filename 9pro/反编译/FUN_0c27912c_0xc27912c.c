// FUN_0c27912c @ 0xc27912c  (thumb)

float FUN_0c27912c(float param_1)

{
  bool bVar1;
  char in_NG;
  
  if ((in_NG != '\0') && (param_1 != -21474836.0 && param_1 < -21474836.0 == NAN(param_1))) {
    return param_1 * 100.0;
  }
  bVar1 = param_1 < 0.0 == NAN(param_1);
  return (float)((uint)(param_1 != 0.0 && bVar1) * 0x4f000000 +
                (uint)(param_1 == 0.0 || !bVar1) * -0x31000000);
}



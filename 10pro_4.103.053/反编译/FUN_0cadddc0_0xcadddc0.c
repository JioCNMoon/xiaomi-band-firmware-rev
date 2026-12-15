// FUN_0cadddc0 @ 0xcadddc0  (thumb)

undefined4 FUN_0cadddc0(float *param_1)

{
  undefined4 uVar1;
  float *pfVar2;
  undefined8 uVar3;
  float fVar4;
  float in_s15;
  
  pfVar2 = param_1 + 200;
  do {
    fVar4 = *param_1;
    param_1 = param_1 + 1;
    in_s15 = in_s15 + fVar4 * fVar4;
  } while (pfVar2 != param_1);
  uVar1 = FUN_0ca9d35c(in_s15 / 200.0);
  uVar3 = FUN_0c561530(uVar1);
  uVar1 = FUN_0ca9d9fc((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  return uVar1;
}



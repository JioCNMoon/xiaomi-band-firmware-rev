// FUN_0c0412d4 @ 0xc0412d4  (thumb)

float FUN_0c0412d4(float param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_1 * param_1 * param_1;
  fVar2 = param_1 * fVar1;
  return param_1 * 0.5 + 1.0 + -(param_1 * param_1) * 0.12445995 + fVar1 * 0.058032196 +
         -fVar2 * 0.025314478 + param_1 * fVar2 * 0.0059584137;
}



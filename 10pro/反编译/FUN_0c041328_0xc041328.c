// FUN_0c041328 @ 0xc041328  (thumb)

float FUN_0c041328(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = param_1 * param_1;
  fVar2 = fVar1 * param_1 * fVar1;
  fVar3 = fVar1 * fVar2;
  return param_1 + param_1 * fVar1 * 0.16605106 + fVar2 * 0.08404467 + fVar3 * 0.0023776176 +
         fVar1 * fVar3 * 0.10211922;
}



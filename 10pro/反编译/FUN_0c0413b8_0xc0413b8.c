// FUN_0c0413b8 @ 0xc0413b8  (thumb)

float FUN_0c0413b8(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = param_1 * param_1;
  fVar2 = fVar1 * param_1 * fVar1;
  fVar3 = fVar1 * fVar2;
  return param_1 + -(param_1 * fVar1) * 0.16664527 + fVar2 * 0.00831548 + -fVar3 * 0.00019344152 +
         fVar1 * fVar3 * 2.1810215e-06;
}



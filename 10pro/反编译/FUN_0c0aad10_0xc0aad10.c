// FUN_0c0aad10 @ 0xc0aad10  (thumb)

undefined8 FUN_0c0aad10(float *param_1,float *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FPRoundInt(param_2[1] * param_1[1] + *param_2 * *param_1 + param_1[2],0x20,4,0);
  uVar2 = FPRoundInt(param_2[1] * param_1[4] + *param_2 * param_1[3] + param_1[5],0x20,4,0);
  return CONCAT44(uVar2,uVar1);
}



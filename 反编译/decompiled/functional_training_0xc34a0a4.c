/* functional_training @ 0xc34a0a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void functional_training(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  uStack00000000 = param_1;
  uStack00000004 = param_2;
  func_0x0c130d74(6,_DAT_0c34a0f0);
  fVar2 = *(float *)(unaff_r7 + 0x18);
  fVar6 = *(float *)(unaff_r7 + 0x1c);
  fVar5 = *(float *)(unaff_r7 + 0x20);
  *unaff_r5 = 0;
  unaff_r5[1] = 0;
  fVar3 = *(float *)(unaff_r4 + 0x68);
  fVar4 = *(float *)(unaff_r4 + 0x6c);
  *(float *)(unaff_r7 + 0x18) = *(float *)(unaff_r4 + 100) + fVar2;
  *(float *)(unaff_r7 + 0x1c) = fVar3 + fVar6;
  *(float *)(unaff_r7 + 0x20) = fVar4 + fVar5;
  puVar1 = *(undefined4 **)(*(int *)(unaff_r4 + 0x150) + 0xc);
  (**(code **)*puVar1)(puVar1,0);
  (**(code **)(unaff_r4 + 0x10))(*(undefined4 *)(unaff_r4 + 0x1c),unaff_r7 + 0x10,0x18);
  return;
}


// FUN_0c345840 @ 0xc345840  (thumb)

void FUN_0c345840(undefined2 param_1,undefined4 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r7;
  float fVar2;
  float fVar3;
  float fVar4;
  
  uVar1 = *param_3;
  *(undefined2 *)(unaff_r7 + 8) = param_1;
  *(undefined2 *)(unaff_r7 + 0xc) = param_4;
  FUN_0c0e9b04(param_2,param_2,uVar1);
  fVar4 = (float)(longlong)(int)*(short *)(unaff_r7 + 10) * 0.15;
  fVar2 = (float)(longlong)(int)*(short *)(unaff_r7 + 8) * 0.15;
  fVar3 = (float)(longlong)(int)*(short *)(unaff_r7 + 0xc) * 0.15;
  *(float *)(unaff_r7 + 0x20) = fVar4 * 0.011902 + fVar2 * 1.032532 + fVar3 * 0.012146;
  *(float *)(unaff_r7 + 0x24) = fVar4 * 0.939209 + fVar2 * 0.011902 + fVar3 * 0.008728;
  *(float *)(unaff_r7 + 0x28) = fVar4 * 0.008728 + fVar2 * 0.012146 + fVar3 * 1.031616;
  (**(code **)(unaff_r4 + 0x10))(*(undefined4 *)(unaff_r4 + 0x1c),unaff_r7 + 0x18,0x20);
  return;
}



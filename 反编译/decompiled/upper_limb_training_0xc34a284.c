/* upper_limb_training @ 0xc34a284 */

void upper_limb_training(undefined4 param_1,undefined2 param_2,undefined2 param_3,uint param_4)

{
  undefined4 *puVar1;
  int unaff_r4;
  int unaff_r7;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  *(undefined2 *)(unaff_r7 + 8) = param_2;
  *(undefined2 *)(unaff_r7 + 10) = param_3;
  *(ushort *)(unaff_r7 + 0xc) = (ushort)((param_4 & 0xff) << 8) | (ushort)(param_4 >> 8) & 0xff;
  bobby_jump(unaff_r7 + 8);
  fVar5 = fRam0c34a2c4 / *(float *)(unaff_r4 + 0xcc);
  fVar2 = *(float *)(unaff_r4 + 0xd4);
  fVar4 = *(float *)(unaff_r4 + 0xdc);
  fVar3 = ((float)(longlong)(int)*(short *)(unaff_r7 + 0xc) / fVar5) / fRam0c34a2c8;
  fVar6 = ((float)(longlong)(int)*(short *)(unaff_r7 + 8) / fVar5) / fRam0c34a2c8;
  *(float *)(unaff_r7 + 0x1c) =
       *(float *)(unaff_r4 + 0xd8) +
       ((float)(longlong)(int)*(short *)(unaff_r7 + 10) / fVar5) / fRam0c34a2c8;
  *(float *)(unaff_r7 + 0x20) = fVar4 + fVar3;
  *(float *)(unaff_r7 + 0x18) = fVar6 + fVar2;
  puVar1 = *(undefined4 **)(*(int *)(unaff_r4 + 0x150) + 0xc);
  (**(code **)*puVar1)(puVar1,0);
  (**(code **)(unaff_r4 + 0x80))(*(undefined4 *)(unaff_r4 + 0x8c),unaff_r7 + 0x10,0x18);
  return;
}


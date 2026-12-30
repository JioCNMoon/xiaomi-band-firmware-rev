// FUN_0c347a34 @ 0xc347a34  (thumb)

void FUN_0c347a34(void)

{
  bool bVar1;
  undefined4 *puVar2;
  int unaff_r4;
  short unaff_r5;
  short *unaff_r7;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  
  unaff_r7[2] = unaff_r5;
  FUN_0c3469dc();
  FUN_0c346c5c();
  fVar3 = *(float *)(unaff_r4 + 0x5c);
  fVar4 = *(float *)(unaff_r4 + 100) +
          (float)(longlong)(int)*unaff_r7 * 9.80665 * fVar3 * 3.0517578e-05;
  fVar5 = (float)*(undefined8 *)(unaff_r4 + 0x68) +
          (float)(longlong)(int)unaff_r7[1] * 9.80665 * fVar3 * 3.0517578e-05;
  fVar3 = (float)((ulonglong)*(undefined8 *)(unaff_r4 + 0x68) >> 0x20) +
          (float)(longlong)(int)unaff_r7[2] * 9.80665 * fVar3 * 3.0517578e-05;
  iRam201070d4 = iRam201070d4 + (uint)(0xfffffffe < uRam201070d0);
  bVar1 = uRam201070d0 == 0x3b;
  uRam201070d0 = uRam201070d0 + 1;
  *(float *)(unaff_r7 + 8) = fVar4;
  *(float *)(unaff_r7 + 10) = fVar5;
  *(float *)(unaff_r7 + 0xc) = fVar3;
  if (bVar1 && iRam201070d4 == 0) {
    uVar6 = FUN_0c67ddfc(fVar4);
    FUN_0c67ddfc(fVar3);
    FUN_0c67ddfc(fVar5);
    FUN_0c130d20(6,0x2cb6cc64,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    uRam201070d0 = 0;
    iRam201070d4 = 0;
  }
  unaff_r7[0] = 0;
  unaff_r7[1] = 0;
  unaff_r7[2] = 0;
  FUN_0c3469dc();
  *(float *)(unaff_r7 + 0xe) = (float)(longlong)(int)*unaff_r7 * 0.001953125 + 23.0;
  puVar2 = *(undefined4 **)(*(int *)(unaff_r4 + 0x150) + 0xc);
  (**(code **)*puVar2)(puVar2,0);
  (**(code **)(unaff_r4 + 0x10))(*(undefined4 *)(unaff_r4 + 0x1c),unaff_r7 + 4,0x18);
  return;
}



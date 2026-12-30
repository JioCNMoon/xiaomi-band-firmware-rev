// FUN_0c347a4a @ 0xc347a4a  (thumb)

void FUN_0c347a4a(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int unaff_r4;
  undefined4 *unaff_r5;
  short *unaff_r7;
  byte in_CY;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  
  *unaff_r5 = param_2;
  fVar2 = *(float *)(unaff_r4 + 0x5c);
  fVar3 = *(float *)(unaff_r4 + 100) +
          (float)(longlong)(int)*unaff_r7 * 9.80665 * fVar2 * 3.0517578e-05;
  fVar4 = (float)*(undefined8 *)(unaff_r4 + 0x68) +
          (float)(longlong)(int)unaff_r7[1] * 9.80665 * fVar2 * 3.0517578e-05;
  fVar2 = (float)((ulonglong)*(undefined8 *)(unaff_r4 + 0x68) >> 0x20) +
          (float)(longlong)(int)unaff_r7[2] * 9.80665 * fVar2 * 3.0517578e-05;
  *(float *)(unaff_r7 + 8) = fVar3;
  *(float *)(unaff_r7 + 10) = fVar4;
  *(float *)(unaff_r7 + 0xc) = fVar2;
  unaff_r5[1] = param_3 + (uint)in_CY;
  if (param_4 == 0x3b && param_3 + (uint)in_CY == 0) {
    uVar5 = FUN_0c67ddfc(fVar3);
    FUN_0c67ddfc(fVar2);
    FUN_0c67ddfc(fVar4);
    FUN_0c130d20(6,0x2cb6cc64,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    *unaff_r5 = 0;
    unaff_r5[1] = 0;
  }
  unaff_r7[0] = 0;
  unaff_r7[1] = 0;
  unaff_r7[2] = 0;
  FUN_0c3469dc();
  *(float *)(unaff_r7 + 0xe) = (float)(longlong)(int)*unaff_r7 * 0.001953125 + 23.0;
  puVar1 = *(undefined4 **)(*(int *)(unaff_r4 + 0x150) + 0xc);
  (**(code **)*puVar1)(puVar1,0);
  (**(code **)(unaff_r4 + 0x10))(*(undefined4 *)(unaff_r4 + 0x1c),unaff_r7 + 4,0x18);
  return;
}



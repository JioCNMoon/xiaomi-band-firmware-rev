// FUN_0c58ebc0 @ 0xc58ebc0  (thumb)

void FUN_0c58ebc0(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  undefined8 uVar3;
  
  *(int *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + 1;
  fVar2 = *(float *)(param_1 + 0x6f0);
  if ((fVar2 < 65535.0 == NAN(fVar2)) &&
     (fVar2 = *(float *)(param_2 + 0xc), (int)((uint)(fVar2 < 65535.0) << 0x1f) < 0)) {
    uVar3 = FUN_0ca9d35c(ABS(fVar2));
    iVar1 = FUN_0ca9d92c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0xd2f1a9fc,0x3f50624d);
    if (iVar1 != 0) {
      *(float *)(param_1 + 0x6f0) = fVar2;
      *(float *)(param_1 + 0x71c) = fVar2;
    }
  }
  return;
}



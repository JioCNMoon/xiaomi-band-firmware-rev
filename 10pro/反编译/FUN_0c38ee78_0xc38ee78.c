// FUN_0c38ee78 @ 0xc38ee78  (thumb)

void FUN_0c38ee78(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  undefined8 uVar3;
  
  *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
  fVar2 = *(float *)(param_1 + 0x668);
  if ((fVar2 < 65535.0 == NAN(fVar2)) &&
     (fVar2 = *(float *)(param_2 + 0x14), (int)((uint)(fVar2 < 65535.0) << 0x1f) < 0)) {
    uVar3 = FUN_0c67ddfc(ABS(fVar2));
    iVar1 = FUN_0c67e3cc((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0xd2f1a9fc,0x3f50624d);
    if (iVar1 != 0) {
      *(float *)(param_1 + 0x668) = fVar2;
      *(float *)(param_1 + 0x6a4) = fVar2;
    }
  }
  return;
}



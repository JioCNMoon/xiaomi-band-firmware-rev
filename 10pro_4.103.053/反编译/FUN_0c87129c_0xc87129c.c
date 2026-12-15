// FUN_0c87129c @ 0xc87129c  (thumb)

void FUN_0c87129c(float param_1,int param_2,int param_3)

{
  uint uVar1;
  float fVar2;
  int iVar3;
  
  if (param_3 == 0) {
    (*(code *)0x1c074089)
              (*(undefined4 *)(param_2 + 4),
               (int)(((float)(longlong)(*(int *)(param_2 + 0x28) - *(int *)(param_2 + 0x14)) *
                     param_1) / 1000.0 + (float)(longlong)*(int *)(param_2 + 0x14) + 0.5));
    return;
  }
  if (param_3 != 1) {
    return;
  }
  fVar2 = ((float)(longlong)(*(int *)(param_2 + 0x2c) - *(int *)(param_2 + 0x18)) * param_1) /
          1000.0 + (float)(longlong)*(int *)(param_2 + 0x18);
  if (3.4028235e+38 < ABS(fVar2)) {
    uVar1 = 0;
  }
  else {
    iVar3 = (int)(fVar2 + 0.5);
    uVar1 = UnsignedSaturate(iVar3,8);
    UnsignedDoesSaturate(iVar3,8);
    uVar1 = uVar1 & 0xff;
  }
  (*(code *)0x2c59fd)(*(undefined4 *)(param_2 + 4),uVar1,0);
  return;
}



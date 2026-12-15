// FUN_0c1f5c3c @ 0xc1f5c3c  (thumb)

void FUN_0c1f5c3c(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar1 = FUN_0ca9d35c(*(float *)(param_2 + 0xc) * *(float *)(param_2 + 0xc) +
                       *(float *)(param_2 + 8) * *(float *)(param_2 + 8));
  uVar2 = FUN_0caa097c(uVar1);
  uVar1 = FUN_0ca9d9fc((int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  *(undefined4 *)(param_1 + 0x12) = uVar1;
  return;
}



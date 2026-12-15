// FUN_0c33daf0 @ 0xc33daf0  (thumb)

float FUN_0c33daf0(int param_1)

{
  int iVar1;
  float fVar2;
  
  if (*(int *)(param_1 + 0x204) != 0) {
    if (!NAN(*(float *)(param_1 + 0x24))) {
      return *(float *)(param_1 + 0x24);
    }
    iVar1 = FUN_0c33bd30(*(undefined4 *)(param_1 + 0x214));
    if (((iVar1 == 0) && (fVar2 = *(float *)(param_1 + 0x1c), !NAN(fVar2))) &&
       ((int)((uint)(fVar2 < 0.0) << 0x1f) < 0)) {
      return -fVar2;
    }
    iVar1 = FUN_0c33bd30(*(undefined4 *)(param_1 + 0x214));
    if (iVar1 != 0) {
      return 1.0;
    }
  }
  return 0.0;
}



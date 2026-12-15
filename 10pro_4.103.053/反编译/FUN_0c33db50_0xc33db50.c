// FUN_0c33db50 @ 0xc33db50  (thumb)

/* WARNING: Type propagation algorithm not settling */

bool FUN_0c33db50(int param_1)

{
  int iVar1;
  float fVar2;
  
  if ((*(uint *)(param_1 + 0x18) & 0x30000) == 0x20000) {
    return false;
  }
  if (*(int *)(param_1 + 0x204) == 0) {
    return false;
  }
  if (NAN(*(float *)(param_1 + 0x20))) {
    fVar2 = *(float *)(param_1 + 0x1c);
    if (fVar2 != 0.0 && fVar2 < 0.0 == NAN(fVar2)) {
      return true;
    }
  }
  else if (*(float *)(param_1 + 0x20) != 0.0) {
    return true;
  }
  if (NAN(*(float *)(param_1 + 0x24))) {
    iVar1 = FUN_0c33bd30(*(undefined4 *)(param_1 + 0x214));
    if (((iVar1 == 0) && (!NAN(*(float *)(param_1 + 0x1c)))) &&
       ((int)((uint)(*(float *)(param_1 + 0x1c) < 0.0) << 0x1f) < 0)) {
      return true;
    }
    return (bool)(*(byte *)(*(int *)(param_1 + 0x214) + 8) & 1);
  }
  return *(float *)(param_1 + 0x24) != 0.0;
}



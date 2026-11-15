// FUN_0c0b24ec @ 0xc0b24ec  (FUN_0c3a2658)

void FUN_0c0b24ec(int param_1,uint param_2)

{
  int iVar1;
  float fVar2;
  float in_s14;
  float fVar3;
  float fVar4;
  
  fVar4 = *(float *)(param_1 + 0x44);
  fVar2 = *(float *)(param_1 + 0x40);
  if (fVar2 != fVar4 && fVar2 < fVar4 == (NAN(fVar2) || NAN(fVar4))) {
    in_s14 = 360.0;
  }
  param_2 = param_2 & 3;
  fVar3 = fVar4;
  if (fVar2 != fVar4 && fVar2 < fVar4 == (NAN(fVar2) || NAN(fVar4))) {
    fVar3 = fVar4 + in_s14;
  }
  iVar1 = *(int *)(param_1 + 0x48);
  *(byte *)(param_1 + 0x54) = *(byte *)(param_1 + 0x54) & 0xf9 | (byte)(param_2 << 1);
  *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
  if (param_2 == 1) {
    fVar2 = (fVar2 + fVar3) * 0.5;
    func_0x0c0b162c(fVar2);
    func_0x0c0b1774(fVar2,param_1);
  }
  else if (param_2 == 2) {
    func_0x0c0b1774(fVar4);
  }
  else {
    func_0x0c0b162c();
  }
  if (iVar1 != *(int *)(param_1 + 0x48)) {
    if (*(int *)(param_1 + 0x50) <= iVar1) {
      iVar1 = *(int *)(param_1 + 0x50);
    }
    if (iVar1 < *(int *)(param_1 + 0x4c)) {
      iVar1 = *(int *)(param_1 + 0x4c);
    }
    if (*(int *)(param_1 + 0x48) != iVar1) {
      *(int *)(param_1 + 0x48) = iVar1;
      i0F(param_1);
    }
  }
  return;
}



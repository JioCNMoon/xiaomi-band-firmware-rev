// FUN_0c6b0234 @ 0xc6b0234  (thumb)

undefined4 FUN_0c6b0234(int param_1)

{
  float fVar1;
  float fVar2;
  
  if (param_1 != 0) {
    *(float *)(param_1 + 0x1d4) = *(float *)(param_1 + 0x1cc);
    *(float *)(param_1 + 0x1d0) = *(float *)(param_1 + 0x1c8);
    fVar1 = *(float *)(param_1 + 0x138);
    *(float *)(param_1 + 0x204) =
         *(float *)(param_1 + 0x204) + (*(float *)(param_1 + 0x1c8) - *(float *)(param_1 + 0x1cc));
    fVar2 = *(float *)(param_1 + 0x134);
    if (fVar1 != 120.0 && fVar1 < 120.0 == NAN(fVar1)) {
      *(undefined4 *)(param_1 + 0x138) = 0x42f00000;
    }
    if (fVar2 != 120.0 && fVar2 < 120.0 == NAN(fVar2)) {
      *(undefined4 *)(param_1 + 0x134) = 0x42f00000;
    }
    *(undefined4 *)(param_1 + 0x160) = *(undefined4 *)(param_1 + 0x15c);
    *(undefined4 *)(param_1 + 0x164) = *(undefined4 *)(param_1 + 0x158);
    *(undefined4 *)(param_1 + 0x1c8) = *(undefined4 *)(param_1 + 0x1a0);
    *(undefined4 *)(param_1 + 0x1cc) = *(undefined4 *)(param_1 + 0x1a0);
    *(undefined4 *)(param_1 + 0x13c) = *(undefined4 *)(param_1 + 0x138);
    *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(param_1 + 0x134);
    *(undefined4 *)(param_1 + 0x198) = *(undefined4 *)(param_1 + 0x194);
    *(undefined4 *)(param_1 + 0x194) = 0;
    return 0;
  }
  return 1;
}



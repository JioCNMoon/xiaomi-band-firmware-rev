// FUN_0c25b1f8 @ 0xc25b1f8  (thumb)

uint FUN_0c25b1f8(uint param_1)

{
  undefined1 uVar1;
  uint uVar2;
  float fVar4;
  uint uVar3;
  
  uVar2 = FUN_0c2606ac(7);
  if (uVar2 != 0) {
    if (param_1 < 9) {
      uVar1 = *(undefined1 *)(param_1 + 0x2c6b3728);
    }
    else {
      uVar1 = 1;
    }
    uVar3 = FUN_0c25abcc(uVar1,0);
    fVar4 = ((float)uVar3 / (float)uVar2) * 100.0;
    uVar2 = (uint)(0.0 < fVar4) * (int)fVar4;
  }
  return uVar2;
}



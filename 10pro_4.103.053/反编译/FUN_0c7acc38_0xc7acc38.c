// FUN_0c7acc38 @ 0xc7acc38  (thumb)

uint FUN_0c7acc38(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_1 - 1U < 5) {
    uVar3 = *(uint *)((param_1 - 1U) * 4 + 0x2cde45ac);
    uVar2 = (uVar3 << 8) >> 0x18;
    uVar1 = (uVar3 << 0x10) >> 0x18;
    uVar3 = uVar3 & 0xff;
  }
  else {
    uVar3 = 0xff;
    uVar1 = 0xff;
    uVar2 = 0xff;
  }
  return uVar3 | uVar1 << 8 | uVar2 << 0x10;
}



// FUN_0cb1aa46 @ 0xcb1aa46  (thumb)

void FUN_0cb1aa46(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 0;
  uVar3 = param_1 + 0x20;
  while (param_1 < uVar3) {
    uVar1 = *(uint *)(uVar3 - 4);
    *(uint *)(uVar3 - 4) = uVar2 | uVar1 >> 1;
    uVar2 = uVar1 << 0x1f;
    uVar3 = uVar3 - 4;
  }
  return;
}



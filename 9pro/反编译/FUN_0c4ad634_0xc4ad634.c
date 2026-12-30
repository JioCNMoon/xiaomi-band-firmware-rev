// FUN_0c4ad634 @ 0xc4ad634  (thumb)

void FUN_0c4ad634(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  
  puVar3 = *(uint **)(param_1 * 4 + 0x2c7ac29c);
  if ((param_1 == 5) && (cRam200eaa74 == '\0')) {
    uVar1 = param_3 + 1;
    uVar2 = param_2 + 1 | uVar1 * 0x10000;
  }
  else {
    uVar1 = param_2 | param_3 << 0x10;
    uVar2 = uVar1;
  }
  uVar2 = *puVar3 & 0xf000f800 | uVar2;
  if (param_1 == 3) {
    uVar1 = 0x40200000;
  }
  *puVar3 = uVar2;
  if (param_1 == 3) {
    *(uint *)(uVar1 + 0x44) = uVar2;
  }
  return;
}



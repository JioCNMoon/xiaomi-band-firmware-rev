// FUN_0c9de6ec @ 0xc9de6ec  (thumb)

void FUN_0c9de6ec(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = *(uint **)(param_1 * 4 + 0x2ce24624);
  if ((param_1 == 5) && (cRam20128460 == '\0')) {
    param_3 = param_3 + 1;
    param_2 = param_2 + 1;
  }
  uVar1 = param_3 << 0x10;
  if (param_1 == 3) {
    param_3 = 0x40200000;
  }
  uVar1 = *puVar2 & 0xf000f800 | param_2 | uVar1;
  *puVar2 = uVar1;
  if (param_1 == 3) {
    *(uint *)(param_3 + 0x44) = uVar1;
  }
  return;
}



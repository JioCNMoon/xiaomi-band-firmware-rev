// FUN_0c4ad51c @ 0xc4ad51c  (thumb)

void FUN_0c4ad51c(int param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = *(uint **)(param_1 * 4 + 0x2c7ac284);
  uVar2 = *puVar1;
  if (param_1 != 4) {
    uVar2 = uVar2 & 0xffff0000;
  }
  else {
    uVar2 = uVar2 & 0xffff;
  }
  if (param_1 != 4) {
    uVar2 = param_2 | uVar2;
  }
  else {
    uVar2 = uVar2 | param_2 << 0x10;
  }
  *puVar1 = uVar2;
  return;
}



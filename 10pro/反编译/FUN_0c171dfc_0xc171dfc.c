// FUN_0c171dfc @ 0xc171dfc  (thumb)

void FUN_0c171dfc(int param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = *(uint **)(param_1 * 4 + 0x2ccdade4);
  uVar2 = *puVar1;
  if (param_1 == 4) {
    uVar2 = uVar2 & 0xffff;
  }
  else {
    uVar2 = uVar2 & 0xffff0000;
  }
  if (param_1 == 4) {
    uVar2 = uVar2 | param_2 << 0x10;
  }
  else {
    uVar2 = param_2 | uVar2;
  }
  *puVar1 = uVar2;
  return;
}



// png_handle_zTXt @ 0xc16c624  (FUN_0c3a2658)

void png_handle_zTXt(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = param_1 & 1;
  uVar1 = (param_2 & 0xfffff) << 10;
  if (uVar2 != 0) {
    uVar2 = 0x400000;
    uRam40300084 = uRam40300084 & 0xc00003ff | uVar1;
  }
  if ((int)(param_1 << 0x1e) < 0) {
    uVar2 = uVar2 | 0x800000;
    uRam40300088 = uRam40300088 & 0xc00003ff | uVar1;
  }
  if ((param_1 & 4) != 0) {
    uVar2 = uVar2 | 0x1000000;
    uRam4030008c = uRam4030008c & 0xc00003ff | uVar1;
  }
  uRam403000b4 = uRam403000b4 & ~uVar2;
  func_0x0c16c5e0();
  uRam403000b4 = uRam403000b4 | uVar2;
  return;
}



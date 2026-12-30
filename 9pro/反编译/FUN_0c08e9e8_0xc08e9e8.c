// FUN_0c08e9e8 @ 0xc08e9e8  (thumb)

uint FUN_0c08e9e8(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = FUN_0c08e9c8(param_1 + 0x78);
  if ((uVar1 & 0xf000) != 0) {
    return uVar1;
  }
  uVar3 = (uint)*(byte *)(param_1 + 0xb0);
  if (uVar3 == 0) {
    iVar2 = func_0x0c434888(param_1 + 0x14);
    if (*(char *)(iVar2 + param_1 + 0x13) == '/') {
code_r0x0c08ea42:
      return uVar1 | 0x4000;
    }
  }
  else if (uVar3 - 0x32 < 5) {
    switch(uVar3) {
    case 0x33:
      return uVar1 | 0x2000;
    case 0x34:
      return uVar1 | 0x6000;
    case 0x35:
      goto code_r0x0c08ea42;
    case 0x36:
      return uVar1 | 0x1000;
    default:
      return uVar1 | 0xa000;
    }
  }
  return uVar1 | 0x8000;
}



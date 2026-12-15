// FUN_0c655e80 @ 0xc655e80  (thumb)

uint FUN_0c655e80(int param_1)

{
  uint uVar1;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc5647c,0x2cc5646c,0x2cdcb070);
    uVar1 = 0;
  }
  else if (*(char *)(param_1 + 0x102) == '\a') {
    uVar1 = ((uint)*(ushort *)(param_1 + 0x100) << 0x11) >> 0x1f;
  }
  else {
    uVar1 = ((uint)*(ushort *)(param_1 + 0x100) << 0x18) >> 0x1f;
  }
  return uVar1;
}



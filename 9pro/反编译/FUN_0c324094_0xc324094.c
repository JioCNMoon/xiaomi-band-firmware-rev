// FUN_0c324094 @ 0xc324094  (thumb)

uint FUN_0c324094(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = uRam200d52e4;
  uVar2 = param_1 & 1;
  if ((param_1 & 1) != 0) {
    for (; (uVar2 = uVar1, uVar1 != 0 && (*(ushort *)(uVar1 + 0x14) != param_1));
        uVar1 = *(uint *)(uVar1 - 8)) {
    }
  }
  return uVar2;
}



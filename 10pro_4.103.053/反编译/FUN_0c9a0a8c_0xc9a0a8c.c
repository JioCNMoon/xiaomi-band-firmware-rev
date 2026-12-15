// FUN_0c9a0a8c @ 0xc9a0a8c  (thumb)

uint FUN_0c9a0a8c(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (param_1 == 0x400) {
    return 1;
  }
  iVar2 = 0x2011ea04;
  uVar3 = (uint)bRam2011eb47;
  if ((param_1 & 0xff00) == 0x400) {
    param_1 = param_1 & 0xff;
  }
  if (uVar3 != 0) {
    uVar1 = 0;
    while (uVar1 = uVar1 + 1, *(byte *)(iVar2 + 0x18) != param_1) {
      iVar2 = iVar2 + 0x3c;
      if (uVar1 == uVar3) {
        return 0;
      }
    }
    uVar3 = (uint)(*(char *)(iVar2 + 0x19) == '\0');
  }
  return uVar3;
}



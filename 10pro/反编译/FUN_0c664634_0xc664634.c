// FUN_0c664634 @ 0xc664634  (thumb)

uint FUN_0c664634(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (param_1 == 0x400) {
    return 1;
  }
  iVar2 = 0x20127e98;
  uVar3 = (uint)bRam20127fdb;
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



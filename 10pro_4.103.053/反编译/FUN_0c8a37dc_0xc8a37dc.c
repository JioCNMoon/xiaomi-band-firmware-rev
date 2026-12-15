// FUN_0c8a37dc @ 0xc8a37dc  (thumb)

undefined4 FUN_0c8a37dc(uint param_1)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  
  if (0xfff < param_1) {
    return 1;
  }
  if ((0xeff < param_1 - 0x100) && (iVar1 = (**(code **)(iRam200eb21c + 4))(), iVar1 != 0)) {
    if (*(char *)(iVar1 + 0x17) == '\x03') {
      return 1;
    }
    if ((*(char *)(iVar1 + 0x17) == '\x04') && (puVar3 = *(ushort **)(iVar1 + 0x3c), *puVar3 != 0))
    {
      uVar4 = 0;
      do {
        iVar2 = (**(code **)(iRam200eade4 + 0xc))(*(undefined4 *)(puVar3 + (uVar4 + 2) * 2));
        uVar4 = uVar4 + 1;
        if (iVar2 != 0) {
          return 1;
        }
        puVar3 = *(ushort **)(iVar1 + 0x3c);
      } while (uVar4 < *puVar3);
    }
  }
  return 0;
}



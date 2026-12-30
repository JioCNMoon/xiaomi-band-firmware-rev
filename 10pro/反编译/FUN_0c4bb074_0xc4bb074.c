// FUN_0c4bb074 @ 0xc4bb074  (thumb)

int FUN_0c4bb074(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  
  puVar4 = (undefined1 *)0x200d47b8;
  puVar3 = (undefined1 *)0x200d47b8;
  do {
    iVar1 = FUN_0c4c05c8(*puVar3);
    if (iVar1 != 0) {
      iVar1 = *(int *)(puVar3 + 4);
      if (param_1 == iVar1) {
        if (iVar1 != 0x11) {
          return iVar1;
        }
        while (iVar1 = FUN_0c4c05c8(*puVar4), iVar1 == 0) {
          puVar4 = puVar4 + 0x40;
          if (puVar4 == (undefined1 *)0x200d48f8) {
            return 0x11;
          }
        }
        uVar2 = *(ushort *)(puVar4 + 8) - 0x80 & 0xffff;
        if (4 < uVar2) {
          return 0x11;
        }
        return *(int *)(uVar2 * 4 + 0x2cd26814);
      }
      goto LAB_0c4bb0c6;
    }
    puVar3 = puVar3 + 0x40;
  } while (puVar3 != (undefined1 *)0x200d48f8);
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = 0;
LAB_0c4bb0c6:
  FUN_0c130d20(3,0x2cbb0ed0,0x2cb7aa24,0x2cd26890,param_1,iVar1);
  return param_1;
}



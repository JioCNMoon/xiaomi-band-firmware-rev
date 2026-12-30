// FUN_0c4bacbc @ 0xc4bacbc  (thumb)

bool FUN_0c4bacbc(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  
  puVar2 = (undefined1 *)0x200d47b8;
  puVar3 = (undefined1 *)0x200d47b8;
  do {
    iVar1 = FUN_0c4c05c8(*puVar3);
    if (iVar1 != 0) {
      uVar4 = (uint)*(ushort *)(puVar3 + 8);
      goto LAB_0c4bacd8;
    }
    puVar3 = puVar3 + 0x40;
  } while (puVar3 != (undefined1 *)0x200d48f8);
  uVar4 = 0;
LAB_0c4bacd8:
  do {
    iVar1 = FUN_0c4c05c8(*puVar2);
    if (iVar1 != 0) {
      if ((((int)((uint)(byte)puVar2[0x19] << 0x1f) < 0) && (cRam201142a4 != '\0')) && (uVar4 == 3))
      {
        return false;
      }
      break;
    }
    puVar2 = puVar2 + 0x40;
  } while (puVar2 != (undefined1 *)0x200d48f8);
  if (1 < uVar4 - 2) {
    return (uVar4 & 0xfffffffd) == 0x81;
  }
  return true;
}



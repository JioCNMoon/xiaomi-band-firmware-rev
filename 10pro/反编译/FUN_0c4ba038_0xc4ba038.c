// FUN_0c4ba038 @ 0xc4ba038  (thumb)

undefined4 FUN_0c4ba038(void)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined1 *puVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  
  pcVar7 = (char *)0x200d47b8;
  puVar4 = (undefined1 *)0x200d47b8;
  do {
    iVar1 = FUN_0c4c05c8(*puVar4);
    if (iVar1 != 0) {
      iVar1 = *(int *)(puVar4 + 4);
      goto LAB_0c4ba05c;
    }
    puVar4 = puVar4 + 0x40;
  } while (puVar4 != (undefined1 *)0x200d48f8);
  iVar1 = 0;
LAB_0c4ba05c:
  puVar4 = (undefined1 *)0x200d47b8;
  do {
    iVar2 = FUN_0c4c05c8(*puVar4);
    puVar4 = puVar4 + 0x40;
    if (iVar2 != 0) break;
  } while (puVar4 != (undefined1 *)0x200d48f8);
  puVar4 = (undefined1 *)0x200d47b8;
  do {
    iVar2 = FUN_0c4c05c8(*puVar4);
    puVar4 = puVar4 + 0x40;
    if (iVar2 != 0) break;
  } while (puVar4 != (undefined1 *)0x200d48f8);
  puVar4 = (undefined1 *)0x200d47b8;
  do {
    iVar2 = FUN_0c4c05c8(*puVar4);
    puVar4 = puVar4 + 0x40;
    if (iVar2 != 0) break;
  } while (puVar4 != (undefined1 *)0x200d48f8);
  if (iVar1 == 0) {
    FUN_0c130d20(4,0x2cbb0c34,0x2cb7aa24,0x2cd26a90);
    return 0;
  }
  pcVar5 = (char *)0x200d47b8;
  do {
    iVar1 = FUN_0c4c05c8(*pcVar5);
    if (iVar1 != 0) {
      if (*pcVar5 == '\x06') {
        FUN_0c130d20(4,0x2cbb0c58,0x2cb7aa24,0x2cd26a90);
        return 0;
      }
      break;
    }
    pcVar5 = pcVar5 + 0x40;
  } while (pcVar5 != (char *)0x200d48f8);
  iVar1 = FUN_0c4c02dc();
  if (iVar1 == 0) {
    puVar4 = (undefined1 *)0x200d47b8;
    do {
      iVar1 = FUN_0c4c05c8(*puVar4);
      if (iVar1 != 0) {
        uVar6 = (uint)*(ushort *)(puVar4 + 8);
        goto LAB_0c4ba0bc;
      }
      puVar4 = puVar4 + 0x40;
    } while (puVar4 != (undefined1 *)0x200d48f8);
    uVar6 = 0;
LAB_0c4ba0bc:
    puVar4 = (undefined1 *)0x200d47b8;
    do {
      iVar1 = FUN_0c4c05c8(*puVar4);
      if (iVar1 != 0) {
        if ((((int)((uint)(byte)puVar4[0x19] << 0x1f) < 0) && (cRam201142a4 != '\0')) &&
           (uVar6 == 3)) goto LAB_0c4ba0dc;
        break;
      }
      puVar4 = puVar4 + 0x40;
    } while (puVar4 != (undefined1 *)0x200d48f8);
    if ((uVar6 - 2 < 2) || ((uVar6 & 0xfffffffd) == 0x81)) {
      do {
        iVar1 = FUN_0c4c05c8(*pcVar7);
        if (iVar1 != 0) {
          uVar3 = *(undefined2 *)(pcVar7 + 8);
          goto LAB_0c4ba128;
        }
        pcVar7 = pcVar7 + 0x40;
      } while (pcVar7 != (char *)0x200d48f8);
      uVar3 = 0;
LAB_0c4ba128:
      FUN_0c130d20(4,0x2cbb0cac,0x2cb7aa24,0x2cd26a90,uVar3,0);
      return 0;
    }
LAB_0c4ba0dc:
    do {
      iVar1 = FUN_0c4c05c8(*pcVar7);
      if (iVar1 != 0) {
        if (*pcVar7 != '\x03') {
          return 1;
        }
        FUN_0c130d20(4,0x2cbb0ce0,0x2cb7aa24,0x2cd26a90);
        return 0;
      }
      pcVar7 = pcVar7 + 0x40;
    } while (pcVar7 != (char *)0x200d48f8);
  }
  else {
    FUN_0c130d20(6,0x2cbb0c78,0x2cb7aa24,0x2cd26a90);
  }
  return 1;
}



// FUN_0c4bbb62 @ 0xc4bbb62  (thumb)

void FUN_0c4bbb62(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  char *pcVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  pcVar4 = (char *)0x200d47b8;
  FUN_0c981584(0xf001d,param_3);
  puVar3 = (undefined1 *)0x200d47b8;
  do {
    iVar1 = FUN_0c4c05c8(*puVar3);
    if (iVar1 != 0) {
      iVar1 = *(int *)(puVar3 + 4);
      goto LAB_0c4bbb8c;
    }
    puVar3 = puVar3 + 0x40;
  } while (puVar3 != (undefined1 *)0x200d48f8);
  iVar1 = 0;
LAB_0c4bbb8c:
  puVar3 = (undefined1 *)0x200d47b8;
  do {
    iVar2 = FUN_0c4c05c8(*puVar3);
    if (iVar2 != 0) {
      uVar5 = puVar3[1];
      goto FUN_0c4bbba0;
    }
    puVar3 = puVar3 + 0x40;
  } while (puVar3 != (undefined1 *)0x200d48f8);
  uVar5 = 0;
FUN_0c4bbba0:
  puVar3 = (undefined1 *)0x200d47b8;
  do {
    iVar2 = FUN_0c4c05c8(*puVar3);
    if (iVar2 != 0) {
      uVar6 = (undefined1)((uint)(*(int *)(puVar3 + 0x18) << 0xe) >> 0x18);
      goto LAB_0c4bbbb2;
    }
    puVar3 = puVar3 + 0x40;
  } while (puVar3 != (undefined1 *)0x200d48f8);
  uVar6 = 0;
LAB_0c4bbbb2:
  puVar3 = (undefined1 *)0x200d47b8;
  do {
    iVar2 = FUN_0c4c05c8(*puVar3);
    if (iVar2 != 0) {
      uStack_28 = *(undefined4 *)(puVar3 + 0x30);
      uStack_24 = *(undefined4 *)(puVar3 + 0x34);
      goto joined_r0x0c4bbc04;
    }
    puVar3 = puVar3 + 0x40;
  } while (puVar3 != (undefined1 *)0x200d48f8);
  uStack_28 = 0;
  uStack_24 = 0;
joined_r0x0c4bbc04:
  if (iVar1 == 0) {
    FUN_0c130d20(4,0x2cbb0c34,0x2cb7aa24,0x2cd26a7c);
    return;
  }
  do {
    iVar2 = FUN_0c4c05c8(*pcVar4);
    if (iVar2 != 0) {
      if (*pcVar4 == '\x06') {
        FUN_0c130d20(4,0x2cbb0c58,0x2cb7aa24,0x2cd26a7c);
        return;
      }
      break;
    }
    pcVar4 = pcVar4 + 0x40;
  } while (pcVar4 != (char *)0x200d48f8);
  iVar2 = FUN_0c4c02dc();
  if (iVar2 != 0) {
    FUN_0c130d20(6,0x2cbb0c78,0x2cb7aa24,0x2cd26a7c);
    FUN_0c4bb1a8(0xb,iVar1,uVar6,uStack_2c,uStack_28,uStack_24,uVar5);
    return;
  }
  FUN_0c4bb924();
  return;
}



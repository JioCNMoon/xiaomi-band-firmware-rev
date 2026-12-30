// FUN_0c4b9c78 @ 0xc4b9c78  (thumb)

void FUN_0c4b9c78(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined4 uStack_2c;
  
  pcVar6 = *(char **)(param_1 + 0x18);
  if (pcVar6 == (char *)0x0) {
    return;
  }
  if (*pcVar6 != '\0') {
    return;
  }
  uVar4 = (uint)(byte)pcVar6[4];
  uVar9 = uVar4 & 2;
  if ((pcVar6[4] & 2U) != 0) {
    if (bRam20113ac8 == '\0') {
      FUN_0c981584(0xf0026,2,0);
      FUN_0c981584(0xf001d,0,0);
      uVar4 = (uint)(byte)pcVar6[4];
    }
    goto LAB_0c4b9c96;
  }
  if (bRam20113ac8 != '\x01') goto LAB_0c4b9c96;
  puVar10 = (undefined1 *)0x200d47b8;
  puVar7 = (undefined1 *)0x200d47b8;
  do {
    iVar2 = FUN_0c4c05c8(*puVar7);
    if (iVar2 != 0) {
      if (puVar7[1] == '\x02') {
        FUN_0c4ee2c0(0x28,0,0,1,0);
        puVar7 = (undefined1 *)0x200d47b8;
        goto LAB_0c4b9d06;
      }
      break;
    }
    puVar7 = puVar7 + 0x40;
  } while (puVar7 != (undefined1 *)0x200d48f8);
  goto LAB_0c4b9cc0;
  while( true ) {
    puVar7 = puVar7 + 0x40;
    uVar1 = 0;
    if (puVar7 == (undefined1 *)0x200d48f8) break;
LAB_0c4b9d06:
    iVar2 = FUN_0c4c05c8(*puVar7);
    if (iVar2 != 0) {
      uVar1 = (undefined1)((uint)(*(int *)(puVar7 + 0x18) << 0xe) >> 0x18);
      break;
    }
  }
  puVar7 = (undefined1 *)0x200d47b8;
  do {
    iVar2 = FUN_0c4c05c8(*puVar7);
    if (iVar2 != 0) {
      uVar3 = *(undefined4 *)(puVar7 + 0x30);
      uVar5 = *(undefined4 *)(puVar7 + 0x34);
      goto LAB_0c4b9d2a;
    }
    puVar7 = puVar7 + 0x40;
  } while (puVar7 != (undefined1 *)0x200d48f8);
  uVar3 = 0;
  uVar5 = 0;
LAB_0c4b9d2a:
  puVar7 = (undefined1 *)0x200d47b8;
  do {
    iVar2 = FUN_0c4c05c8(*puVar7);
    if (iVar2 != 0) {
      uVar8 = *(undefined4 *)(puVar7 + 4);
      goto LAB_0c4b9d40;
    }
    puVar7 = puVar7 + 0x40;
  } while (puVar7 != (undefined1 *)0x200d48f8);
  uVar8 = 0;
LAB_0c4b9d40:
  do {
    iVar2 = FUN_0c4c05c8(*puVar10);
    if (iVar2 != 0) {
      uVar9 = (uint)(byte)puVar10[1];
      break;
    }
    puVar10 = puVar10 + 0x40;
  } while (puVar10 != (undefined1 *)0x200d48f8);
  FUN_0c4c1cd4(4,uVar8,uVar1,uStack_2c,uVar3,uVar5,uVar9);
LAB_0c4b9cc0:
  FUN_0c981584(0xf0026,1,0);
  FUN_0c981584(0xf001d,0);
  uVar4 = (uint)(byte)pcVar6[4];
LAB_0c4b9c96:
  bRam20113ac8 = (byte)((uVar4 << 0x1e) >> 0x1f);
  return;
}



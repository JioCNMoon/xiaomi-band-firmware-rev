// FUN_0c4bb924 @ 0xc4bb924  (thumb)

void FUN_0c4bb924(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  byte bVar5;
  undefined1 *puVar6;
  undefined1 uVar7;
  uint uVar8;
  char *pcVar9;
  undefined1 *puVar10;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  puVar10 = (undefined1 *)0x200d47b8;
  puVar6 = (undefined1 *)0x200d47b8;
  do {
    iVar2 = FUN_0c4c05c8(*puVar6);
    if (iVar2 != 0) {
      iVar2 = *(int *)(puVar6 + 4);
      goto LAB_0c4bb94a;
    }
    puVar6 = puVar6 + 0x40;
  } while (puVar6 != (undefined1 *)0x200d48f8);
  iVar2 = 0;
LAB_0c4bb94a:
  puVar6 = (undefined1 *)0x200d47b8;
  do {
    iVar3 = FUN_0c4c05c8(*puVar6);
    if (iVar3 != 0) {
      bVar5 = puVar6[1];
      goto LAB_0c4bb960;
    }
    puVar6 = puVar6 + 0x40;
  } while (puVar6 != (undefined1 *)0x200d48f8);
  bVar5 = 0;
LAB_0c4bb960:
  puVar6 = (undefined1 *)0x200d47b8;
  do {
    iVar3 = FUN_0c4c05c8(*puVar6);
    if (iVar3 != 0) {
      uVar7 = (undefined1)((uint)(*(int *)(puVar6 + 0x18) << 0xe) >> 0x18);
      goto LAB_0c4bb974;
    }
    puVar6 = puVar6 + 0x40;
  } while (puVar6 != (undefined1 *)0x200d48f8);
  uVar7 = 0;
LAB_0c4bb974:
  puVar6 = (undefined1 *)0x200d47b8;
  do {
    iVar3 = FUN_0c4c05c8(*puVar6);
    if (iVar3 != 0) {
      uStack_30 = *(undefined4 *)(puVar6 + 0x30);
      uStack_2c = *(undefined4 *)(puVar6 + 0x34);
      goto joined_r0x0c4bb9bc;
    }
    puVar6 = puVar6 + 0x40;
  } while (puVar6 != (undefined1 *)0x200d48f8);
  uStack_30 = 0;
  uStack_2c = 0;
joined_r0x0c4bb9bc:
  if (iVar2 == 0) {
    FUN_0c130d20(4,0x2cbb0c34,0x2cb7aa24,0x2cd26a6c);
    return;
  }
  puVar6 = (undefined1 *)0x200d47b8;
  do {
    iVar3 = FUN_0c4c05c8(*puVar6);
    if (iVar3 != 0) {
      uVar8 = (uint)*(ushort *)(puVar6 + 8);
      goto LAB_0c4bb9e8;
    }
    puVar6 = puVar6 + 0x40;
  } while (puVar6 != (undefined1 *)0x200d48f8);
  uVar8 = 0;
LAB_0c4bb9e8:
  puVar6 = (undefined1 *)0x200d47b8;
  do {
    iVar3 = FUN_0c4c05c8(*puVar6);
    if (iVar3 != 0) {
      if ((((int)((uint)(byte)puVar6[0x19] << 0x1f) < 0) && (cRam201142a4 != '\0')) && (uVar8 == 3))
      goto LAB_0c4bba0e;
      break;
    }
    puVar6 = puVar6 + 0x40;
  } while (puVar6 != (undefined1 *)0x200d48f8);
  if ((1 < uVar8 - 2) && ((uVar8 & 0xfffffffd) != 0x81)) {
LAB_0c4bba0e:
    pcVar9 = (char *)0x200d47b8;
    do {
      iVar3 = FUN_0c4c05c8(*pcVar9);
      if (iVar3 != 0) {
        if (*pcVar9 == '\x03') {
          FUN_0c130d20(4,0x2cbb0ce0,0x2cb7aa24,0x2cd26a6c);
          return;
        }
        break;
      }
      pcVar9 = pcVar9 + 0x40;
    } while (pcVar9 != (char *)0x200d48f8);
    checkImageType();
    FUN_0c4bb1a8(2,iVar2,uVar7,uStack_34,uStack_30,uStack_2c,bVar5);
    do {
      iVar2 = FUN_0c4c05c8(*puVar10);
      if (iVar2 != 0) {
        iVar2 = *(int *)(puVar10 + 0x28) + 1;
        goto joined_r0x0c4bbaf2;
      }
      puVar10 = puVar10 + 0x40;
    } while (puVar10 != (undefined1 *)0x200d48f8);
    iVar2 = 1;
joined_r0x0c4bbaf2:
    if (4 < bVar5) {
      FUN_0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269cc,bVar5);
      return;
    }
    if (bRam200d47b9 == bVar5) {
      iVar3 = 0x200d47b8;
    }
    else if (bRam200d47f9 == bVar5) {
      iVar3 = 0x200d47f8;
    }
    else if (bRam200d4839 == bVar5) {
      iVar3 = 0x200d4838;
    }
    else if (bRam200d4879 == bVar5) {
      iVar3 = 0x200d4878;
    }
    else {
      if (bRam200d48b9 != bVar5) {
        uRam00000028 = 0;
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc4bbb28);
        (*pcVar1)();
      }
      iVar3 = 0x200d48b8;
    }
    *(int *)(iVar3 + 0x28) = iVar2;
    return;
  }
  do {
    iVar2 = FUN_0c4c05c8(*puVar10);
    if (iVar2 != 0) {
      uVar4 = *(undefined2 *)(puVar10 + 8);
      goto LAB_0c4bbaa2;
    }
    puVar10 = puVar10 + 0x40;
  } while (puVar10 != (undefined1 *)0x200d48f8);
  uVar4 = 0;
LAB_0c4bbaa2:
  FUN_0c130d20(4,0x2cbb0cac,0x2cb7aa24,0x2cd26a6c,uVar4,0);
  return;
}



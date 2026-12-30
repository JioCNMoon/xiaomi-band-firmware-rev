// FUN_0c4baa58 @ 0xc4baa58  (thumb)

void FUN_0c4baa58(void)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  byte bVar4;
  undefined1 *puVar5;
  char *pcVar6;
  undefined4 uVar7;
  uint uVar8;
  
  pcVar6 = (char *)0x200d47b8;
  puVar5 = (undefined1 *)0x200d47b8;
  do {
    iVar3 = FUN_0c4c05c8(*puVar5);
    if (iVar3 != 0) {
      uVar7 = *(undefined4 *)(puVar5 + 4);
      goto LAB_0c4baa7e;
    }
    puVar5 = puVar5 + 0x40;
  } while (puVar5 != (undefined1 *)0x200d48f8);
  uVar7 = 0;
LAB_0c4baa7e:
  puVar5 = (undefined1 *)0x200d47b8;
  do {
    iVar3 = FUN_0c4c05c8(*puVar5);
    if (iVar3 != 0) {
      bVar4 = puVar5[1];
      goto LAB_0c4baa94;
    }
    puVar5 = puVar5 + 0x40;
  } while (puVar5 != (undefined1 *)0x200d48f8);
  bVar4 = 0;
LAB_0c4baa94:
  puVar5 = (undefined1 *)0x200d47b8;
  do {
    iVar3 = FUN_0c4c05c8(*puVar5);
    if (iVar3 != 0) {
      uVar8 = (uint)(*(int *)(puVar5 + 0x18) << 0xe) >> 0x18;
      goto LAB_0c4baaae;
    }
    puVar5 = puVar5 + 0x40;
  } while (puVar5 != (undefined1 *)0x200d48f8);
  uVar8 = 0;
LAB_0c4baaae:
  puVar5 = (undefined1 *)0x200d47b8;
  do {
    iVar3 = FUN_0c4c05c8(*puVar5);
    if (iVar3 != 0) break;
    puVar5 = puVar5 + 0x40;
  } while (puVar5 != (undefined1 *)0x200d48f8);
  do {
    iVar3 = FUN_0c4c05c8(*pcVar6);
    if (iVar3 != 0) {
      cVar2 = *pcVar6;
      iVar3 = FUN_0c4c05c8(cVar2);
      if (iVar3 == 0) goto LAB_0c4babb8;
      if (cVar2 == '\x02') {
        FUN_0c130d20(6,0x2cbb0dfc,0x2cb7aa24,0x2cd26980);
        return;
      }
      goto LAB_0c4baadc;
    }
    pcVar6 = pcVar6 + 0x40;
  } while (pcVar6 != (char *)0x200d48f8);
  iVar3 = FUN_0c4c05c8();
  if (iVar3 == 0) {
LAB_0c4babb8:
    FUN_0c130d20(4,0x2cbb0dd4,0x2cb7aa24,0x2cd26980);
    return;
  }
LAB_0c4baadc:
  FUN_0c130d20(6,0x2cbb0e18,0x2cb7aa24,0x2cd26980);
  if (bVar4 < 5) {
    if (bRam200d47b9 == bVar4) {
      puVar5 = (undefined1 *)0x200d47b8;
    }
    else if (bRam200d47f9 == bVar4) {
      puVar5 = (undefined1 *)0x200d47f8;
    }
    else if (bRam200d4839 == bVar4) {
      puVar5 = (undefined1 *)0x200d4838;
    }
    else if (bRam200d4879 == bVar4) {
      puVar5 = (undefined1 *)0x200d4878;
    }
    else {
      if (bRam200d48b9 != bVar4) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc4babe0);
        (*pcVar1)();
      }
      puVar5 = (undefined1 *)0x200d48b8;
    }
    FUN_0c130d20(6,0x2cbb0d80,0x2cb7aa24,0x2cd269b4,uVar7,*puVar5,2,0);
    *puVar5 = 2;
    *(undefined4 *)(puVar5 + 4) = uVar7;
  }
  else {
    FUN_0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269cc,bVar4);
  }
  if ((uVar8 - 1 < 10) || (uVar8 == 0x14)) {
    FUN_0c4c1c6c();
  }
  FUN_0c4bec1c(uVar7,2);
  start_firmware_update(uVar7,2);
  return;
}



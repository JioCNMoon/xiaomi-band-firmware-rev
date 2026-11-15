// nfc_app_msg_init @ 0xc0e88c8  (thumb)

void nfc_app_msg_init(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(iRam200bb120 + 4);
  iVar5 = *(int *)(*(int *)(iRam200bb120 + 4) + 4);
  while (iVar4 != iRam200bb120) {
    cVar1 = *(char *)(iVar4 + 8);
    if (cVar1 == '\x03') {
      iVar2 = FUN_0c0e10b8();
      iRam200bb128 = (iRam200bb128 - *(int *)(iVar4 + 0x14)) + iVar2;
      uVar3 = FUN_0c0e10b8();
      *(undefined4 *)(iVar4 + 0x14) = uVar3;
      if (*(char *)(iVar4 + 0x20) != '\0') {
        iVar2 = FUN_0c0e10b8();
        iRam200bb130 = (iRam200bb130 - *(int *)(iVar4 + 0x24)) + iVar2;
        uVar3 = FUN_0c0e10b8();
        *(undefined4 *)(iVar4 + 0x24) = uVar3;
      }
      if (*(char *)(iVar4 + 0x28) != '\0') {
        iVar2 = FUN_0c0e10b8();
        iRam200bb134 = (iRam200bb134 - *(int *)(iVar4 + 0x2c)) + iVar2;
        uVar3 = FUN_0c0e10b8();
        *(undefined4 *)(iVar4 + 0x2c) = uVar3;
      }
    }
    else if (cVar1 == '\x04') {
      iVar2 = FUN_0c0e10b8();
      iRam200bb124 = (iRam200bb124 - *(int *)(iVar4 + 0x14)) + iVar2;
      uVar3 = FUN_0c0e10b8();
      *(undefined4 *)(iVar4 + 0x14) = uVar3;
      if (*(char *)(iVar4 + 0x18) == '\x01') {
        iVar2 = FUN_0c0e10b8();
        iRam200bb138 = (iRam200bb138 - *(int *)(iVar4 + 0x1c)) + iVar2;
        uVar3 = FUN_0c0e10b8();
        *(undefined4 *)(iVar4 + 0x1c) = uVar3;
      }
      if (*(char *)(iVar4 + 0x18) == '\x02') {
        iVar2 = FUN_0c0e10b8();
        iRam200bb13c = (iRam200bb13c - *(int *)(iVar4 + 0x1c)) + iVar2;
        uVar3 = FUN_0c0e10b8();
        *(undefined4 *)(iVar4 + 0x1c) = uVar3;
      }
    }
    else if (cVar1 == '\0') {
      iVar2 = FUN_0c0e10b8();
      iRam200bb12c = (iRam200bb12c - *(int *)(iVar4 + 0x10)) + iVar2;
      uVar3 = FUN_0c0e10b8();
      *(undefined4 *)(iVar4 + 0x10) = uVar3;
    }
    iVar4 = iVar5;
    iVar5 = *(int *)(iVar5 + 4);
  }
  return;
}



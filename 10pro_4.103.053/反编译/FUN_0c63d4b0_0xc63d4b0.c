// FUN_0c63d4b0 @ 0xc63d4b0  (thumb)

void FUN_0c63d4b0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 auStack_19 [5];
  
  puVar5 = (undefined1 *)FUN_0c63dc6c();
  if (puVar5 == (undefined1 *)0x0) {
    return;
  }
  if (puVar5[1] == '\0') {
    if (param_1 == 0) {
      if (*(int *)(puVar5 + 4) != 0) {
        func_0x0c595ea0();
      }
      iVar6 = *(int *)(puVar5 + 0xa48);
      *(undefined4 *)(iVar6 + 0x10) = 0;
      *(undefined4 *)(iVar6 + 0x14) = 0;
      *(undefined4 *)(iVar6 + 0x18) = 0;
      *(undefined4 *)(iVar6 + 0x1c) = 0;
      **(undefined1 **)(puVar5 + 0xa48) = 0;
      *(undefined1 *)(*(int *)(puVar5 + 0xa48) + 1) = 0;
      *(undefined1 *)(*(int *)(puVar5 + 0xa48) + 0x20) = 0;
      *(undefined4 *)(puVar5 + 0x70) = 0;
      *(undefined4 *)(puVar5 + 0x74) = 0;
      *(undefined4 *)(puVar5 + 0x6c) = 0;
      *(undefined4 *)(puVar5 + 0x78) = 0;
      *(undefined4 *)(puVar5 + 0x9e0) = 0;
      *(undefined4 *)(puVar5 + 0x9e4) = 0;
      *(undefined4 *)(puVar5 + 0x9e8) = 0;
      *(undefined4 *)(puVar5 + 0x9ec) = 0;
      uVar4 = uRam2cdc96c4;
      uVar3 = uRam2cdc96c0;
      uVar2 = uRam2cdc96bc;
      uVar1 = uRam2cdc96b8;
      *(undefined4 *)(puVar5 + 0x9f0) = 0;
      *(undefined4 *)(puVar5 + 0x9f8) = 0;
      *(undefined4 *)(puVar5 + 0xa00) = uVar1;
      *(undefined4 *)(puVar5 + 0xa04) = uVar2;
      *(undefined4 *)(puVar5 + 0xa08) = uVar3;
      *(undefined4 *)(puVar5 + 0xa0c) = uVar4;
      *puVar5 = 0;
      *(undefined1 *)(*(int *)(puVar5 + 0xa48) + 0x21) = 0;
      puVar5 = (undefined1 *)FUN_0c63dc6c();
      if (puVar5 == (undefined1 *)0x0) goto LAB_0c63d676;
      if (puVar5[1] == '\0') {
LAB_0c63d66c:
        iVar6 = *(int *)(puVar5 + 0xa48);
        goto joined_r0x0c63d672;
      }
    }
    else {
      if (*(int *)(puVar5 + 0xa10) != 0) {
        iVar6 = FUN_0c278a10(puVar5 + 8);
        if (iVar6 != 0) {
          FUN_0c280a18(puVar5 + 8);
        }
        iVar6 = *(int *)(puVar5 + 0xa10);
        *(undefined4 *)(iVar6 + 0x10) = 0;
        *(undefined4 *)(iVar6 + 0x14) = 0;
        *(undefined4 *)(iVar6 + 0x18) = 0;
        *(undefined4 *)(iVar6 + 0x1c) = 0;
        **(undefined1 **)(puVar5 + 0xa10) = 0;
        *(undefined1 *)(*(int *)(puVar5 + 0xa10) + 1) = 0;
        *(undefined1 *)(*(int *)(puVar5 + 0xa10) + 0x20) = 0;
        *puVar5 = 0;
        *(undefined1 *)(*(int *)(puVar5 + 0xa10) + 0x21) = 0;
      }
      puVar5 = (undefined1 *)FUN_0c63dc6c();
      if (puVar5 == (undefined1 *)0x0) goto LAB_0c63d676;
      if (puVar5[1] == '\0') goto LAB_0c63d520;
    }
LAB_0c63d5f8:
    auStack_19[0] = *puVar5;
  }
  else {
    if (*(int *)(puVar5 + 4) != 0) {
      func_0x0c595ea0();
    }
    iVar6 = *(int *)(puVar5 + 0xa48);
    *(undefined4 *)(iVar6 + 0x10) = 0;
    *(undefined4 *)(iVar6 + 0x14) = 0;
    *(undefined4 *)(iVar6 + 0x18) = 0;
    *(undefined4 *)(iVar6 + 0x1c) = 0;
    **(undefined1 **)(puVar5 + 0xa48) = 0;
    *(undefined1 *)(*(int *)(puVar5 + 0xa48) + 1) = 0;
    *(undefined1 *)(*(int *)(puVar5 + 0xa48) + 0x20) = 0;
    *(undefined8 *)(puVar5 + 0x70) = 0;
    *(undefined4 *)(puVar5 + 0x6c) = 0;
    *(undefined4 *)(puVar5 + 0x78) = 0;
    *(undefined4 *)(puVar5 + 0x9e0) = 0;
    *(undefined4 *)(puVar5 + 0x9e4) = 0;
    *(undefined8 *)(puVar5 + 0x9e8) = 0;
    uVar4 = uRam2cdc96c4;
    uVar3 = uRam2cdc96c0;
    uVar2 = uRam2cdc96bc;
    uVar1 = uRam2cdc96b8;
    *(undefined4 *)(puVar5 + 0x9f0) = 0;
    *(undefined4 *)(puVar5 + 0x9f8) = 0;
    *(undefined4 *)(puVar5 + 0xa00) = uVar1;
    *(undefined4 *)(puVar5 + 0xa04) = uVar2;
    *(undefined4 *)(puVar5 + 0xa08) = uVar3;
    *(undefined4 *)(puVar5 + 0xa0c) = uVar4;
    *puVar5 = 0;
    *(undefined1 *)(*(int *)(puVar5 + 0xa48) + 0x21) = 0;
    if (*(int *)(puVar5 + 0xa10) != 0) {
      iVar6 = FUN_0c278a10(puVar5 + 8);
      if (iVar6 != 0) {
        FUN_0c280a18(puVar5 + 8);
      }
      iVar6 = *(int *)(puVar5 + 0xa10);
      *(undefined4 *)(iVar6 + 0x10) = 0;
      *(undefined4 *)(iVar6 + 0x14) = 0;
      *(undefined4 *)(iVar6 + 0x18) = 0;
      *(undefined4 *)(iVar6 + 0x1c) = 0;
      **(undefined1 **)(puVar5 + 0xa10) = 0;
      *(undefined1 *)(*(int *)(puVar5 + 0xa10) + 1) = 0;
      *(undefined1 *)(*(int *)(puVar5 + 0xa10) + 0x20) = 0;
      *puVar5 = 0;
      *(undefined1 *)(*(int *)(puVar5 + 0xa10) + 0x21) = 0;
    }
    puVar5 = (undefined1 *)FUN_0c63dc6c();
    if (puVar5 != (undefined1 *)0x0) {
      if (puVar5[1] != '\0') goto LAB_0c63d5f8;
      if (param_1 == 0) goto LAB_0c63d66c;
LAB_0c63d520:
      iVar6 = *(int *)(puVar5 + 0xa10);
joined_r0x0c63d672:
      if (iVar6 != 0) {
        auStack_19[0] = *(undefined1 *)(iVar6 + 0x21);
        goto LAB_0c63d52e;
      }
    }
LAB_0c63d676:
    auStack_19[0] = 0;
  }
LAB_0c63d52e:
  iVar6 = FUN_0c63dc6c();
  if (iVar6 != 0) {
    *(char *)(iVar6 + 2) = (char)param_1;
  }
  FUN_0c63dce4(1,auStack_19);
  return;
}



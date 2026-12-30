// FUN_0c0be49e @ 0xc0be49e  (thumb)

void FUN_0c0be49e(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar4 = *(undefined4 **)(param_1 + 0x1a4);
  if (puVar4 != (undefined4 *)0x0) {
    puVar2 = puVar4 + *(int *)(param_1 + 0x19c) * 6;
    for (; puVar4 < puVar2; puVar4 = puVar4 + 6) {
      if ((*(char *)(param_1 + 0x174) == *(char *)(puVar4 + 3)) && (*(char *)(puVar4 + 4) != '\0'))
      {
        iVar3 = *(int *)(param_1 + 0x1b0);
        if (iVar3 < *(int *)(param_1 + 0x1b4)) {
          iVar1 = *(int *)(param_1 + 0x1b8);
          *(int *)(param_1 + 0x1b0) = iVar3 + 1;
          *(undefined4 *)(iVar1 + iVar3 * 0x10) = *(undefined4 *)(param_1 + 0x164);
          iVar1 = iVar1 + iVar3 * 0x10;
          *(int *)(iVar1 + 4) = *(int *)(param_1 + 0x16c) + 1;
          *(undefined4 *)(iVar1 + 8) = 1;
          *(undefined4 **)(iVar1 + 0xc) = puVar4;
          font_manager_unload_config_file(param_1,*puVar4,puVar4[1]);
          *(undefined1 *)(param_1 + 0x17c) = 0;
          return;
        }
        uVar5 = 0x82;
        goto LAB_0c0be4d4;
      }
    }
  }
  uVar5 = 0x80;
LAB_0c0be4d4:
  *(undefined4 *)(param_1 + 0xc) = uVar5;
  return;
}



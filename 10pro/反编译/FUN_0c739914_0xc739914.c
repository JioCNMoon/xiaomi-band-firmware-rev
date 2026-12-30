// FUN_0c739914 @ 0xc739914  (thumb)

void FUN_0c739914(char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uStack_28;
  undefined2 uStack_24;
  char cStack_22;
  undefined1 uStack_21;
  
  iVar1 = FUN_0c7358a4(0);
  if (iVar1 == 0) {
    status_init(param_1);
    return;
  }
  if (*(int *)(iVar1 + 0x13c) != 0) {
    status_init();
  }
  if (*param_1 == '\0') {
    uStack_28 = *(undefined4 *)(param_1 + 3);
    uStack_24 = *(undefined2 *)(param_1 + 7);
    cStack_22 = param_1[2];
    uStack_21 = 1;
    iVar2 = FUN_0c735d74(&uStack_28);
    if (iVar2 != 0) {
      for (iVar4 = *(int *)(iVar1 + 0x50); iVar4 != 0; iVar4 = *(int *)(iVar4 + -8)) {
        iVar3 = FUN_0c73f378(iVar4,&uStack_28);
        if ((iVar3 != 0) && ((int)((uint)*(byte *)(iVar4 + 8) << 0x1e) < 0)) {
          iVar4 = 0x38;
          goto LAB_0c73999a;
        }
      }
      iVar4 = 0x40;
LAB_0c73999a:
      puVar5 = (undefined4 *)(iVar2 + iVar4);
      *(undefined4 *)(param_1 + 3) = *puVar5;
      *(undefined2 *)(param_1 + 7) = *(undefined2 *)(puVar5 + 1);
      param_1[2] = *(byte *)((int)puVar5 + 6) & 1;
    }
  }
  *(char **)(iVar1 + 0x13c) = param_1;
  return;
}



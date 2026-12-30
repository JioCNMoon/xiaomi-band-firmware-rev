// FUN_0c77a164 @ 0xc77a164  (thumb)

void FUN_0c77a164(int param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  short *psVar5;
  short sVar6;
  
  FUN_0c72a0f0(0x2cc82ed4,*(undefined4 *)(param_1 + 8),*(undefined2 *)(param_1 + 0x10),
               *(undefined2 *)(param_1 + 0x14),*(undefined2 *)(param_1 + 0xe));
  *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) & 0xbf;
  if (*(int *)(param_1 + 0x1c) != 0) {
    update_train_info_bak();
    status_init();
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  while (iVar3 = FUN_0c72aee8(param_1 + 0x20), iVar3 != 0) {
    status_init(*(undefined4 *)(iVar3 + 8));
    status_init(iVar3 + -4);
  }
  uVar1 = *(ushort *)(param_1 + 0xe);
  if (uVar1 < 5) {
    if (uVar1 < 3) {
      return;
    }
    sVar6 = *(short *)(param_1 + 0x14);
    *(undefined2 *)(param_1 + 0xe) = 1;
    *(undefined2 *)(param_1 + 0x1a) = 5;
    if (sVar6 != 0) {
      psVar5 = (short *)ctrl_data_init(4);
      *psVar5 = sVar6;
      psVar5[1] = 0x13;
      FUN_0c745bbc();
    }
    sVar6 = *(short *)(param_1 + 0x10);
    if (sVar6 == 0) {
      return;
    }
  }
  else {
    if (uVar1 != 5) {
      return;
    }
    *(undefined2 *)(param_1 + 0xe) = 2;
    *(undefined2 *)(param_1 + 0x1a) = 1;
    uVar2 = *(undefined2 *)(param_1 + 0x14);
    puVar4 = (undefined2 *)ctrl_data_init(4);
    *puVar4 = uVar2;
    puVar4[1] = 0x13;
    FUN_0c745bbc();
    sVar6 = *(short *)(param_1 + 0x10);
  }
  psVar5 = (short *)ctrl_data_init(4);
  *psVar5 = sVar6;
  psVar5[1] = 0x11;
  FUN_0c745bbc();
  return;
}



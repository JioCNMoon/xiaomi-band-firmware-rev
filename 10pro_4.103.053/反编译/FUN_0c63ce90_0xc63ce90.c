// FUN_0c63ce90 @ 0xc63ce90  (thumb)

void FUN_0c63ce90(void)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int aiStack_28 [2];
  int iStack_20;
  
  puVar1 = (undefined1 *)FUN_0c63dc6c();
  if (puVar1 != (undefined1 *)0x0) {
    FUN_0ca61a5c(2,aiStack_28);
    uVar4 = (aiStack_28[0] * 1000 + iStack_20 / 1000000) - *(int *)(*(int *)(puVar1 + 0xa48) + 4);
    uVar2 = 0x5265bf6;
    if (uVar4 < 0x5265bf7) {
      uVar2 = uVar4;
    }
    *(uint *)(*(int *)(puVar1 + 0xa48) + 0x18) = uVar2 % 1000;
    iVar3 = *(int *)(puVar1 + 0xa48);
    *(uint *)(iVar3 + 0x10) = uVar2 / 1000;
    *(undefined4 *)(iVar3 + 0x14) = 0;
    iVar3 = *(int *)(puVar1 + 0xa48);
    if ((int)(uint)(*(uint *)(iVar3 + 0x10) < 0xe10) <= *(int *)(iVar3 + 0x14)) {
      iVar3 = FUN_0c63dc6c();
      if (iVar3 != 0) {
        *(undefined1 *)(iVar3 + 2) = 0;
      }
      FUN_0c63dce4(2,0);
      iVar3 = *(int *)(puVar1 + 0xa48);
    }
    uStack_38 = *(undefined4 *)(iVar3 + 0x10);
    uStack_34 = *(undefined4 *)(iVar3 + 0x14);
    uStack_30 = *(undefined4 *)(iVar3 + 0x18);
    uStack_2c = *(undefined4 *)(iVar3 + 0x1c);
    iVar3 = FUN_0c63dc6c();
    if (iVar3 != 0) {
      *(undefined1 *)(iVar3 + 2) = 0;
    }
    FUN_0c63dce4(0,&uStack_38);
    if (0x5265bf6 < uVar4) {
      FUN_0ca4ef40(4,0,0x2cc51e50,0x2cc51ddc,0x2cdc9690);
      *(undefined1 *)(*(int *)(puVar1 + 0xa48) + 0x20) = 1;
      if (*(int *)(puVar1 + 4) != 0) {
        *(undefined1 *)(*(int *)(puVar1 + 0xa48) + 1) = 1;
        iVar3 = *(int *)(puVar1 + 0xa48);
        FUN_0ca61a5c(2,aiStack_28);
        *(int *)(iVar3 + 8) = aiStack_28[0] * 1000 + iStack_20 / 1000000;
        func_0x0c595ea0(*(undefined4 *)(puVar1 + 4));
        *puVar1 = 2;
        *(undefined1 *)(*(int *)(puVar1 + 0xa48) + 0x21) = 2;
      }
      iVar3 = FUN_0c63dc6c();
      if (iVar3 != 0) {
        *(undefined1 *)(iVar3 + 2) = 0;
      }
      FUN_0c63dce4(3,0);
      return;
    }
  }
  return;
}



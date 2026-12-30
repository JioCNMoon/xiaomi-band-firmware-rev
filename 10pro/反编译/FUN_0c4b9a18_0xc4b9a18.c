// FUN_0c4b9a18 @ 0xc4b9a18  (thumb)

void FUN_0c4b9a18(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 *puVar4;
  int iVar5;
  int aiStack_68 [2];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 uStack_50;
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined1 uStack_3c;
  int *piStack_38;
  undefined *puStack_30;
  int iStack_2c;
  undefined *puStack_24;
  
  piVar3 = *(int **)(param_1 + 8);
  if (piVar3 == (int *)0x0) {
    FUN_0c130d20(4,0x2cbb0af4,0x2cb7aa24,0x2cd26b84);
    return;
  }
  iVar5 = *piVar3;
  FUN_0c130d20(6,0x2cbb0b18,0x2cb7aa24,0x2cd26b84,iVar5);
  func_0x0c4c8980(auStack_44,0,0x2c);
  puStack_30 = &UNK_0ca46249;
  puStack_24 = &UNK_0ca462d9;
  iStack_2c = piVar3[1];
  uStack_3e = 0xf;
  uStack_3c = 9;
  if (iVar5 == 0) {
    (*pcRam200eb6e8)(auStack_44);
    return;
  }
  uStack_50 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  aiStack_68[0] = iVar5;
  iVar1 = FUN_0c4cde84(iVar5);
  puVar4 = (undefined1 *)0x200d47b8;
  do {
    iVar2 = FUN_0c4c05c8(*puVar4);
    if (iVar2 != 0) {
      iVar2 = FUN_0c4c05c8(*puVar4);
      goto joined_r0x0c4b9ac0;
    }
    puVar4 = puVar4 + 0x40;
  } while (puVar4 != (undefined1 *)0x200d48f8);
  iVar2 = FUN_0c4c05c8();
joined_r0x0c4b9ac0:
  if (iVar2 == 0) {
    if (iVar1 == 0) {
      FUN_0c130d20(4,0x2cbb0b34,0x2cb7aa24,0x2cd26ad0,iVar5);
      FUN_0c130d20(4,0x2cbb0b5c,0x2cb7aa24,0x2cd26b84,iVar5);
      return;
    }
    uStack_40 = 6;
    piStack_38 = aiStack_68;
  }
  else {
    uStack_40 = 8;
    piStack_38 = (int *)0x0;
  }
  (*pcRam200eb6e4)(auStack_44);
  return;
}



// FUN_0c38bbcc @ 0xc38bbcc  (thumb)

void FUN_0c38bbcc(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iStack_1c;
  
  puVar3 = *(undefined4 **)(param_1 + 0x244);
  for (puVar2 = *(undefined4 **)(param_1 + 0x240); puVar3 != puVar2; puVar2 = puVar2 + 1) {
    FUN_0c38322c(*puVar2);
  }
  if (*(char *)(param_1 + 600) == '\0') {
    uVar5 = 0xab;
    iStack_1c = 0xab;
    iVar1 = miwear_media_session_player_control(param_1 + 0x210,&iStack_1c);
    if (iVar1 != 0) {
      return;
    }
    if (*(int **)(param_1 + 0x244) == *(int **)(param_1 + 0x240)) {
      return;
    }
    iVar4 = **(int **)(param_1 + 0x240);
    iVar1 = FUN_0c390476(iVar4,&iStack_1c);
    if (iVar1 == 0) {
      return;
    }
    iVar1 = *(int *)(iVar4 + 0x74);
    iVar4 = *(int *)(iVar4 + 0x70) + iStack_1c;
  }
  else {
    uVar5 = 0x42;
    iStack_1c = 0x42;
    iVar1 = miwear_media_session_player_control(param_1 + 0x210,&iStack_1c);
    if (iVar1 != 0) {
      return;
    }
    if (*(int **)(param_1 + 0x244) == *(int **)(param_1 + 0x240)) {
      return;
    }
    iVar4 = **(int **)(param_1 + 0x240);
    iVar1 = FUN_0c3904a2(iVar4,&iStack_1c);
    if (iVar1 == 0) {
      return;
    }
    iVar1 = *(int *)(iVar4 + 0x7c);
    iVar4 = *(int *)(iVar4 + 0x78) + iStack_1c;
  }
  FUN_0c469070(param_1 + 0x224,uVar5,iVar4 + iVar1,0);
  return;
}



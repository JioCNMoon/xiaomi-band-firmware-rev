// FUN_0c63d278 @ 0xc63d278  (thumb)

void FUN_0c63d278(int param_1)

{
  char cVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  int iVar4;
  int aiStack_28 [2];
  int iStack_20;
  
  puVar2 = (undefined1 *)FUN_0c63dc6c();
  if (puVar2 == (undefined1 *)0x0) {
    return;
  }
  if (puVar2[1] == '\0') {
    if (param_1 == 0) {
      if (*(int *)(puVar2 + 4) == 0) {
        puVar2 = (undefined1 *)FUN_0c63dc6c();
        if (puVar2 != (undefined1 *)0x0) {
          cVar1 = puVar2[1];
          goto joined_r0x0c63d3be;
        }
      }
      else {
        *(undefined1 *)(*(int *)(puVar2 + 0xa48) + 1) = 1;
        iVar4 = *(int *)(puVar2 + 0xa48);
        FUN_0ca61a5c(2,aiStack_28);
        *(int *)(iVar4 + 8) = aiStack_28[0] * 1000 + iStack_20 / 1000000;
        func_0x0c595ea0(*(undefined4 *)(puVar2 + 4));
        *puVar2 = 2;
        *(undefined1 *)(*(int *)(puVar2 + 0xa48) + 0x21) = 2;
        FUN_0ca4ef40(6,0,0x2cc51ea0,0x2cc51ddc,0x2cdc9680);
        puVar2 = (undefined1 *)FUN_0c63dc6c();
        if (puVar2 != (undefined1 *)0x0) {
          cVar1 = puVar2[1];
joined_r0x0c63d3be:
          if (cVar1 != '\0') goto LAB_0c63d3c0;
          goto LAB_0c63d3a4;
        }
      }
    }
    else {
      iVar4 = *(int *)(puVar2 + 0xa10);
      if (iVar4 == 0) {
        puVar2 = (undefined1 *)FUN_0c63dc6c();
        if (puVar2 != (undefined1 *)0x0) {
          if (puVar2[1] != '\0') goto LAB_0c63d3c0;
LAB_0c63d318:
          iVar4 = *(int *)(puVar2 + 0xa10);
          goto joined_r0x0c63d3aa;
        }
      }
      else {
        if (*(char *)(iVar4 + 1) == '\0') {
          iVar4 = FUN_0c278a10(puVar2 + 8);
          if (iVar4 != 0) {
            FUN_0c280a18(puVar2 + 8);
          }
          *(undefined1 *)(*(int *)(puVar2 + 0xa10) + 1) = 1;
          iVar4 = *(int *)(puVar2 + 0xa10);
          FUN_0ca61a5c(2,aiStack_28);
          *(int *)(iVar4 + 8) = aiStack_28[0] * 1000 + iStack_20 / 1000000;
          iVar4 = *(int *)(puVar2 + 0xa10);
        }
        *puVar2 = 2;
        *(undefined1 *)(iVar4 + 0x21) = 2;
        puVar2 = (undefined1 *)FUN_0c63dc6c();
        if (puVar2 != (undefined1 *)0x0) {
          if (puVar2[1] == '\0') goto LAB_0c63d318;
LAB_0c63d3c0:
          uVar3 = *puVar2;
          goto LAB_0c63d324;
        }
      }
    }
  }
  else {
    if (*(int *)(puVar2 + 4) != 0) {
      *(undefined1 *)(*(int *)(puVar2 + 0xa48) + 1) = 1;
      iVar4 = *(int *)(puVar2 + 0xa48);
      FUN_0ca61a5c(2,aiStack_28);
      *(int *)(iVar4 + 8) = aiStack_28[0] * 1000 + iStack_20 / 1000000;
      func_0x0c595ea0(*(undefined4 *)(puVar2 + 4));
      *puVar2 = 2;
      *(undefined1 *)(*(int *)(puVar2 + 0xa48) + 0x21) = 2;
      FUN_0ca4ef40(6,0,0x2cc51ea0,0x2cc51ddc,0x2cdc9680);
    }
    iVar4 = *(int *)(puVar2 + 0xa10);
    if (iVar4 != 0) {
      if (*(char *)(iVar4 + 1) == '\0') {
        iVar4 = FUN_0c278a10(puVar2 + 8);
        if (iVar4 != 0) {
          FUN_0c280a18(puVar2 + 8);
        }
        *(undefined1 *)(*(int *)(puVar2 + 0xa10) + 1) = 1;
        iVar4 = *(int *)(puVar2 + 0xa10);
        FUN_0ca61a5c(2,aiStack_28);
        *(int *)(iVar4 + 8) = aiStack_28[0] * 1000 + iStack_20 / 1000000;
        iVar4 = *(int *)(puVar2 + 0xa10);
      }
      *puVar2 = 2;
      *(undefined1 *)(iVar4 + 0x21) = 2;
    }
    puVar2 = (undefined1 *)FUN_0c63dc6c();
    if (puVar2 == (undefined1 *)0x0) goto LAB_0c63d3ac;
    if (puVar2[1] != '\0') goto LAB_0c63d3c0;
    if (param_1 != 0) goto LAB_0c63d318;
LAB_0c63d3a4:
    iVar4 = *(int *)(puVar2 + 0xa48);
joined_r0x0c63d3aa:
    if (iVar4 != 0) {
      uVar3 = *(undefined1 *)(iVar4 + 0x21);
      goto LAB_0c63d324;
    }
  }
LAB_0c63d3ac:
  uVar3 = 0;
LAB_0c63d324:
  aiStack_28[0] = CONCAT31(aiStack_28[0]._1_3_,uVar3);
  iVar4 = FUN_0c63dc6c();
  if (iVar4 != 0) {
    *(char *)(iVar4 + 2) = (char)param_1;
  }
  FUN_0c63dce4(1,aiStack_28);
  return;
}



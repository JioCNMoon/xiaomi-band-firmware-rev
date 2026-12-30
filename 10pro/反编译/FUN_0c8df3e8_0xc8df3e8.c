// FUN_0c8df3e8 @ 0xc8df3e8  (thumb)

void FUN_0c8df3e8(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  code *pcVar6;
  undefined4 uStack_24;
  int iStack_1c;
  
  if ((int)((uint)*(byte *)(param_1 + 0x274) << 0x1f) < 0) {
    iVar5 = *(int *)(param_1 + 0x27c);
  }
  else {
    iVar5 = param_1 + 0x275;
  }
  FUN_0c15d974(param_1 + 0x274,iVar5);
  if ((int)((uint)*(byte *)(param_1 + 0x274) << 0x1f) < 0) {
    iVar5 = *(int *)(param_1 + 0x27c);
  }
  else {
    iVar5 = param_1 + 0x275;
  }
  (**(code **)(**(int **)(param_1 + 0x2c8) + 0x14))(*(int **)(param_1 + 0x2c8),iVar5);
  if ((int)((uint)*(byte *)(param_1 + 0x280) << 0x1f) < 0) {
    iVar5 = *(int *)(param_1 + 0x288);
  }
  else {
    iVar5 = param_1 + 0x281;
  }
  FUN_0c15d974(param_1 + 0x280,iVar5);
  pcVar6 = *(code **)(**(int **)(param_1 + 0x2c8) + 0x1c);
  if (pcVar6 != (code *)&UNK_0c99da6d) {
    (*pcVar6)(*(int **)(param_1 + 0x2c8),iVar5);
  }
  FUN_0c971584(&uStack_24,*(undefined4 *)(param_1 + 0x28c));
  iVar5 = iStack_1c;
  if (-1 < (int)(uStack_24 << 0x1f)) {
    iVar5 = (int)&uStack_24 + 1;
  }
  uVar2 = FUN_0c96fbec(iVar5);
  *(undefined4 *)(param_1 + 0x28c) = uVar2;
  pcVar6 = *(code **)(**(int **)(param_1 + 0x2c8) + 0x28);
  if (pcVar6 != (code *)&UNK_0c99da91) {
    (*pcVar6)(*(int **)(param_1 + 0x2c8),uVar2);
  }
  if ((int)(uStack_24 << 0x1f) < 0) {
    FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x290) << 0x1f) < 0) {
    iVar5 = *(int *)(param_1 + 0x298);
  }
  else {
    iVar5 = param_1 + 0x291;
  }
  FUN_0c15d974(param_1 + 0x290,iVar5);
  cVar1 = *(char *)(param_1 + 0x29c);
  if (cVar1 == '\0') {
    pcVar6 = *(code **)(**(int **)(param_1 + 0x2c8) + 0x20);
    if (pcVar6 != (code *)&UNK_0c99da79) {
      (*pcVar6)(*(int **)(param_1 + 0x2c8),0);
    }
  }
  else {
    pcVar6 = *(code **)(**(int **)(param_1 + 0x2c8) + 0x20);
    if (pcVar6 != (code *)&UNK_0c99da79) {
      (*pcVar6)(*(int **)(param_1 + 0x2c8),1);
    }
  }
  *(char *)(param_1 + 0x29c) = cVar1;
  FUN_0c971258(&uStack_24,*(undefined4 *)(param_1 + 0x29d));
  iVar5 = iStack_1c;
  if (-1 < (int)(uStack_24 << 0x1f)) {
    iVar5 = (int)&uStack_24 + 1;
  }
  FUN_0c8de604(param_1,iVar5);
  if ((int)(uStack_24 << 0x1f) < 0) {
    FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
  }
  piVar3 = (int *)FUN_0c8611b0(*(undefined4 *)(param_1 + 0x2a8));
  if (*piVar3 != 0) {
    piVar3 = *(int **)(param_1 + 0x2c8);
    pcVar6 = *(code **)(*piVar3 + 0x30);
    puVar4 = (undefined4 *)FUN_0c8611b0(*(undefined4 *)(param_1 + 0x2a8));
    (*pcVar6)(piVar3,*puVar4);
  }
  FUN_0c971258(&uStack_24,*(undefined4 *)(param_1 + 0x2ac));
  iVar5 = iStack_1c;
  if (-1 < (int)(uStack_24 << 0x1f)) {
    iVar5 = (int)&uStack_24 + 1;
  }
  uVar2 = FUN_0c9704d8(iVar5);
  *(undefined4 *)(param_1 + 0x2ac) = uVar2;
  pcVar6 = *(code **)(**(int **)(param_1 + 0x2c8) + 0x34);
  if (pcVar6 != (code *)&UNK_0c99da9d) {
    (*pcVar6)(*(int **)(param_1 + 0x2c8),uVar2);
  }
  if ((int)(uStack_24 << 0x1f) < 0) {
    FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x2b0) << 0x1f) < 0) {
    iVar5 = *(int *)(param_1 + 0x2b8);
  }
  else {
    iVar5 = param_1 + 0x2b1;
  }
  FUN_0c8de574(param_1,iVar5);
  return;
}



// FUN_0c0b9190 @ 0xc0b9190  (thumb)

void FUN_0c0b9190(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char cVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 uVar8;
  bool bVar9;
  
  if ((int)((uint)*(byte *)(param_1 + 0x54) << 0x1b) < 0) {
    iVar1 = FUN_0c0ada78();
    *(int *)(param_1 + 0x40) = iVar1;
    if (iVar1 == 0) {
      return;
    }
    *(byte *)(param_1 + 0x54) = *(byte *)(param_1 + 0x54) & 0xef;
LAB_0c0b91c2:
    pcVar7 = (char *)FUN_0c0ada48();
  }
  else {
    if (*(int *)(param_1 + 0x40) != 0) goto LAB_0c0b91c2;
    pcVar7 = (char *)0x0;
  }
  iVar1 = FUN_0c0acc50(param_2);
  iVar2 = FUN_0c0adafc(*(undefined4 *)(param_1 + 0x40),pcVar7 + iVar1 + 4);
  *(int *)(param_1 + 0x40) = iVar2;
  if (iVar2 == 0) {
    return;
  }
  uVar4 = 0;
  pcVar7[iVar2] = '\0';
  if (param_3 != 0xffff) {
    pcVar6 = *(char **)(param_1 + 0x40);
    cVar5 = *pcVar6;
    if (cVar5 == '\0') {
      pcVar7 = (char *)0x0;
      goto LAB_0c0b921e;
    }
    if (param_3 == 0) {
      pcVar7 = (char *)0x0;
      goto LAB_0c0b921e;
    }
    iVar2 = 1 - (int)pcVar6;
    do {
      bVar9 = cVar5 == '\n';
      pcVar7 = pcVar6 + iVar2;
      pcVar6 = pcVar6 + 1;
      cVar5 = *pcVar6;
      if (bVar9) {
        uVar4 = uVar4 + 1;
      }
    } while ((cVar5 != '\0') && (uVar4 != param_3));
  }
  if ((pcVar7 != (char *)0x0) && (*(uint *)(param_1 + 0x44) <= param_3)) {
    uVar8 = *(undefined4 *)(param_1 + 0x40);
    uVar3 = (*pcRam2cce5c6c)(uVar8,pcVar7);
    pcVar7 = pcVar7 + 1;
    FUN_0c0ac814(uVar8,uVar3,0x2cb32300);
  }
LAB_0c0b921e:
  iVar1 = FUN_0c0adaa8(iVar1 + 3);
  if (iVar1 != 0) {
    FUN_0c0acd44(param_2,iVar1);
    if (param_3 < *(uint *)(param_1 + 0x44)) {
      FUN_0c0ada9c(iVar1,0x2cb32300);
    }
    uVar8 = *(undefined4 *)(param_1 + 0x40);
    uVar3 = (*pcRam2cce5c6c)(uVar8,pcVar7);
    FUN_0c0ac814(uVar8,uVar3,iVar1);
    FUN_0c0adae4(iVar1);
    *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
    FUN_0c078744(param_1);
    if (*(int *)(param_1 + 0x34) != 0) {
      FUN_0c078744();
    }
  }
  return;
}



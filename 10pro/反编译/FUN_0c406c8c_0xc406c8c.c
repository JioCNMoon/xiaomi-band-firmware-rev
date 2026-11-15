// FUN_0c406c8c @ 0xc406c8c  (FUN_0c3a2658)

void FUN_0c406c8c(int *param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined1 uVar9;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  sVar1 = (short)param_1[2];
  puVar8 = (undefined4 *)param_1[3];
  if (sVar1 != 0xb) goto joined_r0x0c406cfa;
  if ((puVar8[1] == 0) || (iVar4 = puVar8[2], iVar4 == 0)) {
    uVar7 = func_0x0c4067a4(*puVar8);
    func_0x0c130d20(4,0x2cb89de4,0x2cb89dcc,0x2cd1a5cc,uVar7);
    return;
  }
  uStack_20 = *(undefined4 *)(iVar4 + 0x24);
  iStack_1c = *(int *)(iVar4 + 0x28);
  iStack_24 = *(int *)(iVar4 + 0x20);
  uStack_28 = *(undefined4 *)(iVar4 + 0x1c);
  iVar4 = func_0x0c4c8250(puVar8[2],&uStack_28);
  uVar9 = (undefined1)iVar4;
  if (iVar4 == 0) {
    return;
  }
  iVar6 = *(int *)(puVar8[2] + 0x28) - *(int *)(puVar8[2] + 0x20);
  iVar2 = iVar6 + 1;
  iVar5 = puVar8[4];
  iVar4 = iVar2 * 2;
  if (iVar5 == iVar4 || iVar5 + iVar2 * -2 < 0 != SBORROW4(iVar5,iVar4)) {
    iVar2 = (iStack_1c - iStack_24) + 1;
    iVar4 = iVar2 * 2;
    if (iVar5 != iVar4 && iVar5 + iVar2 * -2 < 0 == SBORROW4(iVar5,iVar4)) goto LAB_0c406cec;
LAB_0c406da6:
    if ((*(char *)(puVar8 + 7) == '\0') && (iVar4 = FUN_0c406a14(*puVar8), iVar4 == 0)) {
      func_0x0c130d20(4,0x2cb89e10,0x2cb89dcc,0x2cd1a5cc);
      return;
    }
  }
  else {
    if (iStack_1c - iStack_24 == iVar6) goto LAB_0c406da6;
LAB_0c406cec:
    if ((*(char *)(puVar8 + 7) != '\0') &&
       (iVar4 = func_0x0c406ab0(*puVar8,puVar8[5],puVar8[6],puVar8[3]), iVar4 == 0)) {
      func_0x0c130d20(4,0x2cb89e34,0x2cb89dcc,0x2cd1a5cc);
      return;
    }
    uVar9 = 0;
  }
  *(undefined1 *)(puVar8 + 7) = uVar9;
  sVar1 = (short)param_1[2];
joined_r0x0c406cfa:
  if ((sVar1 == 0x24) && ((puVar8[1] != 0 || (puVar8[2] != 0)))) {
    uVar7 = 0x2cb89dc0;
    if (puVar8[1] == *param_1) {
      uVar7 = 0x2cb89db0;
    }
    uVar3 = func_0x0c4067a4(*puVar8);
    func_0x0c130d20(4,0x2cb89e58,0x2cb89dcc,0x2cd1a5cc,uVar7,uVar3);
    if ((*(char *)(puVar8 + 7) != '\0') &&
       (iVar4 = func_0x0c406ab0(*puVar8,puVar8[5],puVar8[6],puVar8[3]), iVar4 == 0)) {
      func_0x0c130d20(4,0x2cb89e34,0x2cb89dcc,0x2cd1a5cc,uVar7,uVar3);
    }
    if (puVar8[1] != 0) {
      func_0x0c4c8858(puVar8[1],&UNK_0c4c6c8d,puVar8);
      func_0x0c4c8858(puVar8[1],&UNK_0c4c6c8d,puVar8);
      puVar8[1] = 0;
    }
    if (puVar8[2] != 0) {
      func_0x0c4c8858(puVar8[2],&UNK_0c4c6c8d,puVar8);
      puVar8[2] = 0;
      return;
    }
  }
  return;
}



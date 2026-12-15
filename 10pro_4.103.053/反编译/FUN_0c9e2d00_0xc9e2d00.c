// FUN_0c9e2d00 @ 0xc9e2d00  (thumb)

void FUN_0c9e2d00(int param_1)

{
  code *pcVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  char *pcVar9;
  byte bVar10;
  undefined4 auStack_1c [2];
  undefined4 uVar8;
  
  bVar7 = 0;
  bVar3 = (bool)isCurrentModePrivileged();
  if (bVar3) {
    uVar8 = getBasePriority();
    bVar7 = (byte)uVar8;
  }
  bVar3 = (bool)isCurrentModePrivileged();
  if (bVar3) {
    setBasePriority(0x80);
  }
  if ((*(char **)(param_1 + 0xb4))[0x59] != '\0') goto LAB_0c9e2d1a;
  iVar4 = 0x200ed800;
  cVar2 = **(char **)(param_1 + 0xb4);
  auStack_1c[0] = 1;
  pcVar9 = pcRam200ed8b4;
  if ((*pcRam200ed8b4 != cVar2) &&
     (iVar4 = 0x200ed560, pcVar9 = pcRam200ed614, *pcRam200ed614 != cVar2)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc9e2dba);
    (*pcVar1)();
  }
  bVar10 = 0;
  bVar3 = (bool)isCurrentModePrivileged();
  if (bVar3) {
    uVar8 = getBasePriority();
    bVar10 = (byte)uVar8;
  }
  bVar3 = (bool)isCurrentModePrivileged();
  if (bVar3) {
    setBasePriority(0x80);
  }
  if (pcVar9[0x5a] != '\0') {
    if (pcVar9[0xf] == '\0') {
      uVar6 = *(int *)(iVar4 + 0xa4) + *(int *)(iVar4 + 0xa8);
      if ((0xf < uVar6) && (pcVar9[0x10] == '\0')) {
        uVar5 = *(uint *)(pcVar9 + 0x1c);
        if (uVar6 <= uVar5) {
          uVar5 = uVar6 & 0xfffffffc;
        }
        iVar4 = FUN_0c9cb7bc(*pcVar9,*(undefined4 *)(pcVar9 + 0x24),uVar5,auStack_1c);
        goto LAB_0c9e2d9e;
      }
    }
    else if (pcVar9[0x10] == '\0') {
      iVar4 = FUN_0c9cb800(*pcVar9,*(undefined4 *)(pcVar9 + 0x24),*(undefined4 *)(pcVar9 + 0x1c),
                           auStack_1c);
LAB_0c9e2d9e:
      if ((pcVar9[0x10] == '\0') && (iVar4 == 0)) {
        pcVar9[0x14] = '\0';
        pcVar9[0x15] = '\0';
        pcVar9[0x16] = '\0';
        pcVar9[0x17] = '\0';
        pcVar9[0x10] = '\x01';
      }
    }
    else if ((pcVar9[0x13] != '\0') && (pcVar9[0x11] == '\0')) {
      FUN_0c9e2978();
    }
  }
  bVar3 = (bool)isCurrentModePrivileged();
  if (bVar3) {
    setBasePriority((uint)bVar10);
  }
LAB_0c9e2d1a:
  bVar3 = (bool)isCurrentModePrivileged();
  if (bVar3) {
    setBasePriority((uint)bVar7);
  }
  return;
}



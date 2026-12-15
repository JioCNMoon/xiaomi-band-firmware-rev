// FUN_0c611d90 @ 0xc611d90  (thumb)

void FUN_0c611d90(void)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  undefined1 auStack_68 [8];
  undefined1 uStack_60;
  uint uStack_5c;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  int iStack_30;
  
  piVar1 = (int *)func_0x0c597408();
  func_0x0c596958(auStack_68,piVar1[0x35],0x28);
  uStack_5c = 0;
  if ((char)piVar1[6] == '\0') {
    uVar4 = 0;
  }
  else {
    uVar4 = piVar1[7];
  }
  cVar3 = (char)piVar1[6];
  if ((char)piVar1[0xd] != '\0') {
    uVar4 = uVar4 | piVar1[0xe];
    cVar3 = (char)piVar1[0xd];
  }
  if ((char)piVar1[0x14] != '\0') {
    uVar4 = uVar4 | piVar1[0x15];
    cVar3 = (char)piVar1[0x14];
  }
  if ((char)piVar1[0x1b] != '\0') {
    uVar4 = uVar4 | piVar1[0x1c];
    cVar3 = (char)piVar1[0x1b];
  }
  if ((char)piVar1[0x22] == '\0') {
    if ((char)piVar1[0x29] != '\0') goto LAB_0c611dea;
    if ((char)piVar1[0x30] == '\0') {
      if (cVar3 == '\0') goto LAB_0c611df8;
      goto LAB_0c611df6;
    }
LAB_0c611e20:
    uVar4 = uVar4 | piVar1[0x31];
  }
  else {
    uVar4 = uVar4 | piVar1[0x23];
    if ((char)piVar1[0x29] == '\0') {
      if ((char)piVar1[0x30] != '\0') {
        uVar4 = uVar4 | piVar1[0x31];
      }
    }
    else {
LAB_0c611dea:
      uVar4 = uVar4 | piVar1[0x2a];
      if ((char)piVar1[0x30] != '\0') goto LAB_0c611e20;
    }
  }
LAB_0c611df6:
  uStack_5c = uVar4;
LAB_0c611df8:
  iStack_30 = piVar1[0x35];
  uStack_60 = 1;
  if (*(int *)(iStack_30 + 0x2c) == 5) {
    iVar2 = *piVar1;
    if (iVar2 != 0) {
      (**(code **)(iVar2 + 0x44))(iVar2,3);
      (**(code **)(*piVar1 + 0xc))(*piVar1,auStack_68);
      iStack_30 = piVar1[0x35];
    }
    func_0x0c596e18(auStack_3c,0);
    uStack_38 = CONCAT22(0x28,(undefined2)uStack_38);
    (*pcRam200eae94)(auStack_3c);
    return;
  }
  if (*(int *)(iStack_30 + 0x2c) == 4) {
    iVar2 = *piVar1;
    if (iVar2 != 0) {
      (**(code **)(iVar2 + 0x1c))(iVar2,iStack_30,auStack_68);
    }
    func_0x0c596e18(auStack_3c,0);
    uStack_38 = 0x280004;
    (*pcRam200eae94)(auStack_3c);
    return;
  }
  return;
}



// FUN_0c315d94 @ 0xc315d94  (thumb)

void FUN_0c315d94(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  int *piVar8;
  int iVar9;
  undefined1 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  char *pcVar16;
  bool bVar17;
  int iStack_2c;
  
  bVar17 = *(char *)(param_1 + 0x58) == '\x01';
  iVar11 = *(int *)(param_1 + 0x1cc);
  if (bVar17) {
    uVar6 = 0x2fe;
    iStack_2c = 0x1fe;
  }
  else {
    uVar6 = 0x100;
    iStack_2c = 0;
  }
  *(uint *)(iVar11 + 0x1c) = (uint)bVar17;
  iVar2 = (**(code **)(*(int *)(param_1 + 4) + 8))(param_1,1,uVar6,*(undefined4 *)(param_1 + 0x78));
  *(int *)(iVar11 + 0x18) = iVar2;
  if (0 < *(int *)(param_1 + 0x78)) {
    piVar8 = (int *)(iVar11 + 0x1c);
    iVar14 = 0;
    iVar15 = *(int *)(iVar11 + 0x14);
    while( true ) {
      piVar8 = piVar8 + 1;
      iVar3 = *piVar8;
      iVar15 = iVar15 / iVar3;
      if (iStack_2c != 0) {
        *(int *)(iVar2 + iVar14 * 4) = *(int *)(iVar2 + iVar14 * 4) + 0xff;
        iVar2 = *(int *)(iVar11 + 0x18);
      }
      iVar12 = 0;
      puVar7 = *(undefined1 **)(iVar2 + iVar14 * 4);
      iVar13 = (iVar3 + -1) * 2;
      iVar4 = (iVar3 + 0xfe) / iVar13;
      iVar2 = 0;
      pcVar16 = puVar7 + -1;
      do {
        if (iVar4 < iVar2) {
          iVar9 = ((iVar12 + 1) * 2 + 1) * 0xff + iVar3 + -1;
          iVar1 = iVar12 + 1;
          do {
            iVar12 = iVar1;
            iVar4 = iVar9 / iVar13;
            iVar9 = iVar9 + 0x1fe;
            iVar1 = iVar12 + 1;
          } while (iVar4 < iVar2);
        }
        iVar2 = iVar2 + 1;
        pcVar16 = pcVar16 + 1;
        *pcVar16 = (char)iVar12 * (char)iVar15;
      } while (iVar2 != 0x100);
      if (iStack_2c != 0) {
        puVar5 = puVar7 + 0xff;
        puVar10 = puVar7;
        do {
          puVar10 = puVar10 + -1;
          *puVar10 = *puVar7;
          puVar5 = puVar5 + 1;
          *puVar5 = puVar7[0xff];
        } while (puVar7 + -0xff != puVar10);
      }
      iVar14 = iVar14 + 1;
      if (*(int *)(param_1 + 0x78) <= iVar14) break;
      iVar2 = *(int *)(iVar11 + 0x18);
    }
  }
  return;
}



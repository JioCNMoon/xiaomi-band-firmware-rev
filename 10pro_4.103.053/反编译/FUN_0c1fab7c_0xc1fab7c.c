// FUN_0c1fab7c @ 0xc1fab7c  (thumb)

undefined4 FUN_0c1fab7c(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  bool bVar16;
  
  puVar14 = (undefined4 *)0x2cd7e430;
  while( true ) {
    piVar10 = *(int **)(puVar14[1] + (uint)*(byte *)((int)puVar14 + 0xd) * 4);
    if ((piVar10 == (int *)0x0) || (piVar9 = *(int **)*puVar14, piVar9 == (int *)0x0)) {
      return 0xffffffea;
    }
    iVar8 = *piVar9;
    iVar12 = piVar9[1];
    iVar5 = piVar9[0xd];
    iVar13 = piVar9[2];
    if (iVar8 == 0) {
      return 0xffffffea;
    }
    if (iVar12 == 0) break;
    if (iVar13 == 0) {
      return 0xffffffea;
    }
    if (iVar5 == 0) {
      return 0xffffffea;
    }
    piVar1 = piVar9;
    piVar7 = piVar10;
    do {
      piVar6 = piVar7;
      piVar3 = piVar1;
      iVar15 = piVar6[1];
      iVar11 = piVar6[2];
      iVar2 = piVar6[3];
      piVar7 = piVar6 + 4;
      *piVar3 = *piVar6;
      piVar3[1] = iVar15;
      piVar3[2] = iVar11;
      piVar3[3] = iVar2;
      piVar1 = piVar3 + 4;
    } while (piVar7 != piVar10 + 0xc);
    iVar2 = piVar6[5];
    iVar11 = piVar6[6];
    piVar3[4] = *piVar7;
    piVar3[6] = iVar11;
    piVar3[5] = iVar2;
    uVar4 = (uint)*(byte *)(piVar9 + 0xe);
    if ((int)(uVar4 << 0x1d) < 0) {
      iVar2 = (uint)*(byte *)((int)piVar9 + 0x3a) * 0x1c;
    }
    else {
      iVar2 = 0x1c;
    }
    if ((int)(uVar4 << 0x1c) < 0) {
      iVar11 = (uint)*(byte *)((int)piVar9 + 0x3a) * 6;
    }
    else {
      iVar11 = 6;
    }
    bVar16 = -1 < (int)(uVar4 << 0x1b);
    if (bVar16) {
      iVar15 = 6;
    }
    else {
      iVar15 = (uint)*(byte *)((int)piVar9 + 0x3a) * 3;
    }
    if (!bVar16) {
      iVar15 = iVar15 << 1;
    }
    func_0x0c595e30(iVar8,*piVar10,iVar2);
    func_0x0c595e30(iVar12,piVar10[1],iVar11);
    func_0x0c595e30(iVar13,piVar10[2],iVar15);
    func_0x0c595e30(iVar5,piVar10[0xd],*(undefined1 *)((int)piVar9 + 0x3a));
    puVar14 = puVar14 + 5;
    *piVar9 = iVar8;
    piVar9[1] = iVar12;
    piVar9[2] = iVar13;
    piVar9[0xd] = iVar5;
    if (puVar14 == (undefined4 *)0x2cd7e4a8) {
      return 0;
    }
  }
  return 0xffffffea;
}



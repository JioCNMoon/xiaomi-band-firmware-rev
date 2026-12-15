// lv_freetype_set_weight_if_variable @ 0xc904b5d  (thumb)

void lv_freetype_set_weight_if_variable(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  char *pcVar13;
  uint uVar14;
  char *pcVar15;
  undefined4 uVar16;
  undefined1 *puVar17;
  
  iVar2 = func_0x0c597408();
  iVar3 = func_0x0c596d40();
  uVar14 = *(uint *)(iVar2 + 0x25c);
  if (uVar14 != 0) {
    uVar12 = 0;
    puVar17 = (undefined1 *)(iVar2 + 0x23c);
    iVar7 = iVar2;
    do {
      if (uVar12 < uVar14) {
        puVar6 = puVar17;
        iVar8 = iVar7;
        do {
          iVar9 = *(int *)(iVar8 + 0x40);
          iVar4 = *(int *)(iVar7 + 0x40);
          if (iVar9 < iVar4) {
            uVar11 = *(undefined4 *)(iVar7 + 0x3c);
            *(undefined4 *)(iVar7 + 0x3c) = *(undefined4 *)(iVar8 + 0x3c);
            *(int *)(iVar7 + 0x40) = iVar9;
            uVar10 = *(undefined4 *)(iVar7 + 0x44);
            *(undefined4 *)(iVar7 + 0x44) = *(undefined4 *)(iVar8 + 0x44);
            uVar16 = *(undefined4 *)(iVar7 + 0x48);
            *(undefined4 *)(iVar7 + 0x48) = *(undefined4 *)(iVar8 + 0x48);
            *(undefined4 *)(iVar8 + 0x3c) = uVar11;
            *(int *)(iVar8 + 0x40) = iVar4;
            *(undefined4 *)(iVar8 + 0x44) = uVar10;
            *(undefined4 *)(iVar8 + 0x48) = uVar16;
            uVar1 = *puVar17;
            *puVar17 = *puVar6;
            *puVar6 = uVar1;
          }
          iVar8 = iVar8 + 0x10;
          puVar6 = puVar6 + 1;
        } while (iVar8 != iVar2 + uVar14 * 0x10);
      }
      uVar12 = uVar12 + 1;
      iVar7 = iVar7 + 0x10;
      puVar17 = puVar17 + 1;
    } while (uVar12 != uVar14);
  }
  iVar7 = 0;
  *(undefined1 *)(iVar3 + 0x2d8) = 0;
  *(undefined2 *)(iVar3 + 0x2dc) = 0xffff;
  if (*(short *)(iVar3 + 0x298) != 0) {
    iVar8 = iVar3 + 0x98;
    do {
      pcVar5 = *(char **)(iVar2 + 0x25c);
      if (pcVar5 != (char *)0x0) {
        iVar4 = iVar2 + 0x3c;
        pcVar15 = (char *)(iVar2 + 0x23b);
        do {
          if (pcVar15[1] == '\0') {
            iVar9 = func_0x0c596d08(iVar8,iVar4);
            if (iVar9 != 0) goto LAB_0c904c52;
            pcVar5 = *(char **)(iVar2 + 0x25c);
          }
          pcVar13 = pcVar15 + (-0x23a - iVar2);
          iVar4 = iVar4 + 0x10;
          pcVar15 = pcVar15 + 1;
        } while (pcVar13 < pcVar5);
      }
      if (*(int *)(iVar3 + 0x2c) == *(int *)(iVar3 + 0x34)) {
        iVar4 = iVar3 + 0x44;
      }
      else {
        iVar4 = iVar3 + 0x60;
      }
      func_0x0c596c70(iVar4,iVar8,iVar3 + 0x7c,iVar8);
LAB_0c904c52:
      iVar7 = iVar7 + 1;
      iVar8 = iVar8 + 0x10;
    } while (iVar7 < (int)(uint)*(ushort *)(iVar3 + 0x298));
    *(undefined2 *)(iVar3 + 0x298) = 0;
  }
  return;
}



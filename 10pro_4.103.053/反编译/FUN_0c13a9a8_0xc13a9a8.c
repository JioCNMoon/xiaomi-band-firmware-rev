// FUN_0c13a9a8 @ 0xc13a9a8  (thumb)

void FUN_0c13a9a8(void)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  undefined4 *puVar5;
  code *pcVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  char *pcVar12;
  undefined1 *puVar13;
  byte *pbStack_30;
  
  iVar11 = 0;
  pcVar12 = (char *)0x200ce0d2;
  puVar9 = (undefined4 *)0x200ce148;
  puVar13 = (undefined1 *)0x200ce0d0;
  pbStack_30 = (byte *)0x200c9cd5;
  do {
    bVar1 = *pbStack_30;
    if (-1 < (int)((uint)bVar1 << 0x18)) {
      iVar8 = (uint)(bVar1 >> 5) * 4;
      uVar10 = bVar1 & 0x1f;
      if ((int)((*(uint *)(iVar8 + -0x1fff1d00) >> uVar10) << 0x1f) < 0) {
        bVar3 = false;
      }
      else {
        if ((-1 < (int)((*(uint *)(iVar8 + -0x1fff1e00) >> uVar10) << 0x1f)) ||
           (-1 < (int)((*(uint *)(iVar8 + -0x1fff1f00) >> uVar10) << 0x1f))) goto LAB_0c13aaba;
        bVar3 = true;
      }
      if (((int)((*(uint *)(iVar8 + -0x1fff1d00) >> uVar10) << 0x1f) < 0) || (bVar3)) {
        if (iVar11 == 0) {
          uRam400000bc = 0x10;
        }
        else {
          uRam400000bc = 0x20;
        }
        puVar5 = puVar9;
        if ((puVar9[2] == 0) &&
           (puVar5 = (undefined4 *)*puVar9, (undefined4 *)*puVar9 == (undefined4 *)0x0)) {
          puVar5 = *(undefined4 **)(iRam200ce170 + iVar11 * 4);
        }
        do {
          puVar7 = puVar5;
          if (puVar7 == (undefined4 *)0x0) {
            *puVar9 = 0;
            cVar2 = *(char *)(iVar11 + 0x200ce0ce);
            puVar9[2] = 0;
            if ((cVar2 == '\0') || (*pcVar12 == '\0')) {
              *pcVar12 = '\0';
              iRam40000098 = iVar11 + 1;
            }
            goto LAB_0c13aaac;
          }
          pcVar6 = *(code **)(iVar11 * 4 + 0x200ce0e0);
          if (pcVar6 == (code *)0x0) {
            func_0x0c195d24(0,0x2ce18e78);
            func_0x0c195c04(0x2ce248ba,0x13f,0x2ce146ec);
            do {
                    /* WARNING: Do nothing block with infinite loop */
            } while( true );
          }
          *pcVar12 = '\x01';
          *puVar13 = 1;
          uVar4 = (*pcVar6)(puVar7[2],puVar7[1]);
          *puVar13 = 0;
          puVar5 = (undefined4 *)*puVar7;
        } while (((*pcVar12 == '\0') || (puVar7[2] == 0)) || ((uint)puVar7[1] <= uVar4));
        *puVar9 = puVar5;
        puVar9[1] = puVar7[1] - uVar4;
        puVar9[2] = puVar7[2] + uVar4;
LAB_0c13aaac:
        if (bVar3) {
          *(int *)(iVar8 + -0x1fff1d80) = 1 << uVar10;
        }
      }
    }
LAB_0c13aaba:
    pcVar12 = pcVar12 + 1;
    puVar9 = puVar9 + 3;
    puVar13 = puVar13 + 1;
    if (iVar11 != 0) {
      return;
    }
    iVar11 = 1;
    pbStack_30 = pbStack_30 + 1;
  } while( true );
}



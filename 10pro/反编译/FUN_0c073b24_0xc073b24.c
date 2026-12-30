// FUN_0c073b24 @ 0xc073b24  (thumb)

void FUN_0c073b24(void)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *extraout_r1;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  char *pcVar13;
  char *pcVar14;
  byte *pbStack_30;
  
  iVar12 = 0;
  pbStack_30 = (byte *)0x200c35c9;
  uVar7 = 1;
  pcVar13 = (char *)0x200c79b2;
  puVar10 = (undefined4 *)0x200c7a28;
  pcVar14 = (char *)0x200c79b0;
  do {
    bVar1 = *pbStack_30;
    if (-1 < (int)((uint)bVar1 << 0x18)) {
      iVar9 = (uint)(bVar1 >> 5) * 4;
      uVar11 = bVar1 & 0x1f;
      if ((int)((*(uint *)(iVar9 + -0x1fff1d00) >> uVar11) << 0x1f) < 0) {
        bVar3 = false;
      }
      else {
        if ((-1 < (int)((*(uint *)(iVar9 + -0x1fff1e00) >> uVar11) << 0x1f)) ||
           (-1 < (int)((*(uint *)(iVar9 + -0x1fff1f00) >> uVar11) << 0x1f))) goto LAB_0c073c36;
        bVar3 = true;
      }
      if (((int)((*(uint *)(iVar9 + -0x1fff1d00) >> uVar11) << 0x1f) < 0) || (bVar3)) {
        if (iVar12 == 0) {
          uRam400000bc = 0x10;
        }
        else {
          uRam400000bc = 0x20;
        }
        puVar5 = puVar10;
        if ((puVar10[2] == 0) &&
           (puVar5 = (undefined4 *)*puVar10, (undefined4 *)*puVar10 == (undefined4 *)0x0)) {
          puVar5 = *(undefined4 **)(iRam200c7a50 + iVar12 * 4);
        }
        do {
          while( true ) {
            puVar8 = puVar5;
            if (puVar8 == (undefined4 *)0x0) {
              *puVar10 = 0;
              cVar2 = *(char *)(iVar12 + 0x200c79ae);
              puVar10[2] = 0;
              if ((cVar2 == '\0') || (*pcVar13 == '\0')) {
                *pcVar13 = '\0';
                iRam40000098 = iVar12 + 1;
              }
              goto LAB_0c073c28;
            }
            pcVar6 = *(code **)(iVar12 * 4 + 0x200c79c0);
            if (pcVar6 != (code *)0x0) break;
            func_0x0c0c8010(0x10,0x2cccffde);
            func_0x0c0c79a8(0x2ccdb062,0x13f,0x2cccbfbc);
            puVar5 = extraout_r1;
          }
          *pcVar13 = (char)uVar7;
          *pcVar14 = (char)uVar7;
          uVar4 = (*pcVar6)(puVar8[2],puVar8[1]);
          cVar2 = *pcVar13;
          *pcVar14 = '\0';
          puVar5 = (undefined4 *)*puVar8;
          uVar7 = 1;
        } while (((cVar2 == '\0') || (puVar8[2] == 0)) || ((uint)puVar8[1] <= uVar4));
        *puVar10 = puVar5;
        puVar10[1] = puVar8[1] - uVar4;
        puVar10[2] = puVar8[2] + uVar4;
LAB_0c073c28:
        if (bVar3) {
          *(int *)(iVar9 + -0x1fff1d80) = 1 << uVar11;
        }
      }
    }
LAB_0c073c36:
    pcVar13 = pcVar13 + 1;
    puVar10 = puVar10 + 3;
    pcVar14 = pcVar14 + 1;
    if (iVar12 != 0) {
      return;
    }
    iVar12 = 1;
    pbStack_30 = pbStack_30 + 1;
  } while( true );
}



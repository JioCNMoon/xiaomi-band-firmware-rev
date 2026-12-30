// FUN_0c4b195c @ 0xc4b195c  (thumb)

void FUN_0c4b195c(void)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *extraout_r1;
  code *pcVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  byte bVar10;
  int iVar11;
  char *pcVar12;
  char *pcVar13;
  byte *pbStack_2c;
  
  iVar11 = 0;
  puVar9 = (undefined4 *)0x200eafb8;
  pcVar12 = (char *)0x200eafb2;
  pcVar13 = (char *)0x200eafac;
  pbStack_2c = (byte *)0x2c7ad576;
  do {
    bVar10 = *pbStack_2c;
    if (-1 < (char)bVar10) {
      iVar7 = ((uint)(int)(char)bVar10 >> 5) * 4;
      bVar10 = bVar10 & 0x1f;
      if ((int)((*(uint *)(iVar7 + -0x1fff1d00) >> (uint)bVar10) << 0x1f) < 0) {
        bVar2 = false;
      }
      else {
        if ((-1 < (int)((*(uint *)(iVar7 + -0x1fff1e00) >> (uint)bVar10) << 0x1f)) ||
           (-1 < (int)((*(uint *)(iVar7 + -0x1fff1f00) >> (uint)bVar10) << 0x1f)))
        goto LAB_0c4b1a64;
        bVar2 = true;
      }
      if (((int)((*(uint *)(iVar7 + -0x1fff1d00) >> (uint)bVar10) << 0x1f) < 0) || (bVar2)) {
        if (iVar11 == 0) {
          uRam4000009c = 0x10;
        }
        else {
          uRam4000009c = 0x20;
        }
        puVar4 = puVar9;
        if ((puVar9[2] == 0) &&
           (puVar4 = (undefined4 *)*puVar9, (undefined4 *)*puVar9 == (undefined4 *)0x0)) {
          puVar4 = *(undefined4 **)(iRam200eafb4 + iVar11 * 4);
        }
        uVar6 = 1;
        do {
          while( true ) {
            puVar8 = puVar4;
            if (puVar8 == (undefined4 *)0x0) {
              *puVar9 = 0;
              cVar1 = *(char *)(iVar11 + 0x200eafae);
              puVar9[2] = 0;
              if ((cVar1 == '\0') || (*pcVar12 == '\0')) {
                *pcVar12 = '\0';
                iRam400000b8 = iVar11 + 1;
              }
              goto LAB_0c4b1a56;
            }
            pcVar5 = *(code **)(iVar11 * 4 + 0x200eafd0);
            if (pcVar5 != (code *)0x0) break;
            func_0x0c434630(0x10,0x2c7ad4dd);
            FUN_0c064b8a(0x2c7ad550,0x13f);
            puVar4 = extraout_r1;
          }
          *pcVar12 = (char)uVar6;
          *pcVar13 = (char)uVar6;
          uVar3 = (*pcVar5)(puVar8[2],puVar8[1]);
          cVar1 = *pcVar12;
          *pcVar13 = '\0';
          puVar4 = (undefined4 *)*puVar8;
          uVar6 = 1;
        } while (((cVar1 == '\0') || (puVar8[2] == 0)) || ((uint)puVar8[1] <= uVar3));
        *puVar9 = puVar4;
        puVar9[1] = puVar8[1] - uVar3;
        puVar9[2] = puVar8[2] + uVar3;
LAB_0c4b1a56:
        if (bVar2) {
          *(int *)(iVar7 + -0x1fff1d80) = 1 << (uint)bVar10;
        }
      }
    }
LAB_0c4b1a64:
    puVar9 = puVar9 + 3;
    pcVar12 = pcVar12 + 1;
    pcVar13 = pcVar13 + 1;
    if (iVar11 != 0) {
      return;
    }
    iVar11 = 1;
    pbStack_2c = pbStack_2c + 1;
  } while( true );
}



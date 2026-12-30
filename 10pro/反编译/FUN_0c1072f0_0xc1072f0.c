// FUN_0c1072f0 @ 0xc1072f0  (thumb)

uint FUN_0c1072f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *extraout_r1;
  char *pcVar6;
  undefined1 *puVar7;
  undefined1 uVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  char *pcVar13;
  char *pcVar14;
  undefined1 *puVar15;
  uint uVar16;
  code *pcVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined8 unaff_d8;
  undefined8 unaff_d12;
  undefined8 unaff_d14;
  undefined8 uVar20;
  char *pcVar21;
  undefined1 *puVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined1 auStack_60 [4];
  undefined4 uStack_5c;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (bRam200eefa8 == 0) {
    return 0xfffffffe;
  }
  uVar16 = 0xfffffffe;
  iVar12 = 0;
  uStack_30 = param_4;
  uStack_2c = param_3;
LAB_0c107338:
  iVar10 = iVar12 * 0xc;
  iVar3 = Gch(*(undefined4 *)(iRam200eefac + iVar12 * 0xc),param_2,0);
  if (iVar3 != 0) {
LAB_0c10732e:
    iVar12 = iVar12 + 1;
    if ((int)(uint)bRam200eefa8 <= iVar12) {
      return uVar16;
    }
    goto LAB_0c107338;
  }
  if (*(char *)(iRam200eefac + iVar10 + 8) == '\x02') {
    return 0xffffffeb;
  }
  puVar9 = *(undefined4 **)(iRam200eefac + iVar10 + 4);
  if ((puVar9 == (undefined4 *)0x0) || (pcVar17 = (code *)*puVar9, pcVar17 == (code *)0x0)) {
    FUN_0c124180(0x2cb26390,0x1b9,0);
    return 0xffffffeb;
  }
  uVar16 = (*pcVar17)(param_1,param_2,uStack_2c,uStack_30);
  if (uVar16 != 0) goto LAB_0c10732e;
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    **(int **)(param_1 + 0x14) = iRam200eefac + iVar10;
    return 0;
  }
  uVar19 = 0xc10739b;
  uVar5 = uVar16;
  uVar20 = FUN_0c124180(0x2cb26390,0x1bf);
  pcVar21 = (char *)((ulonglong)uVar20 >> 0x20);
  VectorAdd(unaff_d12,unaff_d14,4,0);
  *(int *)(uVar5 + 0x38) = (int)uVar20;
  VectorAdd(unaff_d8,unaff_d14,4,0);
  uStack_44 = 0x200eefa8;
  uStack_4c = 0x200eefac;
  puVar22 = auStack_60;
  iStack_54 = iVar10;
  iStack_50 = iVar12;
  puStack_48 = (undefined1 *)&uStack_30;
  uStack_40 = param_2;
  uStack_3c = uVar16;
  iStack_38 = param_1;
  uStack_34 = uVar19;
  func_0x0c4c8980(uVar5,0,0x68);
  if ((pcVar21 == (char *)0x0) || (*pcVar21 == '\0')) goto LAB_0c10742c;
  uStack_5c = func_0x0c4c85b0(pcVar21);
  if (bRam200eefa8 == 0) {
    return 0xfffffffe;
  }
  puVar15 = (undefined1 *)0x200eefac;
  iVar3 = 0;
  iVar12 = iRam200eefac;
  while( true ) {
    iVar10 = iVar3 * 3;
    iVar4 = Gch(*(undefined4 *)(iVar12 + iVar3 * 0xc),pcVar21,0);
    iVar12 = iRam200eefac;
    if (iVar4 == 0) break;
    iVar10 = FUN_0c130c48(*(undefined4 *)(iRam200eefac + iVar3 * 0xc),pcVar21,uStack_5c);
    if (iVar10 == 0) {
LAB_0c10742c:
      *(undefined4 *)(uVar5 + 8) = 0x4124;
      return 0;
    }
    iVar3 = iVar3 + 1;
    if ((int)(uint)bRam200eefa8 <= iVar3) {
      return 0xfffffffe;
    }
  }
  iVar12 = *(int *)(iRam200eefac + iVar3 * 0xc + 4);
  if ((iVar12 != 0) && (pcVar17 = *(code **)(iVar12 + 0x28), pcVar17 != (code *)0x0)) {
    uVar16 = (*pcVar17)(pcVar21,uVar5);
    return uVar16;
  }
  puVar7 = (undefined1 *)0x0;
  uVar19 = 0xc107455;
  uVar20 = FUN_0c124180(0x2cb26390,0x489);
  pcVar6 = (char *)((ulonglong)uVar20 >> 0x20);
  *(int *)(puVar7 + 0x38) = (int)uVar20;
  VectorAdd(unaff_d8,unaff_d14,4,0);
  VectorAdd(unaff_d12,unaff_d14,4,0);
  uVar24 = 0x200eefa8;
  uVar23 = 0x200eefac;
  pcVar13 = pcVar21;
  if (((int)uVar20 == 0) || (pcVar13 = pcVar6, pcVar6 == (char *)0x0)) {
    FUN_0c124180(0x2cb26390,0x341,0);
    pcVar6 = extraout_r1;
    uVar16 = uVar5;
  }
  else {
    if (pcVar6[8] != '\0') {
      if (*(int *)(pcVar6 + 0x10) == 0) {
        if ((uint)bRam200eefa8 <= (uint)*(ushort *)(pcVar6 + 10)) {
          return 0xfffffffe;
        }
        uVar16 = (uint)*(ushort *)(pcVar6 + 0x16);
        if (bRam200eefa8 <= uVar16) {
          return 0xfffffffe;
        }
        bVar2 = pcVar6[0x15];
        iVar4 = *(int *)(iRam200eefac + (uint)*(ushort *)(pcVar6 + 10) * 0xc);
        iVar12 = FUN_0c130c48(iVar4,*(undefined4 *)(iRam200eefac + uVar16 * 0xc),(uint)bVar2,
                              uVar16 * 3,iVar3,pcVar21,uVar5,auStack_60,iVar10,0x200eefac,0x200eefa8
                              ,uVar19);
        if (iVar12 != 0) {
          return 0xfffffffe;
        }
        iVar4 = iVar4 + bVar2 + 1;
        bVar2 = FUN_0c130688(iVar4,0x2cb47aa8);
        pcVar6[0x14] = bVar2;
        *(int *)(pcVar6 + 0x18) = iVar4;
        FUN_0c130ab8(puVar7 + 1,iVar4,bVar2 + 1);
        uVar16 = (uint)(byte)pcVar6[0x14];
        cVar1 = puVar7[uVar16];
        while (cVar1 == '*') {
          uVar5 = uVar16 - 1;
          uVar16 = uVar5 & 0xff;
          pcVar6[0x14] = (char)uVar5;
          cVar1 = puVar7[uVar16];
        }
        puVar7[uVar16 + 1] = 0;
        if (*(char *)(iVar4 + (uint)(byte)pcVar6[0x14]) == '/') {
          uVar8 = 4;
        }
        else {
          uVar8 = 8;
        }
        *puVar7 = uVar8;
        *(short *)(pcVar6 + 10) = *(short *)(pcVar6 + 10) + 1;
        return 0;
      }
      pcVar17 = *(code **)(*(int *)(*(int *)(pcVar6 + 0x10) + 4) + 0x20);
      if (pcVar17 != (code *)0x0) {
        uVar16 = (*pcVar17)(pcVar6,puVar7);
        return uVar16;
      }
      FUN_0c124180(0x2cb26390,0x400);
      goto LAB_0c107618;
    }
    uVar16 = (uint)*(ushort *)(pcVar6 + 10);
    puVar15 = puVar7;
    if (*(ushort *)(pcVar6 + 0xc) <= uVar16) {
      uVar16 = uVar16 - *(ushort *)(pcVar6 + 0xc);
      uVar18 = (uint)bRam200eefa8;
      if (uVar18 <= uVar16) {
        return 0xfffffffe;
      }
      puVar9 = (undefined4 *)(iRam200eefac + uVar16 * 0xc);
      do {
        uVar11 = uVar16 + 1;
        pcVar14 = (char *)*puVar9;
        cVar1 = *pcVar14;
        pcVar13 = pcVar14;
        while ((cVar1 != '/' && (cVar1 != '\0'))) {
          if ((cVar1 == '*') || ((cVar1 == '[' || (cVar1 == '?')))) goto LAB_0c1074cc;
          pcVar13 = pcVar13 + 1;
          cVar1 = *pcVar13;
        }
        if ((pcVar6[0x14] == '\0') ||
           (iVar12 = FUN_0c130c48(pcVar14,*(undefined4 *)(pcVar6 + 0x18),pcVar6[0x14],cVar1,iVar3,
                                  pcVar21,uVar5,puVar22,iVar10,uVar23,uVar24,uVar19), iVar12 != 0))
        {
          if (uVar18 <= uVar16) {
            return 0xfffffffe;
          }
          bVar2 = FUN_0c130688(pcVar14,0x2cb47aa8);
          pcVar6[0x14] = bVar2;
          *(char **)(pcVar6 + 0x18) = pcVar14;
          FUN_0c130ab8(puVar7 + 1,pcVar14,bVar2 + 1);
          if (*(char *)(puVar9 + 2) == '\x02') {
            uVar8 = 4;
          }
          else {
            uVar5 = func_0x0c4c85b0(pcVar14);
            if ((byte)pcVar6[0x14] == uVar5) {
              uVar8 = 8;
            }
            else {
              uVar8 = 4;
            }
          }
          *puVar7 = uVar8;
          *(short *)(pcVar6 + 10) = (short)uVar16 + *(short *)(pcVar6 + 0xc);
          return 0;
        }
LAB_0c1074cc:
        puVar9 = puVar9 + 3;
        uVar16 = uVar11;
        if (uVar18 <= uVar11) {
          return 0xfffffffe;
        }
      } while( true );
    }
  }
  iVar3 = *(int *)(pcVar6 + uVar16 * 4 + 0x1c);
  iVar12 = FUN_0c145910(iVar3);
  if (iVar12 != 0) {
    *puVar15 = 4;
    FUN_0c109438(puVar15 + 1,0x61,0x2cbbd668,iVar3);
    *(short *)(pcVar13 + 10) = (short)uVar16 + 1;
    return 0;
  }
LAB_0c107618:
  FUN_0c130d20(3,0x2cb263b4,0x2ccbf584,iVar3);
  return 0xfffffffe;
}



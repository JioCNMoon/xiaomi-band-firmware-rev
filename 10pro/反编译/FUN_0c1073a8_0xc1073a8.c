// FUN_0c1073a8 @ 0xc1073a8  (thumb)

undefined4 FUN_0c1073a8(undefined4 param_1,char *param_2,uint param_3)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *extraout_r1;
  char *pcVar6;
  undefined1 *puVar7;
  undefined1 uVar8;
  int iVar9;
  code *pcVar10;
  int iVar11;
  uint uVar12;
  char *pcVar13;
  uint uVar14;
  char *pcVar15;
  undefined4 *puVar16;
  undefined1 *puVar17;
  uint uVar18;
  undefined8 unaff_d8;
  undefined8 unaff_d12;
  undefined8 unaff_d14;
  undefined8 uVar19;
  undefined1 *puVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  
  puVar20 = auStack_30;
  func_0x0c4c8980(param_3,0,0x68);
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    uStack_2c = func_0x0c4c85b0(param_2);
    if (bRam200eefa8 != 0) {
      puVar17 = (undefined1 *)0x200eefac;
      iVar11 = 0;
      iVar9 = iRam200eefac;
      do {
        iVar3 = iVar11 * 3;
        iVar4 = Gch(*(undefined4 *)(iVar9 + iVar11 * 0xc),param_2,0);
        iVar9 = iRam200eefac;
        if (iVar4 == 0) {
          iVar9 = *(int *)(iRam200eefac + iVar11 * 0xc + 4);
          if ((iVar9 != 0) && (pcVar10 = *(code **)(iVar9 + 0x28), pcVar10 != (code *)0x0)) {
            uVar5 = (*pcVar10)(param_2,param_3);
            return uVar5;
          }
          puVar7 = (undefined1 *)0x0;
          uVar5 = 0xc107455;
          uVar19 = FUN_0c124180(0x2cb26390,0x489);
          pcVar6 = (char *)((ulonglong)uVar19 >> 0x20);
          *(int *)(puVar7 + 0x38) = (int)uVar19;
          VectorAdd(unaff_d8,unaff_d14,4,0);
          VectorAdd(unaff_d12,unaff_d14,4,0);
          uVar22 = 0x200eefa8;
          uVar21 = 0x200eefac;
          pcVar13 = param_2;
          if (((int)uVar19 == 0) || (pcVar13 = pcVar6, pcVar6 == (char *)0x0)) {
            FUN_0c124180(0x2cb26390,0x341,0);
            pcVar6 = extraout_r1;
            uVar14 = param_3;
          }
          else {
            if (pcVar6[8] != '\0') {
              if (*(int *)(pcVar6 + 0x10) == 0) {
                if ((uint)bRam200eefa8 <= (uint)*(ushort *)(pcVar6 + 10)) {
                  return 0xfffffffe;
                }
                uVar14 = (uint)*(ushort *)(pcVar6 + 0x16);
                if (bRam200eefa8 <= uVar14) {
                  return 0xfffffffe;
                }
                bVar2 = pcVar6[0x15];
                iVar4 = *(int *)(iRam200eefac + (uint)*(ushort *)(pcVar6 + 10) * 0xc);
                iVar9 = FUN_0c130c48(iVar4,*(undefined4 *)(iRam200eefac + uVar14 * 0xc),(uint)bVar2,
                                     uVar14 * 3,iVar11,param_2,param_3,auStack_30,iVar3,0x200eefac,
                                     0x200eefa8,uVar5);
                if (iVar9 != 0) {
                  return 0xfffffffe;
                }
                iVar4 = iVar4 + bVar2 + 1;
                bVar2 = FUN_0c130688(iVar4,0x2cb47aa8);
                pcVar6[0x14] = bVar2;
                *(int *)(pcVar6 + 0x18) = iVar4;
                FUN_0c130ab8(puVar7 + 1,iVar4,bVar2 + 1);
                uVar14 = (uint)(byte)pcVar6[0x14];
                cVar1 = puVar7[uVar14];
                while (cVar1 == '*') {
                  uVar18 = uVar14 - 1;
                  uVar14 = uVar18 & 0xff;
                  pcVar6[0x14] = (char)uVar18;
                  cVar1 = puVar7[uVar14];
                }
                puVar7[uVar14 + 1] = 0;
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
              pcVar10 = *(code **)(*(int *)(*(int *)(pcVar6 + 0x10) + 4) + 0x20);
              if (pcVar10 != (code *)0x0) {
                uVar5 = (*pcVar10)(pcVar6,puVar7);
                return uVar5;
              }
              FUN_0c124180(0x2cb26390,0x400);
              goto LAB_0c107618;
            }
            uVar14 = (uint)*(ushort *)(pcVar6 + 10);
            puVar17 = puVar7;
            if (*(ushort *)(pcVar6 + 0xc) <= uVar14) {
              uVar14 = uVar14 - *(ushort *)(pcVar6 + 0xc);
              uVar18 = (uint)bRam200eefa8;
              if (uVar18 <= uVar14) {
                return 0xfffffffe;
              }
              puVar16 = (undefined4 *)(iRam200eefac + uVar14 * 0xc);
              do {
                uVar12 = uVar14 + 1;
                pcVar15 = (char *)*puVar16;
                cVar1 = *pcVar15;
                pcVar13 = pcVar15;
                while ((cVar1 != '/' && (cVar1 != '\0'))) {
                  if ((cVar1 == '*') || ((cVar1 == '[' || (cVar1 == '?')))) goto LAB_0c1074cc;
                  pcVar13 = pcVar13 + 1;
                  cVar1 = *pcVar13;
                }
                if ((pcVar6[0x14] == '\0') ||
                   (iVar9 = FUN_0c130c48(pcVar15,*(undefined4 *)(pcVar6 + 0x18),pcVar6[0x14],cVar1,
                                         iVar11,param_2,param_3,puVar20,iVar3,uVar21,uVar22,uVar5),
                   iVar9 != 0)) {
                  if (uVar18 <= uVar14) {
                    return 0xfffffffe;
                  }
                  bVar2 = FUN_0c130688(pcVar15,0x2cb47aa8);
                  pcVar6[0x14] = bVar2;
                  *(char **)(pcVar6 + 0x18) = pcVar15;
                  FUN_0c130ab8(puVar7 + 1,pcVar15,bVar2 + 1);
                  if (*(char *)(puVar16 + 2) == '\x02') {
                    uVar8 = 4;
                  }
                  else {
                    uVar18 = func_0x0c4c85b0(pcVar15);
                    if ((byte)pcVar6[0x14] == uVar18) {
                      uVar8 = 8;
                    }
                    else {
                      uVar8 = 4;
                    }
                  }
                  *puVar7 = uVar8;
                  *(short *)(pcVar6 + 10) = (short)uVar14 + *(short *)(pcVar6 + 0xc);
                  return 0;
                }
LAB_0c1074cc:
                puVar16 = puVar16 + 3;
                uVar14 = uVar12;
                if (uVar18 <= uVar12) {
                  return 0xfffffffe;
                }
              } while( true );
            }
          }
          iVar11 = *(int *)(pcVar6 + uVar14 * 4 + 0x1c);
          iVar9 = FUN_0c145910(iVar11);
          if (iVar9 != 0) {
            *puVar17 = 4;
            FUN_0c109438(puVar17 + 1,0x61,0x2cbbd668,iVar11);
            *(short *)(pcVar13 + 10) = (short)uVar14 + 1;
            return 0;
          }
LAB_0c107618:
          FUN_0c130d20(3,0x2cb263b4,0x2ccbf584,iVar11);
          return 0xfffffffe;
        }
        iVar3 = FUN_0c130c48(*(undefined4 *)(iRam200eefac + iVar11 * 0xc),param_2,uStack_2c);
        if (iVar3 == 0) goto LAB_0c10742c;
        iVar11 = iVar11 + 1;
      } while (iVar11 < (int)(uint)bRam200eefa8);
    }
    return 0xfffffffe;
  }
LAB_0c10742c:
  *(undefined4 *)(param_3 + 8) = 0x4124;
  return 0;
}



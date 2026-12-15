// FUN_0c77eb38 @ 0xc77eb38  (thumb)

undefined1 * FUN_0c77eb38(undefined1 *param_1)

{
  char *pcVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  byte bVar6;
  short sVar7;
  int iVar8;
  char *pcVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined1 *puVar12;
  byte bVar13;
  char cVar14;
  undefined1 *puVar15;
  uint uVar16;
  undefined1 *puVar17;
  undefined4 uStack_6c;
  char acStack_68 [68];
  
  if (param_1 != (undefined1 *)0x0) {
    func_0x0c596e18(acStack_68,0,0x40);
    FUN_0ca46938(acStack_68,0x40,0x2cc91378,0x2cc9135c,*param_1,param_1[1],
                 *(ushort *)(param_1 + 2) / 0x3c);
    if (acStack_68[0] != '\0') {
      uStack_6c = 0;
      iVar8 = FUN_0c76a418(acStack_68,&uStack_6c);
      uVar3 = uStack_6c;
      if (iVar8 != 0) {
        pcVar9 = (char *)FUN_0c76a5e8(iVar8,uStack_6c,0);
        if (pcVar9 != (char *)0x0) {
          puVar15 = (undefined1 *)0x0;
          uVar16 = 0;
          bVar13 = 0;
          do {
            if (bVar13 == 1) {
              puVar10 = (undefined1 *)FUN_0ca4edf8(pcVar9,0x2c);
              if (*pcVar9 == '\0') goto LAB_0c77ed66;
              puVar15 = (undefined1 *)0x0;
              cVar14 = '\0';
              uVar4 = 0;
              do {
                if (puVar10 != (undefined1 *)0x0) {
                  *puVar10 = 0;
                }
                if (cVar14 == '\0') {
                  uVar4 = FUN_0ca48520(pcVar9,0,10);
                }
                else if (cVar14 == '\x01') {
                  bVar6 = FUN_0ca48520(pcVar9,0,10);
                  iVar11 = (bVar6 + 1) * 0xc;
                  puVar15 = (undefined1 *)FUN_0ca57fd4(iVar11);
                  if (puVar15 == (undefined1 *)0x0) {
                    FUN_0ca4ef40(3,0,0x2cc8c1f0,0x2cc91070,0x2cdddb98,iVar11);
                    goto LAB_0c77ed66;
                  }
                  func_0x0c596e18(puVar15,0,iVar11);
                  puVar15[8] = bVar6;
                  *puVar15 = uVar4;
                }
                else if (cVar14 == '\x02') {
                  uVar5 = FUN_0ca48520(pcVar9,0,10);
                  puVar15[1] = uVar5;
                }
                if (puVar10 == (undefined1 *)0x0) break;
                pcVar9 = puVar10 + 1;
                puVar17 = (undefined1 *)FUN_0ca4edf8(pcVar9,0x2c);
                pcVar1 = puVar10 + 1;
                cVar14 = cVar14 + '\x01';
                puVar10 = puVar17;
              } while (*pcVar1 != '\0');
              if (puVar15 == (undefined1 *)0x0) goto LAB_0c77ed66;
              *(int *)(puVar15 + 4) = iVar8;
            }
            else if (2 < bVar13) {
              puVar10 = (undefined1 *)FUN_0ca4edf8(pcVar9,0x2c);
              if ((uVar16 < (byte)puVar15[8]) &&
                 (puVar17 = puVar15 + uVar16 * 0xc + 0xc, *pcVar9 != '\0')) {
                cVar14 = '\x01';
                bVar2 = false;
                do {
                  if (puVar10 != (undefined1 *)0x0) {
                    *puVar10 = 0;
                  }
                  if (cVar14 == '\x01') {
                    uVar4 = FUN_0ca48520(pcVar9,0,10);
                    *puVar17 = uVar4;
                  }
                  else if (cVar14 == '\x02') {
                    sVar7 = FUN_0ca48520(pcVar9,0,10);
                    *(short *)(puVar17 + 2) = sVar7 * 0x3c;
                  }
                  else if (bVar2) {
                    *puVar10 = 0x2c;
                    *(char **)(puVar17 + 8) = pcVar9;
                    uVar16 = uVar16 + 1 & 0xff;
                    goto LAB_0c77ebb6;
                  }
                  iVar11 = func_0x0c597140(pcVar9,0x2cc538e0);
                  cVar14 = cVar14 + '\x01';
                  if (iVar11 == 0) {
                    bVar2 = true;
                  }
                  pcVar9 = puVar10 + 1;
                } while ((puVar10 != (undefined1 *)0x0) &&
                        (puVar12 = (undefined1 *)FUN_0ca4edf8(pcVar9,0x2c), pcVar1 = puVar10 + 1,
                        puVar10 = puVar12, *pcVar1 != '\0'));
              }
              uVar16 = uVar16 + 1 & 0xff;
            }
LAB_0c77ebb6:
            bVar13 = bVar13 + 1;
            pcVar9 = (char *)FUN_0c76a5e8(iVar8,uVar3,bVar13);
          } while (pcVar9 != (char *)0x0);
          if (puVar15 != (undefined1 *)0x0) {
            *(undefined2 *)(puVar15 + 2) = *(undefined2 *)(param_1 + 2);
            return puVar15;
          }
        }
LAB_0c77ed66:
        FUN_0ca57f88(iVar8);
      }
    }
  }
  return (undefined1 *)0x0;
}



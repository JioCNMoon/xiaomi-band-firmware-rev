// FUN_0c75a5c4 @ 0xc75a5c4  (thumb)

void FUN_0c75a5c4(void)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  short *psVar6;
  short *psVar7;
  int iVar8;
  int iVar9;
  ushort *puVar10;
  ushort *puVar11;
  int iVar12;
  int iVar13;
  uint uStack_30;
  uint3 uStack_2c;
  undefined1 uStack_29;
  
  iVar9 = iRam2013c124;
  iVar13 = iRam2013c2d4;
  iVar4 = iRam2013c134;
  if (iRam2013c134 != 0) {
joined_r0x0c75a5e4:
    do {
      iVar12 = iVar13;
      if (iVar12 != 0) {
        iVar13 = *(int *)(iVar12 + -4);
        iVar3 = FUN_0c73f378(iVar4,iVar12);
        if (iVar3 == 0) goto joined_r0x0c75a5e4;
        if (*(ushort **)(iVar12 + 0x10) != (ushort *)0x0) {
          puVar10 = *(ushort **)(iVar12 + 0x10);
          do {
            puVar11 = *(ushort **)(puVar10 + -2);
            if (-1 < (char)puVar10[1]) {
              if (*(char *)((int)puVar10 + 3) != '\x03') {
                uVar5 = (uint)*puVar10;
                if (uVar5 == 0) {
                  _uStack_2c = CONCAT13(1,(uint3)*puVar10);
                  uStack_30 = uVar5;
                  FUN_0c764c78(&uStack_30,iVar12);
                  FUN_0c7514dc(iVar12,1,0);
                }
                else {
                  FUN_0c764d04(uVar5);
                }
              }
              *(undefined1 *)((int)puVar10 + 3) = 0;
              iVar3 = *(int *)(iVar12 + 0x18);
              while (iVar3 != 0) {
                while (iVar8 = *(int *)(iVar3 + -4), *(ushort **)(iVar3 + 4) != puVar10) {
                  iVar3 = iVar8;
                  if (iVar8 == 0) goto LAB_0c75a6ae;
                }
                FUN_0c72af30(iVar12 + 0x18,iVar3);
                status_init(iVar3 + -4);
                iVar3 = iVar8;
              }
LAB_0c75a6ae:
              FUN_0c72af30(iVar12 + 0x10,puVar10);
              FUN_0c72a0f0(0x2cc81fa0,puVar10,(char)puVar10[1]);
              status_init(puVar10 + -2);
            }
            puVar10 = puVar11;
          } while (puVar11 != (ushort *)0x0);
          if (*(int *)(iVar12 + 0x10) != 0) goto joined_r0x0c75a5e4;
        }
        FUN_0c72a0f0(0x2cc81f68,iVar12,*(undefined1 *)(iVar12 + 0xc));
        iVar3 = FUN_0c754fd0(iVar12);
        bVar2 = *(byte *)(iVar12 + 0xc);
        if (((bVar2 & 2) != 0) && (pcRam2013c240 != (code *)0x0)) {
          (*pcRam2013c240)(iVar12,0);
        }
        if (((bVar2 & 1) != 0) && (pcRam2013c218 != (code *)0x0)) {
          (*pcRam2013c218)(iVar12,0);
        }
        FUN_0c72af30(0x2013c2d4,iVar12);
        status_init(iVar12 + -4);
        if (iVar3 != 0) {
          *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) & 0xffffdfff;
        }
        goto joined_r0x0c75a5e4;
      }
      FUN_0c751460(*(undefined2 *)(iVar4 + 0xc),0);
      piVar1 = (int *)(iVar4 + -8);
      iVar13 = iRam2013c2d4;
      iVar4 = *piVar1;
    } while (*piVar1 != 0);
  }
  if (iVar9 != 0) {
    do {
      iVar13 = iRam2013c2d4;
      if (iRam2013c2d4 == 0) {
        iVar9 = *(int *)(iVar9 + -8);
        if (iVar9 == 0) {
          return;
        }
        do {
          iVar9 = *(int *)(iVar9 + -8);
        } while (iVar9 != 0);
        return;
      }
      do {
        while( true ) {
          iVar12 = *(int *)(iVar13 + -4);
          iVar4 = FUN_0c754bf4(iVar9,iVar13);
          if (iVar4 != 0) break;
LAB_0c75a640:
          iVar13 = iVar12;
          if (iVar12 == 0) goto LAB_0c75a644;
        }
        if (*(short **)(iVar13 + 0x10) != (short *)0x0) {
          psVar6 = *(short **)(iVar13 + 0x10);
          do {
            while (psVar7 = *(short **)(psVar6 + -2), -1 < (char)psVar6[1]) {
              psVar6 = psVar7;
              if (psVar7 == (short *)0x0) goto LAB_0c75a772;
            }
            if ((*psVar6 != 0) && (*(char *)((int)psVar6 + 3) != '\x03')) {
              FUN_0c764d04();
              *(undefined1 *)((int)psVar6 + 3) = 0;
            }
            iVar4 = *(int *)(iVar13 + 0x18);
            while (iVar4 != 0) {
              while (iVar3 = *(int *)(iVar4 + -4), *(short **)(iVar4 + 4) != psVar6) {
                iVar4 = iVar3;
                if (iVar3 == 0) goto LAB_0c75a81e;
              }
              FUN_0c72af30(iVar13 + 0x18,iVar4);
              status_init(iVar4 + -4);
              iVar4 = iVar3;
            }
LAB_0c75a81e:
            FUN_0c72af30(iVar13 + 0x10,psVar6);
            FUN_0c72a0f0(0x2cc82004,psVar6,(char)psVar6[1]);
            status_init(psVar6 + -2);
            psVar6 = psVar7;
          } while (psVar7 != (short *)0x0);
LAB_0c75a772:
          if (*(int *)(iVar13 + 0x10) != 0) goto LAB_0c75a640;
        }
        FUN_0c72a0f0(0x2cc81fcc,iVar13,*(undefined1 *)(iVar13 + 0xc));
        iVar4 = FUN_0c754fd0(iVar13);
        bVar2 = *(byte *)(iVar13 + 0xc);
        if (((bVar2 & 2) != 0) && (pcRam2013c240 != (code *)0x0)) {
          (*pcRam2013c240)(iVar13,0);
        }
        if (((bVar2 & 1) != 0) && (pcRam2013c218 != (code *)0x0)) {
          (*pcRam2013c218)(iVar13,0);
        }
        FUN_0c72af30(0x2013c2d4,iVar13);
        status_init(iVar13 + -4);
        if (iVar4 == 0) goto LAB_0c75a640;
        *(uint *)(iVar4 + 8) = *(uint *)(iVar4 + 8) & 0xffffdfff;
        FUN_0c754850(iVar4,0);
        iVar13 = iVar12;
      } while (iVar12 != 0);
LAB_0c75a644:
      iVar9 = *(int *)(iVar9 + -8);
    } while (iVar9 != 0);
  }
  return;
}



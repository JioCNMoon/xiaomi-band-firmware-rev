// FUN_0cb8e680 @ 0xcb8e680  (thumb)

void FUN_0cb8e680(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  short *psVar5;
  short *psVar6;
  int iVar7;
  int iVar8;
  ushort *puVar9;
  ushort *puVar10;
  int iVar11;
  int iVar12;
  uint uStack_30;
  uint3 uStack_2c;
  undefined1 uStack_29;
  
  iVar11 = iRam2014f7bc;
  iVar12 = iRam2014f97c;
  iVar3 = iRam2014f7cc;
  if (iRam2014f7cc != 0) {
joined_r0x0cb8e6a0:
    do {
      iVar8 = iVar12;
      if (iVar8 != 0) {
        iVar12 = *(int *)(iVar8 + -4);
        iVar2 = FUN_0cb73394(iVar3,iVar8);
        if (iVar2 == 0) goto joined_r0x0cb8e6a0;
        if (*(ushort **)(iVar8 + 0x10) != (ushort *)0x0) {
          puVar9 = *(ushort **)(iVar8 + 0x10);
          do {
            puVar10 = *(ushort **)(puVar9 + -2);
            if (-1 < (char)puVar9[1]) {
              if (*(char *)((int)puVar9 + 3) != '\x03') {
                uVar4 = (uint)*puVar9;
                if (uVar4 == 0) {
                  _uStack_2c = CONCAT13(1,(uint3)*puVar9);
                  uStack_30 = uVar4;
                  FUN_0cb99a84(&uStack_30,iVar8);
                  FUN_0cb8569c(iVar8,1,0);
                }
                else {
                  FUN_0cb99b10(uVar4);
                }
              }
              *(undefined1 *)((int)puVar9 + 3) = 0;
              iVar2 = *(int *)(iVar8 + 0x18);
              while (iVar2 != 0) {
                while (iVar7 = *(int *)(iVar2 + -4), *(ushort **)(iVar2 + 4) != puVar9) {
                  iVar2 = iVar7;
                  if (iVar7 == 0) goto LAB_0cb8e76c;
                }
                FUN_0cb5ff10(iVar8 + 0x18,iVar2);
                FUN_0cbb5f4c(iVar2 + -4);
                iVar2 = iVar7;
              }
LAB_0cb8e76c:
              FUN_0cb5ff10(iVar8 + 0x10,puVar9);
              FUN_0cb5f1e4(0x2cd73cb4,puVar9,(char)puVar9[1]);
              FUN_0cbb5f4c(puVar9 + -2);
            }
            puVar9 = puVar10;
          } while (puVar10 != (ushort *)0x0);
          if (*(int *)(iVar8 + 0x10) != 0) goto joined_r0x0cb8e6a0;
        }
        FUN_0cb5f1e4(0x2cd73c7c,iVar8,*(undefined1 *)(iVar8 + 0xc));
        FUN_0cb8e5ec(iVar8,0,1);
        goto joined_r0x0cb8e6a0;
      }
      FUN_0cb85620(*(undefined2 *)(iVar3 + 0xc),0);
      piVar1 = (int *)(iVar3 + -8);
      iVar12 = iRam2014f97c;
      iVar3 = *piVar1;
    } while (*piVar1 != 0);
  }
  if (iVar11 != 0) {
    do {
      iVar12 = iRam2014f97c;
      if (iRam2014f97c == 0) {
        iVar11 = *(int *)(iVar11 + -8);
        if (iVar11 == 0) {
          return;
        }
        do {
          iVar11 = *(int *)(iVar11 + -8);
        } while (iVar11 != 0);
        return;
      }
      do {
        while( true ) {
          iVar8 = *(int *)(iVar12 + -4);
          iVar3 = FUN_0cb88ec4(iVar11,iVar12);
          if (iVar3 != 0) break;
LAB_0cb8e6fc:
          iVar12 = iVar8;
          if (iVar8 == 0) goto LAB_0cb8e700;
        }
        if (*(short **)(iVar12 + 0x10) != (short *)0x0) {
          psVar5 = *(short **)(iVar12 + 0x10);
          do {
            while (psVar6 = *(short **)(psVar5 + -2), -1 < (char)psVar5[1]) {
              psVar5 = psVar6;
              if (psVar6 == (short *)0x0) goto LAB_0cb8e7e8;
            }
            if ((*psVar5 != 0) && (*(char *)((int)psVar5 + 3) != '\x03')) {
              FUN_0cb99b10();
              *(undefined1 *)((int)psVar5 + 3) = 0;
            }
            iVar3 = *(int *)(iVar12 + 0x18);
            while (iVar3 != 0) {
              while (iVar2 = *(int *)(iVar3 + -4), *(short **)(iVar3 + 4) != psVar5) {
                iVar3 = iVar2;
                if (iVar2 == 0) goto LAB_0cb8e846;
              }
              FUN_0cb5ff10(iVar12 + 0x18,iVar3);
              FUN_0cbb5f4c(iVar3 + -4);
              iVar3 = iVar2;
            }
LAB_0cb8e846:
            FUN_0cb5ff10(iVar12 + 0x10,psVar5);
            FUN_0cb5f1e4(0x2cd73d18,psVar5,(char)psVar5[1]);
            FUN_0cbb5f4c(psVar5 + -2);
            psVar5 = psVar6;
          } while (psVar6 != (short *)0x0);
LAB_0cb8e7e8:
          if (*(int *)(iVar12 + 0x10) != 0) goto LAB_0cb8e6fc;
        }
        FUN_0cb5f1e4(0x2cd73ce0,iVar12,*(undefined1 *)(iVar12 + 0xc));
        FUN_0cb8e5ec(iVar12,1);
        iVar12 = iVar8;
      } while (iVar8 != 0);
LAB_0cb8e700:
      iVar11 = *(int *)(iVar11 + -8);
    } while (iVar11 != 0);
  }
  return;
}



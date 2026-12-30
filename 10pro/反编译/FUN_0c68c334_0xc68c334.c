// FUN_0c68c334 @ 0xc68c334  (thumb)

void FUN_0c68c334(void)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  byte *pbVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  int iVar12;
  int unaff_r11;
  
  iVar4 = iRam0000000c;
  if (iRam0000000c + 1 < iRam00000120) {
    pbVar9 = *(byte **)(puRam00000110[1] + 0xc);
    if (pbVar9 != (byte *)0x0) {
      iVar5 = iRam0000000c;
      if (iRam0000000c != 0) {
        do {
          pbVar9 = *(byte **)(pbVar9 + 0x10);
          iVar5 = iVar5 + -1;
          if (pbVar9 == (byte *)0x0) {
            uRam00000118 = 1;
            return;
          }
        } while (iVar5 != 0);
      }
      if (pbVar9 != (byte *)0x0) {
        uVar8 = (uint)*pbVar9;
        if (uVar8 == 0x5b) {
          if (*(byte **)(pbVar9 + 0xc) == (byte *)0x0) {
            uRam00000118 = 1;
            return;
          }
          uVar8 = (uint)**(byte **)(pbVar9 + 0xc);
        }
        if (uVar8 - 0x58 < 3) {
          iVar12 = *(int *)((uVar8 - 0x58) * 4 + 0x2cd53814);
          iVar5 = func_0x0c4c85b0(iVar12);
          if (iVar5 != 0) {
            puVar10 = (undefined1 *)(iVar12 + -1);
            puVar11 = puVar10 + iVar5;
            puVar6 = puRam00000100;
            do {
              puVar10 = puVar10 + 1;
              uVar1 = *puVar10;
              if (puVar6 == (undefined1 *)0xff) {
                uRam000000ff = 0;
                (*pcRam00000108)(0,0xff,uRam0000010c);
                puVar7 = (undefined1 *)0x1;
                iRam00000128 = iRam00000128 + 1;
                puVar6 = (undefined1 *)0x0;
              }
              else {
                puVar7 = puVar6 + 1;
              }
              puRam00000100 = puVar7;
              *puVar6 = uVar1;
              puVar6 = puVar7;
              uRam00000104 = uVar1;
            } while (puVar11 != puVar10);
          }
        }
        else {
          uRam00000118 = 1;
        }
        FUN_0c12a83c(&stack0x00000018,0x2cbbd668,iVar4);
        iVar4 = func_0x0c4c85b0(&stack0x00000018);
        if (iVar4 != 0) {
          puVar10 = puRam00000100;
          puVar6 = &stack0x00000018;
          do {
            puVar11 = puVar6 + 1;
            uVar1 = *puVar6;
            if (puVar10 == (undefined1 *)0xff) {
              uRam000000ff = 0;
              (*pcRam00000108)(0,0xff,uRam0000010c);
              puVar6 = (undefined1 *)0x1;
              iRam00000128 = iRam00000128 + 1;
              puVar10 = (undefined1 *)0x0;
            }
            else {
              puVar6 = puVar10 + 1;
            }
            puRam00000100 = puVar6;
            *puVar10 = uVar1;
            puVar10 = puVar6;
            puVar6 = puVar11;
            uRam00000104 = uVar1;
          } while (&stack0x00000018 + iVar4 != puVar11);
          return;
        }
        return;
      }
    }
  }
  else {
    if (iRam00000120 != 0) {
      puVar10 = puRam00000100;
      puVar6 = (undefined1 *)0x2cc1eab8;
      do {
        puVar11 = puVar6 + 1;
        uVar1 = *puVar6;
        if (puVar10 == (undefined1 *)0xff) {
          uRam000000ff = 0;
          (*pcRam00000108)(0,0xff,uRam0000010c);
          puVar6 = (undefined1 *)0x1;
          iRam00000128 = iRam00000128 + 1;
          puVar10 = (undefined1 *)0x0;
        }
        else {
          puVar6 = puVar10 + 1;
        }
        puRam00000100 = puVar6;
        *puVar10 = uVar1;
        puVar10 = puVar6;
        puVar6 = puVar11;
        uRam00000104 = uVar1;
      } while (puVar11 != (undefined1 *)0x2cc1eabd);
      FUN_0c12a83c(&stack0x00000018,0x2cbbd668,*(int *)(unaff_r11 + 0xc) + 1);
      iVar4 = func_0x0c4c85b0(&stack0x00000018);
      if (iVar4 != 0) {
        puVar10 = puRam00000100;
        puVar6 = &stack0x00000018;
        do {
          puVar11 = puVar6 + 1;
          uVar1 = *puVar6;
          if (puVar10 == (undefined1 *)0xff) {
            uRam000000ff = 0;
            (*pcRam00000108)(0,0xff,uRam0000010c);
            puVar6 = (undefined1 *)0x1;
            iRam00000128 = iRam00000128 + 1;
            puVar10 = (undefined1 *)0x0;
          }
          else {
            puVar6 = puVar10 + 1;
          }
          puRam00000100 = puVar6;
          *puVar10 = uVar1;
          puVar10 = puVar6;
          puVar6 = puVar11;
          uRam00000104 = uVar1;
        } while (&stack0x00000018 + iVar4 != puVar11);
        return;
      }
      return;
    }
    pcVar3 = (char *)FUN_0c689e5c();
    if ((pcVar3 != (char *)0x0) &&
       (((*pcVar3 != '/' || (iRam00000124 < 0)) ||
        (pcVar3 = (char *)FUN_0c689d34(pcVar3,iRam00000124,pcVar3), pcVar3 != (char *)0x0)))) {
      puVar2 = puRam00000110;
      puRam00000110 = (undefined4 *)*puRam00000110;
      FUN_0c68e89c(0,0x11,pcVar3);
      puRam00000110 = puVar2;
      return;
    }
  }
  uRam00000118 = 1;
  return;
}



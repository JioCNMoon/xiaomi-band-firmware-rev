// FUN_0c67120c @ 0xc67120c  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c67120c(int param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  char *pcVar13;
  undefined1 uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  undefined8 uVar18;
  uint uStack_84;
  uint uStack_80;
  char cStack_71;
  int aiStack_70 [2];
  undefined1 auStack_68 [68];
  
  if ((param_1 == 0) || (pcVar13 = *(char **)(param_1 + 0x114), pcVar13 == (char *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc5c5fc,0x2cc5eb3c,0x2cdccb78);
    return;
  }
  if (*pcVar13 != '\x15') {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc5c62c,0x2cc5eb3c,0x2cdccb78);
  iVar3 = FUN_0c66e6e0();
  func_0x0c596e18(auStack_68,0,0x40);
  iVar4 = FUN_0c54c588(0x2cc33378,auStack_68,0x2ccef414);
  if (0 < iVar4) {
    aiStack_70[0] = 0;
    cStack_71 = '\0';
    iVar4 = FUN_0ca46c20(auStack_68,0x2cc5c654,aiStack_70,&cStack_71);
    if (iVar4 == 2) {
      if (cStack_71 != '\0') {
        *(char *)(iVar3 + 0x71) = cStack_71;
        *(int *)(iVar3 + 0x72) = aiStack_70[0];
        FUN_0ca4ef40(6,0,0x2cc5c660,0x2cc5eb3c,0x2cdccb78,cStack_71,aiStack_70[0]);
      }
    }
  }
  if (*(char *)(iVar3 + 0x71) == '\0') {
    uVar18 = FUN_0ca4fa14(0);
    uVar6 = (undefined4)((ulonglong)uVar18 >> 0x20);
    FUN_0c916950(0x2010784c,uVar6,(int)uVar18,uVar6);
    iVar4 = FUN_0c66e6e0();
    uVar9 = *(uint *)(iVar4 + 0x72);
    puVar12 = (uint *)0x2010784c;
    uStack_80 = 0;
    do {
      if ((puVar12[1] != 0) && (uVar9 < *puVar12)) {
        uVar16 = 0;
        uVar10 = puVar12[2];
        bVar2 = false;
LAB_0c67135c:
        do {
          bVar1 = bVar2;
          iVar4 = *(int *)(uVar10 + uVar16 * 4);
          aiStack_70[1] = 0;
          aiStack_70[0] = *(char *)(iVar4 + 0x13) * 900 + *(int *)(iVar4 + 8);
          iVar4 = FUN_0ca52fa8(aiStack_70);
          uVar10 = puVar12[2];
          if (0x2a2f < *(uint *)(*(int *)(uVar10 + uVar16 * 4) + 4)) {
            if (*(uint *)(iVar4 + 8) - 0x14 < 4) {
              uVar16 = uVar16 + 1;
              bVar1 = true;
              bVar2 = true;
              if (puVar12[1] <= uVar16) break;
              goto LAB_0c67135c;
            }
            if (*(uint *)(iVar4 + 8) < 7) {
              bVar1 = true;
            }
          }
          uVar16 = uVar16 + 1;
          bVar2 = bVar1;
        } while (uVar16 < puVar12[1]);
        if (bVar1) {
          if (6 < (int)uStack_80) {
            uRam20107aa4 = (undefined1)uStack_80;
            goto LAB_0c671418;
          }
          iVar4 = uStack_80 * 0x10;
          uVar10 = *puVar12;
          uVar16 = puVar12[1];
          uVar8 = puVar12[2];
          uVar11 = puVar12[3];
          *(uint *)(iVar4 + 0x20107a30) = uVar10;
          *(uint *)(iVar4 + 0x20107a34) = uVar16;
          *(uint *)(iVar4 + 0x20107a38) = uVar8;
          *(uint *)(iVar4 + 0x20107a3c) = uVar11;
          FUN_0ca4ef40(6,0,0x2cc5c688,0x2cc5eb3c,0x2cdccb4c,uVar10);
          uStack_80 = uStack_80 + 1;
        }
      }
      puVar12 = puVar12 + 4;
    } while (puVar12 != (uint *)0x20107a2c);
    uRam20107aa4 = (undefined1)uStack_80;
    if ((int)uStack_80 < 7) {
      FUN_0ca4ef40(6,0,0x2cc5c6ac,0x2cc5eb3c,0x2cdccb4c);
      FUN_0c916ba8(0x2010784c);
      FUN_0ca4ef40(6,0,0x2cc5c6ac,0x2cc5eb3c,0x2cdccb64);
LAB_0c6715a2:
      uVar7 = uRam20107aa4;
      uVar14 = 0;
      *(undefined1 *)(iVar3 + 0x76) = uRam20107aa4;
    }
    else {
LAB_0c671418:
      uVar9 = 0;
      uStack_84 = 0;
      uStack_80 = 0;
      iVar4 = 0x20107a30;
      do {
        if (*(int *)(iVar4 + 4) == 0) {
LAB_0c6715b0:
          FUN_0ca4ef40(6,0,0x2cc5c738,0x2cc5eb3c,0x2cdccb34);
          FUN_0c916ba8(0x2010784c);
          goto LAB_0c6715a2;
        }
        uVar11 = 0;
        uVar8 = 0;
        uVar17 = 0;
        uVar16 = 0;
        uVar10 = 0;
        do {
          iVar15 = *(int *)(*(int *)(iVar4 + 8) + uVar16 * 4);
          aiStack_70[0] = *(char *)(iVar15 + 0x13) * 900 + *(int *)(iVar15 + 8);
          aiStack_70[1] = 0;
          iVar5 = FUN_0ca52fa8(aiStack_70);
          if ((0x2a2f < *(uint *)(iVar15 + 4)) && (0xc < *(int *)(iVar5 + 8) - 7U)) {
            uVar8 = uVar8 + *(uint *)(iVar15 + 4);
            uVar17 = *(byte *)(iVar15 + 0x28) + uVar17 & 0xffff;
            uVar10 = uVar10 + *(int *)(iVar5 + 8) & 0xff;
            FUN_0ca4ef40(6,0,0x2cc5c6d4,0x2cc5eb3c,0x2cdccb34,uVar10,uVar17,uVar8);
            uVar11 = uVar11 + 1 & 0xff;
          }
          uVar16 = uVar16 + 1;
        } while (uVar16 < *(uint *)(iVar4 + 4));
        if (uVar11 == 0) goto LAB_0c6715b0;
        iVar4 = iVar4 + 0x10;
        uStack_80 = uStack_80 + uVar8 / uVar11;
        uStack_84 = uStack_84 + uVar17 / uVar11 & 0xffff;
        uVar9 = uVar10 / uVar11 + uVar9 & 0xff;
      } while (iVar4 != 0x20107aa0);
      uVar9 = (uVar9 / 7 + (uVar9 - uVar9 / 7 >> 1)) * 0x400000 >> 0x18;
      FUN_0ca4ef40(6,0,0x2cc5c768,0x2cc5eb3c,0x2cdccb34,
                   (uStack_84 / 7 + (uStack_84 - uStack_84 / 7 >> 1)) * 0x4000 >> 0x10,uStack_80 / 7
                   ,uVar9);
      if (uVar9 - 0x14 < 4) {
        if (uStack_80 < 0x2b110) {
          FUN_0c916ba8(0x2010784c);
          uVar14 = 6;
        }
        else if (uStack_84 < 0x15) {
          uVar14 = 2;
          FUN_0c916ba8(0x2010784c);
        }
        else {
          FUN_0c916ba8(0x2010784c);
          uVar14 = 3;
        }
      }
      else if (uStack_80 < 0x2b110) {
        FUN_0c916ba8(0x2010784c);
        uVar14 = 1;
      }
      else if (uStack_84 < 0x15) {
        FUN_0c916ba8(0x2010784c);
        uVar14 = 5;
      }
      else {
        FUN_0c916ba8(0x2010784c);
        uVar14 = 4;
      }
      uVar6 = FUN_0c9151a4();
      uVar7 = 0;
      *(undefined1 *)(iVar3 + 0x71) = uVar14;
      *(undefined4 *)(iVar3 + 0x72) = uVar6;
      *(undefined1 *)(iVar3 + 0x76) = 0;
      uRam20107aa4 = 0;
    }
    FUN_0ca4ef40(6,0,0x2cc5c7c4,0x2cc5eb3c,0x2cdccb78,uVar14,uVar7);
  }
  *(undefined4 *)(iVar3 + 0x119) = *(undefined4 *)(pcVar13 + 4);
  FUN_0c66fb34(iVar3,0x129);
  FUN_0c66ed50(*(undefined4 *)(pcVar13 + 4));
  FUN_0c66f224();
  FUN_0c8f7474(0xc0001,0,1);
  FUN_0c66e9b8(0);
  return;
}



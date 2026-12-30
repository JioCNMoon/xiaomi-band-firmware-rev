// FUN_0c70d61c @ 0xc70d61c  (thumb)

void FUN_0c70d61c(int param_1)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  short *psVar6;
  undefined4 uVar7;
  int *piVar8;
  ushort *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  byte bVar13;
  byte bVar14;
  short sVar15;
  undefined1 auStack_38 [16];
  int *piStack_28;
  int *piStack_24;
  
  psVar6 = *(short **)(param_1 + 4);
  bVar1 = *(byte *)(psVar6 + 1);
  bVar13 = bVar1 & 0x30;
  if ((bVar13 == 0x30) && (**(short **)(param_1 + 0x14) != *psVar6)) {
    return;
  }
  bVar14 = bVar1 & 0xc0;
  if ((bVar1 & 0xf) == 9) {
    for (piVar8 = (int *)**(int **)(param_1 + 0x10); piVar8 != (int *)0x0; piVar8 = (int *)piVar8[2]
        ) {
      while( true ) {
        iVar3 = *(int *)(*piVar8 + 8);
        FUN_0c70d2d4(auStack_38,iVar3,piVar8[1]);
        piStack_28 = (int *)piVar8[1];
        piStack_24 = piVar8 + 3;
        if ((*(byte *)(iVar3 + 2) & 0xc0) == 0x80) break;
        FUN_0c70d61c(auStack_38);
        piVar8 = (int *)piVar8[2];
        if (piVar8 == (int *)0x0) goto LAB_0c70d640;
      }
      piStack_28 = piVar8 + 1;
      FUN_0c70d61c(auStack_38);
    }
LAB_0c70d640:
    if (bVar14 != 0x80) {
      return;
    }
    if ((bVar1 & 0x3e) == 0x26) {
      puVar4 = *(ushort **)(param_1 + 0x10);
      puVar5 = *(ushort **)(param_1 + 0x14);
LAB_0c70d726:
      puVar10 = *(undefined4 **)puVar4;
      sVar15 = *puVar5 - 1;
      if (*puVar5 != 0) {
LAB_0c70d732:
        puVar11 = puVar10;
        do {
          FUN_0c5f9cf0(*puVar11);
          puVar12 = puVar11 + 1;
          *puVar11 = 0;
          puVar11 = puVar12;
        } while (puVar12 != puVar10 + (ushort)(sVar15 + 1));
      }
    }
    if (bVar13 == 0x20) {
      puVar5 = *(ushort **)(param_1 + 0x14);
      goto LAB_0c70d750;
    }
  }
  else {
    if ((bVar1 & 0xf) != 8) goto LAB_0c70d640;
    if (bVar14 == 0x40) {
      return;
    }
    puVar4 = *(ushort **)(param_1 + 0x10);
    if (bVar14 != 0x80) {
      puVar9 = puVar4;
      if (bVar13 == 0x20) {
        puVar5 = *(ushort **)(param_1 + 0x14);
        if (bVar1 < 0x40) {
          uVar2 = *(ushort *)((int)psVar6 + 9);
          if ((puVar4 != puVar5) && (*puVar5 <= uVar2)) {
            uVar2 = *puVar5;
          }
        }
        else {
          uVar2 = *puVar5;
        }
        if (puVar4 == (ushort *)0x0) {
          return;
        }
        if (uVar2 == 0) {
          return;
        }
LAB_0c70d79a:
        sVar15 = uVar2 - 1;
      }
      else {
        if (puVar4 == (ushort *)0x0) {
          return;
        }
LAB_0c70d6e4:
        sVar15 = 0;
      }
      do {
        if (puVar9 != (ushort *)0x0) {
          iVar3 = FUN_0c70d2d4(auStack_38,*(undefined4 *)((int)psVar6 + 0xb),puVar9);
          while (iVar3 != 0) {
            FUN_0c70d61c(auStack_38);
            iVar3 = FUN_0c70d2f8(auStack_38);
          }
          psVar6 = *(short **)(param_1 + 4);
        }
        sVar15 = sVar15 + -1;
        puVar9 = (ushort *)((int)puVar9 + (uint)*(ushort *)((int)psVar6 + 7));
      } while (sVar15 != -1);
      goto LAB_0c70d640;
    }
    puVar9 = *(ushort **)puVar4;
    if (bVar13 != 0x20) {
      if (puVar9 != (ushort *)0x0) goto LAB_0c70d6e4;
      uVar7 = 0;
      if ((bVar1 & 0x3e) != 0x26) goto LAB_0c70d65c;
      sVar15 = **(short **)(param_1 + 0x14) + -1;
      puVar10 = (undefined4 *)0x0;
      if (**(short **)(param_1 + 0x14) == 0) goto LAB_0c70d65c;
      goto LAB_0c70d732;
    }
    puVar5 = *(ushort **)(param_1 + 0x14);
    uVar2 = *puVar5;
    if (puVar9 != (ushort *)0x0) {
      if (uVar2 != 0) goto LAB_0c70d79a;
      if ((bVar1 & 0x3e) != 0x26) goto LAB_0c70d750;
      goto LAB_0c70d726;
    }
    if ((bVar1 & 0x3e) == 0x26) {
      puVar10 = *(undefined4 **)puVar4;
      sVar15 = uVar2 - 1;
      if (uVar2 != 0) goto LAB_0c70d732;
    }
LAB_0c70d750:
    *puVar5 = 0;
  }
  uVar7 = **(undefined4 **)(param_1 + 0x10);
LAB_0c70d65c:
  FUN_0c5f9cf0(uVar7);
  **(undefined4 **)(param_1 + 0x10) = 0;
  return;
}



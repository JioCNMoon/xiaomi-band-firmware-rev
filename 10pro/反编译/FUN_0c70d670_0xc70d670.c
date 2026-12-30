// FUN_0c70d670 @ 0xc70d670  (thumb)

void FUN_0c70d670(undefined4 param_1,undefined4 param_2,short *param_3,short *param_4)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  ushort *puVar4;
  undefined4 uVar5;
  int *piVar6;
  ushort *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint uVar11;
  short sVar12;
  
  if (*param_3 != *param_4) {
    return;
  }
  uVar11 = unaff_r6 & 0xc0;
  if ((unaff_r6 & 0xf) == 9) {
    for (piVar6 = (int *)**(int **)(unaff_r5 + 0x10); piVar6 != (int *)0x0;
        piVar6 = (int *)piVar6[2]) {
      while (iVar2 = *(int *)(*piVar6 + 8), FUN_0c70d2d4(), (*(byte *)(iVar2 + 2) & 0xc0) != 0x80) {
        FUN_0c70d61c();
        piVar6 = (int *)piVar6[2];
        if (piVar6 == (int *)0x0) goto LAB_0c70d640;
      }
      FUN_0c70d61c();
    }
LAB_0c70d640:
    if (uVar11 != 0x80) {
      return;
    }
    if ((unaff_r6 & 0x3e) == 0x26) {
      puVar3 = *(ushort **)(unaff_r5 + 0x10);
      puVar4 = *(ushort **)(unaff_r5 + 0x14);
LAB_0c70d726:
      puVar8 = *(undefined4 **)puVar3;
      sVar12 = *puVar4 - 1;
      if (*puVar4 != 0) {
LAB_0c70d732:
        puVar9 = puVar8;
        do {
          FUN_0c5f9cf0(*puVar9);
          puVar10 = puVar9 + 1;
          *puVar9 = 0;
          puVar9 = puVar10;
        } while (puVar10 != puVar8 + (ushort)(sVar12 + 1));
      }
    }
    if (unaff_r7 == 0x20) {
      puVar4 = *(ushort **)(unaff_r5 + 0x14);
      goto LAB_0c70d750;
    }
  }
  else {
    if ((unaff_r6 & 0xf) != 8) goto LAB_0c70d640;
    if (uVar11 == 0x40) {
      return;
    }
    puVar3 = *(ushort **)(unaff_r5 + 0x10);
    if (uVar11 != 0x80) {
      puVar7 = puVar3;
      if (unaff_r7 == 0x20) {
        puVar4 = *(ushort **)(unaff_r5 + 0x14);
        if (unaff_r6 < 0x40) {
          uVar1 = *(ushort *)((int)param_4 + 9);
          if ((puVar3 != puVar4) && (*puVar4 <= uVar1)) {
            uVar1 = *puVar4;
          }
        }
        else {
          uVar1 = *puVar4;
        }
        if (puVar3 == (ushort *)0x0) {
          return;
        }
        if (uVar1 == 0) {
          return;
        }
LAB_0c70d79a:
        sVar12 = uVar1 - 1;
      }
      else {
        if (puVar3 == (ushort *)0x0) {
          return;
        }
LAB_0c70d6e4:
        sVar12 = 0;
      }
      do {
        if (puVar7 != (ushort *)0x0) {
          iVar2 = FUN_0c70d2d4();
          while (iVar2 != 0) {
            FUN_0c70d61c();
            iVar2 = FUN_0c70d2f8();
          }
          param_4 = *(short **)(unaff_r5 + 4);
        }
        sVar12 = sVar12 + -1;
        puVar7 = (ushort *)((int)puVar7 + (uint)*(ushort *)((int)param_4 + 7));
      } while (sVar12 != -1);
      goto LAB_0c70d640;
    }
    puVar7 = *(ushort **)puVar3;
    if (unaff_r7 != 0x20) {
      if (puVar7 != (ushort *)0x0) goto LAB_0c70d6e4;
      uVar5 = 0;
      if ((unaff_r6 & 0x3e) != 0x26) goto LAB_0c70d65c;
      sVar12 = **(short **)(unaff_r5 + 0x14) + -1;
      puVar8 = (undefined4 *)0x0;
      if (**(short **)(unaff_r5 + 0x14) == 0) goto LAB_0c70d65c;
      goto LAB_0c70d732;
    }
    puVar4 = *(ushort **)(unaff_r5 + 0x14);
    uVar1 = *puVar4;
    if (puVar7 != (ushort *)0x0) {
      if (uVar1 != 0) goto LAB_0c70d79a;
      if ((unaff_r6 & 0x3e) != 0x26) goto LAB_0c70d750;
      goto LAB_0c70d726;
    }
    if ((unaff_r6 & 0x3e) == 0x26) {
      puVar8 = *(undefined4 **)puVar3;
      sVar12 = uVar1 - 1;
      if (uVar1 != 0) goto LAB_0c70d732;
    }
LAB_0c70d750:
    *puVar4 = 0;
  }
  uVar5 = **(undefined4 **)(unaff_r5 + 0x10);
LAB_0c70d65c:
  FUN_0c5f9cf0(uVar5);
  **(undefined4 **)(unaff_r5 + 0x10) = 0;
  return;
}



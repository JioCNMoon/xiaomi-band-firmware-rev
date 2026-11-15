/* Uuid @ 0xc4046b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Uuid(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int unaff_r4;
  int unaff_r5;
  int *piVar8;
  undefined4 *unaff_r7;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  **(undefined4 **)(unaff_r4 + 0xc) = _DAT_0c404708;
  **(undefined4 **)(unaff_r5 + 0xc) = _DAT_0c4046f8;
  if (*(int *)(unaff_r5 + 4) != 0) {
    piVar8 = *(int **)(unaff_r5 + 0xc);
    uVar1 = func_0x0c9856ec();
    if ((piVar8 == (int *)0x0) || (*piVar8 == 0)) {
      uVar2 = *(undefined4 *)(unaff_r5 + 4);
      uVar3 = *(undefined4 *)(unaff_r5 + 8);
      unaff_r7[0x1b] = uVar1;
      func_0x0c9865ac(uVar2,uVar3,unaff_r7 + 0xe);
      iVar7 = *(int *)(unaff_r4 + 4);
      goto joined_r0x0c404592;
    }
    puVar5 = (undefined4 *)piVar8[1];
    if (puVar5 != (undefined4 *)0x0) {
      puVar9 = unaff_r7 + 0xe;
      puVar10 = puVar5 + 0xc;
      do {
        uVar2 = *puVar5;
        uVar3 = puVar5[1];
        uVar4 = puVar5[2];
        uVar6 = puVar5[3];
        puVar5 = puVar5 + 4;
        *puVar9 = uVar2;
        puVar9[1] = uVar3;
        puVar9[2] = uVar4;
        puVar9[3] = uVar6;
        puVar9 = puVar9 + 4;
      } while (puVar5 != puVar10);
      *puVar9 = *puVar5;
    }
    unaff_r7[0x1b] = uVar1;
    (*(code *)*piVar8)(*(undefined4 *)(unaff_r5 + 4),*(undefined4 *)(unaff_r5 + 8),unaff_r7 + 0xe);
  }
  iVar7 = *(int *)(unaff_r4 + 4);
joined_r0x0c404592:
  if (iVar7 != 0) {
    piVar8 = *(int **)(unaff_r4 + 0xc);
    uVar1 = func_0x0c9856ec();
    if ((piVar8 == (int *)0x0) || (*piVar8 == 0)) {
      uVar2 = *(undefined4 *)(unaff_r4 + 4);
      uVar3 = *(undefined4 *)(unaff_r4 + 8);
      unaff_r7[0xd] = uVar1;
      func_0x0c986500(uVar2,uVar3);
    }
    else {
      puVar5 = (undefined4 *)piVar8[1];
      if (puVar5 != (undefined4 *)0x0) {
        puVar10 = puVar5 + 0xc;
        puVar9 = unaff_r7;
        do {
          uVar2 = *puVar5;
          uVar3 = puVar5[1];
          uVar4 = puVar5[2];
          uVar6 = puVar5[3];
          puVar5 = puVar5 + 4;
          *puVar9 = uVar2;
          puVar9[1] = uVar3;
          puVar9[2] = uVar4;
          puVar9[3] = uVar6;
          puVar9 = puVar9 + 4;
        } while (puVar5 != puVar10);
        *puVar9 = *puVar5;
      }
      unaff_r7[0xd] = uVar1;
      (*(code *)*piVar8)(*(undefined4 *)(unaff_r4 + 4),*(undefined4 *)(unaff_r4 + 8));
    }
  }
  func_0x0c985724(unaff_r7[0x1b]);
  func_0x0c985724(unaff_r7[0xd]);
  return;
}


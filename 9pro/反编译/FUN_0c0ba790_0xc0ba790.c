// FUN_0c0ba790 @ 0xc0ba790  (thumb)

undefined4 FUN_0c0ba790(uint param_1,uint param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  ushort *puVar7;
  uint uVar8;
  int unaff_r4;
  int *unaff_r5;
  uint *unaff_r6;
  uint uVar9;
  int unaff_r7;
  int *piVar10;
  uint unaff_r10;
  int iVar11;
  int unaff_r11;
  uint *puVar12;
  int in_r12;
  int *piVar13;
  uint in_lr;
  int iVar14;
  
  piVar1 = (int *)((param_4 * ((param_2 >> 0x10) - 1) + param_1) * 4 + -4 + unaff_r6[5]);
  while (in_lr < *(uint *)(unaff_r7 + 0x10)) {
    unaff_r5 = unaff_r5 + 1;
    piVar1 = piVar1 + 1;
    in_lr = in_lr + 1;
    if (*unaff_r5 != *piVar1) {
      in_r12 = 1;
    }
  }
  if (in_r12 == 0) {
    *(undefined1 *)(unaff_r4 + 0x2dd) = 1;
    return 0xffffffff;
  }
  for (; param_1 < *(uint *)(unaff_r7 + 0x10); param_1 = param_1 + 1) {
    if (*(int *)(param_3 + param_1 * 4) != 0) {
      *(undefined4 *)(unaff_r7 + 0x14) = 2;
      break;
    }
  }
  uVar2 = *(undefined4 *)(unaff_r7 + 8);
  *unaff_r6 = **(uint **)(unaff_r7 + 0xc);
  func_0x0c4349f0(unaff_r6[2],uVar2,unaff_r10 << 2);
  if (*(int *)(unaff_r7 + 4) != 0) {
    if (unaff_r11 != 0) {
      unaff_r10 = *unaff_r6;
    }
    puVar12 = *(uint **)(unaff_r4 + 0x2e0);
    piVar1 = (int *)unaff_r6[1];
    uVar4 = unaff_r6[2];
    uVar9 = 0;
    uVar8 = *puVar12;
    if (unaff_r10 <= *puVar12) {
      uVar8 = unaff_r10;
    }
    for (; uVar6 = uVar9, uVar8 != uVar9; uVar9 = uVar9 + 1) {
      piVar1[uVar9] = *(int *)(uVar4 + uVar9 * 4);
    }
    for (; uVar6 < unaff_r10; uVar6 = uVar6 + 1) {
      piVar1[uVar6] = 0;
    }
    puVar7 = (ushort *)puVar12[7];
    if (puVar7 != (ushort *)0x0) {
      *(int **)(unaff_r7 + 0x10) = piVar1 + uVar9;
      for (piVar10 = piVar1; *(int **)(unaff_r7 + 0x10) != piVar10; piVar10 = piVar10 + 1) {
        for (uVar8 = 1; uVar8 < *puVar7; uVar8 = uVar8 + 1) {
          iVar14 = *(int *)(puVar7 + 2);
          piVar13 = (int *)(iVar14 + uVar8 * 8);
          iVar5 = piVar13[1];
          if (*piVar10 < iVar5) {
            iVar3 = uVar8 * 8 + -8;
            iVar11 = *(int *)(iVar14 + iVar3);
            iVar14 = *(int *)(iVar14 + iVar3 + 4);
            iVar5 = FUN_0c0b52e8(*piVar10 - iVar14,*piVar13 - iVar11,iVar5 - iVar14);
            *piVar10 = iVar5 + iVar11;
            break;
          }
        }
        puVar7 = puVar7 + 4;
      }
    }
    piVar10 = piVar1 + uVar9;
    iVar5 = *(int *)(puVar12[3] + 0xc);
    for (; piVar1 != piVar10; piVar1 = piVar1 + 1) {
      iVar14 = *piVar1;
      iVar3 = *(int *)(iVar5 + 8);
      if (iVar14 < 0) {
        iVar11 = iVar3 - *(int *)(iVar5 + 4);
LAB_0c0ba8e8:
        iVar14 = FUN_0c0b50c8(iVar14,iVar11);
        iVar3 = iVar3 + iVar14;
      }
      else if (iVar14 != 0) {
        iVar11 = *(int *)(iVar5 + 0xc) - iVar3;
        goto LAB_0c0ba8e8;
      }
      *piVar1 = iVar3;
      iVar5 = iVar5 + 0x18;
    }
  }
  *(undefined1 *)(unaff_r4 + 0x2dd) = 1;
  if (*(int *)(unaff_r4 + 0x2c0) != 0) {
    if (*(int *)(unaff_r7 + 0x14) == 1) {
      uVar2 = FUN_0c0ba084();
    }
    else {
      if (*(int *)(unaff_r7 + 0x14) != 2) goto LAB_0c0ba80a;
      FUN_0c0b66ba();
      *(undefined4 *)(unaff_r4 + 0x2c0) = 0;
      uVar2 = FUN_0c0bfee0();
    }
    *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
  }
LAB_0c0ba80a:
  FUN_0c0b66ba();
  *(undefined4 *)(unaff_r4 + 0x2d0) = 0;
  return *(undefined4 *)(unaff_r7 + 0x18);
}



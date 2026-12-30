// FUN_0c3323d2 @ 0xc3323d2  (thumb)

undefined4 FUN_0c3323d2(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar9;
  uint uVar10;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint uVar11;
  int *unaff_r10;
  uint unaff_r11;
  undefined4 *puVar8;
  
  puVar7 = param_4;
  do {
    puVar8 = puVar7 + 1;
    *puVar7 = param_1;
    puVar7 = puVar8;
  } while (param_4 + (param_3 >> 1) != puVar8);
  *(undefined4 *)(unaff_r5 + 0x30) = 1;
  *(undefined4 *)(unaff_r5 + 0x34) = 1;
  *(undefined4 *)(unaff_r5 + 0x38) = 1;
  *(undefined4 *)(unaff_r5 + 0x3c) = 1;
  *(undefined4 *)(unaff_r5 + 0x40) = 0;
  iVar9 = 0;
  *(undefined4 *)(unaff_r5 + 0x44) = 0;
  do {
    if (unaff_r11 <= *(uint *)(unaff_r5 + 0x18)) {
      if (iVar9 == 0) {
        if (*(int *)(unaff_r5 + 0x24) == 0) {
          uVar4 = 4;
          goto LAB_0c3323b4;
        }
        if (*(int *)(unaff_r7 + 0xc) != 0) {
          uVar11 = *(uint *)(unaff_r5 + 0x4c);
          if (uVar11 != 0) {
            uVar10 = 0;
            if (0x13 < uVar11) goto LAB_0c33227e;
            *(undefined4 *)(unaff_r7 + 8) = 1;
            uVar10 = unaff_r6;
            if (unaff_r6 != 0) goto LAB_0c332248;
            goto LAB_0c3322ec;
          }
          iVar9 = FUN_0c3309e4();
          if (iVar9 == 0) goto LAB_0c33231c;
          if (iVar9 != 2) goto LAB_0c33222e;
          goto LAB_0c3321c2;
        }
      }
      else if (*(int *)(unaff_r7 + 0xc) != 0) goto LAB_0c33222e;
      uVar4 = 2;
      goto LAB_0c3323b4;
    }
    uVar11 = *(uint *)(unaff_r5 + 0x4c);
    if (uVar11 == 0) {
      if (unaff_r6 < 0x14) {
        iVar9 = FUN_0c3309e4();
        if (iVar9 == 0) {
LAB_0c33231c:
          func_0x0c4c8db0(unaff_r5 + 0x50,unaff_r8,unaff_r6);
          *(uint *)(unaff_r5 + 0x4c) = unaff_r6;
          *unaff_r10 = *unaff_r10 + unaff_r6;
          goto LAB_0c3323b2;
        }
LAB_0c3321c2:
        *(int *)(unaff_r5 + 0x1c) = unaff_r8;
        iVar9 = FUN_0c330f88();
      }
      else {
        *(int *)(unaff_r5 + 0x1c) = unaff_r8;
        iVar9 = FUN_0c330f88();
      }
      if (iVar9 != 0) goto LAB_0c33221c;
      iVar2 = *(int *)(unaff_r5 + 0x1c);
      *unaff_r10 = *unaff_r10 + (iVar2 - unaff_r8);
      unaff_r6 = unaff_r6 - (iVar2 - unaff_r8);
    }
    else {
      if (uVar11 < 0x14) {
        *(undefined4 *)(unaff_r7 + 8) = 0;
        uVar10 = unaff_r6;
        if (unaff_r6 == 0) {
LAB_0c3322ec:
          *(int *)(unaff_r7 + 4) = unaff_r5 + 0x50;
          iVar9 = FUN_0c3309e4();
          iVar2 = *(int *)(unaff_r7 + 4);
          if (iVar9 != 0) {
            if (*(int *)(unaff_r7 + 8) != 0) {
LAB_0c332296:
              if (iVar9 != 2) {
LAB_0c33222e:
                **(undefined1 **)(unaff_r7 + 0x3c) = 2;
                return 1;
              }
            }
            goto LAB_0c33229a;
          }
        }
        else {
LAB_0c332248:
          uVar10 = 0;
          puVar3 = (undefined1 *)(unaff_r8 + -1);
          puVar5 = (undefined1 *)(uVar11 + 0x4f + unaff_r5);
          do {
            puVar3 = puVar3 + 1;
            uVar10 = uVar10 + 1;
            puVar5 = puVar5 + 1;
            *puVar5 = *puVar3;
            if (uVar10 == 0x14 - uVar11) break;
          } while (unaff_r6 != uVar10);
          uVar11 = uVar11 + uVar10;
          *(uint *)(unaff_r5 + 0x4c) = uVar11;
          if (uVar11 != 0x14) goto LAB_0c3322ec;
          if (*(int *)(unaff_r7 + 8) == 0) goto LAB_0c332338;
LAB_0c33227e:
          *(int *)(unaff_r7 + 8) = unaff_r5 + 0x50;
          iVar9 = FUN_0c3309e4();
          iVar2 = *(int *)(unaff_r7 + 8);
          if (iVar9 != 0) goto LAB_0c332296;
        }
        *unaff_r10 = *unaff_r10 + uVar10;
LAB_0c3323b2:
        uVar4 = 3;
        goto LAB_0c3323b4;
      }
      uVar10 = 0;
LAB_0c332338:
      iVar2 = unaff_r5 + 0x50;
LAB_0c33229a:
      *(int *)(unaff_r5 + 0x1c) = iVar2;
      *(int *)(unaff_r7 + 8) = iVar2;
      iVar9 = FUN_0c330f88();
      if (iVar9 != 0) goto LAB_0c33221c;
      uVar6 = *(int *)(unaff_r5 + 0x1c) - *(int *)(unaff_r7 + 8);
      if ((uVar11 < uVar6) || (uVar10 < uVar11 - uVar6)) {
        return 0xb;
      }
      unaff_r6 = (unaff_r6 + uVar11) - (uVar6 + uVar10);
      iVar9 = (uVar6 + uVar10) - uVar11;
      iVar2 = unaff_r8 + iVar9;
      *unaff_r10 = *unaff_r10 + iVar9;
      *(undefined4 *)(unaff_r5 + 0x4c) = 0;
    }
    iVar9 = *(int *)(unaff_r5 + 0x44);
    unaff_r8 = iVar2;
  } while (iVar9 != 0x112);
  if (*(int *)(unaff_r5 + 0x24) == 0) {
    uVar4 = 1;
LAB_0c3323b4:
    uVar1 = 0;
    **(undefined1 **)(unaff_r7 + 0x3c) = uVar4;
  }
  else {
LAB_0c33221c:
    uVar1 = 1;
  }
  return uVar1;
}



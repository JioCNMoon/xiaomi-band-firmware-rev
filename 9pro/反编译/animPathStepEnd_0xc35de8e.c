// animPathStepEnd @ 0xc35de8e  (thumb)

undefined4 animPathStepEnd(int param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *unaff_r4;
  int iVar8;
  int iVar9;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r9;
  uint unaff_r10;
  uint uVar10;
  uint in_r12;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  
  do {
    iVar8 = param_1;
    if (*(int *)(unaff_r7 + 0x44) == 0) goto LAB_0c35de9e;
    do {
      iVar8 = *(int *)(unaff_r7 + 0x44);
      unaff_r4[iVar8] = (char)param_4 + '0';
      *(int *)(unaff_r7 + 0x44) = iVar8 + 1;
      iVar8 = param_1;
LAB_0c35de9e:
      param_1 = iVar8 + -1;
      uVar5 = param_2 & *(uint *)(unaff_r7 + 8);
      uVar10 = *(uint *)(unaff_r7 + 4) & in_r12;
      if (uVar10 <= unaff_r9 && (uint)(unaff_r10 <= uVar5) <= uVar10 - unaff_r9) {
        *(int *)(unaff_r7 + 0x3c) = *(int *)(unaff_r7 + 0x3c) + param_1;
        if (iVar8 + 7 < 0 == SCARRY4(param_1,8)) {
          uVar6 = *(uint *)(param_1 * -4 + 0x2c70fc18);
        }
        else {
          uVar6 = 0;
        }
        iVar8 = *(int *)(unaff_r7 + 0x44);
        lVar2 = (ulonglong)*(uint *)(unaff_r7 + 0x2c) * (ulonglong)uVar6;
        uVar4 = (uint)lVar2;
        uVar7 = (int)((ulonglong)lVar2 >> 0x20) + uVar6 * *(int *)(unaff_r7 + 0x1c);
        uVar6 = unaff_r10 - uVar5;
        uVar12 = (unaff_r9 - uVar10) - (uint)(unaff_r10 < uVar5);
        goto LAB_0c35def0;
      }
      param_2 = (uint)((ulonglong)uVar5 * (ulonglong)param_3);
      in_r12 = param_3 * uVar10 + (int)((ulonglong)uVar5 * (ulonglong)param_3 >> 0x20);
      uVar1 = (ulonglong)unaff_r10;
      unaff_r10 = (uint)(uVar1 * param_3);
      unaff_r9 = (int)(uVar1 * param_3 >> 0x20) + param_3 * unaff_r9;
      param_4 = (param_2 >> (unaff_r6 & 0xff) | in_r12 << (0x20 - unaff_r6 & 0xff) |
                in_r12 >> (unaff_r6 - 0x20 & 0xff)) & 0xff;
    } while (param_4 != 0);
  } while( true );
LAB_0c35def0:
  if ((uVar7 < uVar10 || uVar10 - uVar7 < (uint)(uVar4 <= uVar5)) ||
     (uVar12 <= *(uint *)(unaff_r7 + 0x38) &&
      (uint)(*(uint *)(unaff_r7 + 0x30) <= uVar6) <= uVar12 - *(uint *)(unaff_r7 + 0x38)))
  goto LAB_0c35ddde;
  bVar13 = CARRY4(*(uint *)(unaff_r7 + 0x30),uVar5);
  uVar5 = *(uint *)(unaff_r7 + 0x30) + uVar5;
  uVar10 = *(int *)(unaff_r7 + 0x38) + uVar10 + bVar13;
  if (uVar7 < uVar10 || uVar10 - uVar7 < (uint)(uVar4 <= uVar5)) {
    *(uint *)(unaff_r7 + 0x2c) = uVar5 - uVar4;
    *(uint *)(unaff_r7 + 0x24) = (uVar10 - uVar7) - (uint)(uVar5 < uVar4);
    uVar11 = uVar12 + ((uVar7 - unaff_r9) - (uint)(uVar4 < unaff_r10)) +
                      (uint)CARRY4(uVar4 - unaff_r10,uVar6);
    if (uVar11 < *(uint *)(unaff_r7 + 0x24) ||
        *(uint *)(unaff_r7 + 0x24) - uVar11 <
        (uint)((uVar4 - unaff_r10) + uVar6 <= *(uint *)(unaff_r7 + 0x2c))) goto LAB_0c35ddde;
  }
  bVar13 = uVar6 < *(uint *)(unaff_r7 + 0x30);
  uVar6 = uVar6 - *(uint *)(unaff_r7 + 0x30);
  iVar9 = *(int *)(unaff_r7 + 0x38);
  unaff_r4[iVar8 + -1] = unaff_r4[iVar8 + -1] + -1;
  uVar12 = (uVar12 - iVar9) - (uint)bVar13;
  goto LAB_0c35def0;
LAB_0c35df98:
  puVar3 = unaff_r4 + iVar9 + 1;
  goto LAB_0c35da04;
LAB_0c35ddde:
  iVar8 = *(int *)(unaff_r7 + 0x44) + *(int *)(unaff_r7 + 0x3c);
  if ((*(int *)(unaff_r7 + 0x3c) < 0) || (0x15 < iVar8)) {
    if (iVar8 - 1U < 0x15) {
      func_0x0c434b28(unaff_r4 + iVar8 + 1,unaff_r4 + iVar8,-*(int *)(unaff_r7 + 0x3c));
      unaff_r4[iVar8] = 0x2e;
      if (-1 < *(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x3c)) {
        puVar3 = unaff_r4 + *(int *)(unaff_r7 + 0x44) + 1;
        goto LAB_0c35da04;
      }
      for (iVar9 = *(int *)(unaff_r7 + 0x40) + iVar8; iVar8 + 1 < iVar9; iVar9 = iVar9 + -1) {
        if (unaff_r4[iVar9] != '0') goto LAB_0c35df98;
      }
      goto LAB_0c35de0a;
    }
    if (5 < iVar8 + 5U) {
      if (iVar8 + *(int *)(unaff_r7 + 0x40) < 0 == SBORROW4(iVar8,-*(int *)(unaff_r7 + 0x40))) {
        puVar3 = unaff_r4 + 2;
        if (*(int *)(unaff_r7 + 0x44) == 1) {
          unaff_r4[1] = 0x65;
        }
        else {
          func_0x0c434b28(puVar3,unaff_r4 + 1,*(int *)(unaff_r7 + 0x44) + -1);
          unaff_r4[1] = 0x2e;
          iVar9 = *(int *)(unaff_r7 + 0x44);
          unaff_r4[*(int *)(unaff_r7 + 0x44) + 1] = 0x65;
          puVar3 = unaff_r4 + iVar9 + 2;
        }
        puVar3 = (undefined1 *)FUN_0c35b284(iVar8 - 1U,puVar3);
        goto LAB_0c35da04;
      }
      *unaff_r4 = 0x30;
      unaff_r4[1] = 0x2e;
      unaff_r4[2] = 0x30;
LAB_0c35dffa:
      puVar3 = unaff_r4 + 3;
      goto LAB_0c35da04;
    }
    func_0x0c434b28(unaff_r4 + (2 - iVar8));
    unaff_r4[1] = 0x2e;
    *unaff_r4 = 0x30;
    for (puVar3 = unaff_r4 + 2; unaff_r4 + (2 - iVar8) != puVar3; puVar3 = puVar3 + 1) {
      *puVar3 = 0x30;
    }
    iVar9 = *(int *)(unaff_r7 + 0x40);
    if (iVar9 + *(int *)(unaff_r7 + 0x3c) < 0 != SBORROW4(iVar9,-*(int *)(unaff_r7 + 0x3c))) {
      for (iVar9 = iVar9 + 1; iVar9 != 2; iVar9 = iVar9 + -1) {
        if (unaff_r4[iVar9] != '0') goto LAB_0c35df98;
      }
      goto LAB_0c35dffa;
    }
    iVar8 = (2 - iVar8) + *(int *)(unaff_r7 + 0x44);
  }
  else {
    while (*(int *)(unaff_r7 + 0x44) < iVar8) {
      iVar9 = *(int *)(unaff_r7 + 0x44);
      unaff_r4[iVar9] = 0x30;
      *(int *)(unaff_r7 + 0x44) = iVar9 + 1;
    }
    unaff_r4[iVar8] = 0x2e;
    unaff_r4[iVar8 + 1] = 0x30;
LAB_0c35de0a:
    iVar8 = iVar8 + 2;
  }
  puVar3 = unaff_r4 + iVar8;
LAB_0c35da04:
  FUN_0c355148(**(undefined4 **)(unaff_r7 + 0x28),0x19 - ((int)puVar3 - *(int *)(unaff_r7 + 0x34)));
  return 1;
}



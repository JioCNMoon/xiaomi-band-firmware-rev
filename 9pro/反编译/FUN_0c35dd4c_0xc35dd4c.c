// FUN_0c35dd4c @ 0xc35dd4c  (thumb)

undefined4 FUN_0c35dd4c(int param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined1 *unaff_r4;
  int unaff_r5;
  int iVar4;
  uint unaff_r6;
  uint uVar5;
  uint uVar6;
  int unaff_r7;
  uint unaff_r8;
  int iVar7;
  uint in_r12;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  
  uVar1 = *(uint *)(param_2 + param_1 * 4);
  uVar8 = uVar1 << (in_r12 & 0xff) | uVar1 >> (0x20 - unaff_r6 & 0xff);
  uVar3 = unaff_r8 - param_4;
  iVar4 = *(int *)(unaff_r7 + 0x44);
  uVar1 = uVar1 << (unaff_r6 & 0xff);
  for (iVar7 = (unaff_r5 - param_3) - (uint)(unaff_r8 < param_4);
      (param_3 <= *(uint *)(unaff_r7 + 0x1c) &&
       (uint)(*(uint *)(unaff_r7 + 0x2c) <= param_4) <= param_3 - *(uint *)(unaff_r7 + 0x1c) &&
      (uVar5 = iVar7 + -1 + (uint)(uVar3 != 0),
      uVar8 < uVar5 || uVar5 - uVar8 < (uint)(uVar1 <= uVar3 - 1)));
      iVar7 = (iVar7 - uVar8) - (uint)bVar10) {
    bVar10 = CARRY4(uVar1,param_4);
    param_4 = uVar1 + param_4;
    param_3 = param_3 + uVar8 + bVar10;
    if ((*(uint *)(unaff_r7 + 0x1c) < param_3 ||
         param_3 - *(uint *)(unaff_r7 + 0x1c) < (uint)(*(uint *)(unaff_r7 + 0x2c) <= param_4)) &&
       (uVar5 = *(uint *)(unaff_r7 + 0x24) + 1, uVar6 = uVar5 - *(uint *)(unaff_r7 + 0x10),
       *(uint *)(unaff_r7 + 0x38) = uVar6 + param_4,
       uVar9 = param_3 + (((*(int *)(unaff_r7 + 0x20) +
                           (uint)(0xfffffffe < *(uint *)(unaff_r7 + 0x24))) -
                          *(int *)(unaff_r7 + 0xc)) - (uint)(uVar5 < *(uint *)(unaff_r7 + 0x10))) +
                         (uint)CARRY4(uVar6,param_4),
       uVar5 = *(uint *)(unaff_r7 + 0x18) - *(uint *)(unaff_r7 + 0x24),
       uVar6 = iVar7 + ((*(int *)(unaff_r7 + 0x14) - *(int *)(unaff_r7 + 0x20)) -
                       (uint)(*(uint *)(unaff_r7 + 0x18) < *(uint *)(unaff_r7 + 0x24))) +
                       (uint)CARRY4(uVar5,uVar3),
       uVar6 < uVar9 || uVar9 - uVar6 < (uint)(uVar5 + uVar3 <= *(uint *)(unaff_r7 + 0x38)))) break;
    bVar10 = uVar3 < uVar1;
    uVar3 = uVar3 - uVar1;
    unaff_r4[iVar4 + -1] = unaff_r4[iVar4 + -1] + -1;
  }
  iVar4 = *(int *)(unaff_r7 + 0x44) + *(int *)(unaff_r7 + 0x3c);
  if ((*(int *)(unaff_r7 + 0x3c) < 0) || (0x15 < iVar4)) {
    if (iVar4 - 1U < 0x15) {
      func_0x0c434b28(unaff_r4 + iVar4 + 1,unaff_r4 + iVar4,-*(int *)(unaff_r7 + 0x3c));
      unaff_r4[iVar4] = 0x2e;
      if (-1 < *(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x3c)) {
        puVar2 = unaff_r4 + *(int *)(unaff_r7 + 0x44) + 1;
        goto LAB_0c35da04;
      }
      for (iVar7 = *(int *)(unaff_r7 + 0x40) + iVar4; iVar4 + 1 < iVar7; iVar7 = iVar7 + -1) {
        if (unaff_r4[iVar7] != '0') goto LAB_0c35df98;
      }
      goto LAB_0c35de0a;
    }
    if (5 < iVar4 + 5U) {
      if (iVar4 + *(int *)(unaff_r7 + 0x40) < 0 == SBORROW4(iVar4,-*(int *)(unaff_r7 + 0x40))) {
        puVar2 = unaff_r4 + 2;
        if (*(int *)(unaff_r7 + 0x44) == 1) {
          unaff_r4[1] = 0x65;
        }
        else {
          func_0x0c434b28(puVar2,unaff_r4 + 1,*(int *)(unaff_r7 + 0x44) + -1);
          unaff_r4[1] = 0x2e;
          iVar7 = *(int *)(unaff_r7 + 0x44);
          unaff_r4[*(int *)(unaff_r7 + 0x44) + 1] = 0x65;
          puVar2 = unaff_r4 + iVar7 + 2;
        }
        puVar2 = (undefined1 *)FUN_0c35b284(iVar4 - 1U,puVar2);
        goto LAB_0c35da04;
      }
      *unaff_r4 = 0x30;
      unaff_r4[1] = 0x2e;
      unaff_r4[2] = 0x30;
LAB_0c35dffa:
      puVar2 = unaff_r4 + 3;
      goto LAB_0c35da04;
    }
    func_0x0c434b28(unaff_r4 + (2 - iVar4));
    unaff_r4[1] = 0x2e;
    *unaff_r4 = 0x30;
    for (puVar2 = unaff_r4 + 2; unaff_r4 + (2 - iVar4) != puVar2; puVar2 = puVar2 + 1) {
      *puVar2 = 0x30;
    }
    iVar7 = *(int *)(unaff_r7 + 0x40);
    if (iVar7 + *(int *)(unaff_r7 + 0x3c) < 0 != SBORROW4(iVar7,-*(int *)(unaff_r7 + 0x3c))) {
      for (iVar7 = iVar7 + 1; iVar7 != 2; iVar7 = iVar7 + -1) {
        if (unaff_r4[iVar7] != '0') goto LAB_0c35df98;
      }
      goto LAB_0c35dffa;
    }
    iVar4 = (2 - iVar4) + *(int *)(unaff_r7 + 0x44);
  }
  else {
    while (*(int *)(unaff_r7 + 0x44) < iVar4) {
      iVar7 = *(int *)(unaff_r7 + 0x44);
      unaff_r4[iVar7] = 0x30;
      *(int *)(unaff_r7 + 0x44) = iVar7 + 1;
    }
    unaff_r4[iVar4] = 0x2e;
    unaff_r4[iVar4 + 1] = 0x30;
LAB_0c35de0a:
    iVar4 = iVar4 + 2;
  }
  puVar2 = unaff_r4 + iVar4;
LAB_0c35da04:
  FUN_0c355148(**(undefined4 **)(unaff_r7 + 0x28),0x19 - ((int)puVar2 - *(int *)(unaff_r7 + 0x34)));
  return 1;
LAB_0c35df98:
  puVar2 = unaff_r4 + iVar7 + 1;
  goto LAB_0c35da04;
}



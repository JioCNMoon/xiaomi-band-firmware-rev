// FUN_0c35ddb4 @ 0xc35ddb4  (thumb)

undefined4 FUN_0c35ddb4(uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *unaff_r4;
  uint unaff_r6;
  int unaff_r7;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int unaff_r10;
  char *unaff_r11;
  uint in_r12;
  int in_lr;
  uint uVar6;
  bool bVar7;
  
  while (*(uint *)(unaff_r7 + 0x38) = unaff_r6 + param_4,
        uVar6 = param_3 + in_lr + (uint)CARRY4(unaff_r6,param_4),
        uVar3 = *(uint *)(unaff_r7 + 0x18) - *(uint *)(unaff_r7 + 0x24),
        uVar5 = unaff_r10 +
                ((*(int *)(unaff_r7 + 0x14) - *(int *)(unaff_r7 + 0x20)) -
                (uint)(*(uint *)(unaff_r7 + 0x18) < *(uint *)(unaff_r7 + 0x24))) +
                (uint)CARRY4(uVar3,param_2),
        uVar6 <= uVar5 && (uint)(uVar3 + param_2 <= *(uint *)(unaff_r7 + 0x38)) <= uVar6 - uVar5) {
    do {
      bVar7 = param_2 < param_1;
      param_2 = param_2 - param_1;
      *unaff_r11 = *unaff_r11 + -1;
      unaff_r10 = (unaff_r10 - in_r12) - (uint)bVar7;
      if ((*(uint *)(unaff_r7 + 0x1c) < param_3 ||
           param_3 - *(uint *)(unaff_r7 + 0x1c) < (uint)(*(uint *)(unaff_r7 + 0x2c) <= param_4)) ||
         (uVar3 = unaff_r10 + -1 + (uint)(param_2 != 0),
         uVar3 <= in_r12 && (uint)(param_1 <= param_2 - 1) <= uVar3 - in_r12)) goto LAB_0c35ddde;
      bVar7 = CARRY4(param_1,param_4);
      param_4 = param_1 + param_4;
      param_3 = param_3 + in_r12 + bVar7;
    } while (param_3 <= *(uint *)(unaff_r7 + 0x1c) &&
             (uint)(*(uint *)(unaff_r7 + 0x2c) <= param_4) <= param_3 - *(uint *)(unaff_r7 + 0x1c));
    uVar3 = *(uint *)(unaff_r7 + 0x24) + 1;
    unaff_r6 = uVar3 - *(uint *)(unaff_r7 + 0x10);
    in_lr = ((*(int *)(unaff_r7 + 0x20) + (uint)(0xfffffffe < *(uint *)(unaff_r7 + 0x24))) -
            *(int *)(unaff_r7 + 0xc)) - (uint)(uVar3 < *(uint *)(unaff_r7 + 0x10));
  }
LAB_0c35ddde:
  iVar4 = *(int *)(unaff_r7 + 0x44) + *(int *)(unaff_r7 + 0x3c);
  if ((*(int *)(unaff_r7 + 0x3c) < 0) || (0x15 < iVar4)) {
    if (iVar4 - 1U < 0x15) {
      func_0x0c434b28(unaff_r4 + iVar4 + 1,unaff_r4 + iVar4,-*(int *)(unaff_r7 + 0x3c));
      unaff_r4[iVar4] = 0x2e;
      if (-1 < *(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x3c)) {
        puVar1 = unaff_r4 + *(int *)(unaff_r7 + 0x44) + 1;
        goto LAB_0c35da04;
      }
      for (iVar2 = *(int *)(unaff_r7 + 0x40) + iVar4; iVar4 + 1 < iVar2; iVar2 = iVar2 + -1) {
        if (unaff_r4[iVar2] != '0') goto LAB_0c35df98;
      }
      goto LAB_0c35de0a;
    }
    if (5 < iVar4 + 5U) {
      if (iVar4 + *(int *)(unaff_r7 + 0x40) < 0 == SBORROW4(iVar4,-*(int *)(unaff_r7 + 0x40))) {
        puVar1 = unaff_r4 + 2;
        if (*(int *)(unaff_r7 + 0x44) == 1) {
          unaff_r4[1] = 0x65;
        }
        else {
          func_0x0c434b28(puVar1,unaff_r4 + 1,*(int *)(unaff_r7 + 0x44) + -1);
          unaff_r4[1] = 0x2e;
          iVar2 = *(int *)(unaff_r7 + 0x44);
          unaff_r4[*(int *)(unaff_r7 + 0x44) + 1] = 0x65;
          puVar1 = unaff_r4 + iVar2 + 2;
        }
        puVar1 = (undefined1 *)FUN_0c35b284(iVar4 - 1U,puVar1);
        goto LAB_0c35da04;
      }
      *unaff_r4 = 0x30;
      unaff_r4[1] = 0x2e;
      unaff_r4[2] = 0x30;
LAB_0c35dffa:
      puVar1 = unaff_r4 + 3;
      goto LAB_0c35da04;
    }
    func_0x0c434b28(unaff_r4 + (2 - iVar4));
    unaff_r4[1] = 0x2e;
    *unaff_r4 = 0x30;
    for (puVar1 = unaff_r4 + 2; unaff_r4 + (2 - iVar4) != puVar1; puVar1 = puVar1 + 1) {
      *puVar1 = 0x30;
    }
    iVar2 = *(int *)(unaff_r7 + 0x40);
    if (iVar2 + *(int *)(unaff_r7 + 0x3c) < 0 != SBORROW4(iVar2,-*(int *)(unaff_r7 + 0x3c))) {
      for (iVar2 = iVar2 + 1; iVar2 != 2; iVar2 = iVar2 + -1) {
        if (unaff_r4[iVar2] != '0') goto LAB_0c35df98;
      }
      goto LAB_0c35dffa;
    }
    iVar4 = (2 - iVar4) + *(int *)(unaff_r7 + 0x44);
  }
  else {
    while (*(int *)(unaff_r7 + 0x44) < iVar4) {
      iVar2 = *(int *)(unaff_r7 + 0x44);
      unaff_r4[iVar2] = 0x30;
      *(int *)(unaff_r7 + 0x44) = iVar2 + 1;
    }
    unaff_r4[iVar4] = 0x2e;
    unaff_r4[iVar4 + 1] = 0x30;
LAB_0c35de0a:
    iVar4 = iVar4 + 2;
  }
  puVar1 = unaff_r4 + iVar4;
LAB_0c35da04:
  FUN_0c355148(**(undefined4 **)(unaff_r7 + 0x28),0x19 - ((int)puVar1 - *(int *)(unaff_r7 + 0x34)));
  return 1;
LAB_0c35df98:
  puVar1 = unaff_r4 + iVar2 + 1;
  goto LAB_0c35da04;
}



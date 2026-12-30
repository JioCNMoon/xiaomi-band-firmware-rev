// FUN_0c35dce4 @ 0xc35dce4  (thumb)

undefined4 FUN_0c35dce4(undefined4 param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined1 *unaff_r4;
  int iVar6;
  char *unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  uint uVar7;
  uint in_lr;
  bool bVar8;
  
  uVar1 = param_4 * 4;
  uVar5 = param_2 >> 0x18;
  uVar3 = param_2;
  for (; (unaff_r11 <= uVar5 && (uint)(uVar1 <= uVar3) <= unaff_r11 - uVar5 &&
         (*(uint *)(param_2 + 0x38) < in_lr ||
          in_lr - *(uint *)(param_2 + 0x38) < (uint)(*(uint *)(param_2 + 0x30) <= param_3)));
      in_lr = (in_lr - iVar6) - (uint)bVar8) {
    bVar8 = CARRY4(*(uint *)(param_2 + 0x30),uVar3);
    uVar3 = *(uint *)(param_2 + 0x30) + uVar3;
    unaff_r11 = *(int *)(param_2 + 0x38) + unaff_r11 + bVar8;
    if (uVar5 < unaff_r11 || unaff_r11 - uVar5 < (uint)(uVar1 <= uVar3)) {
      *(uint *)(param_2 + 0x2c) = uVar3 + param_4 * -4;
      *(uint *)(param_2 + 0x24) = (unaff_r11 - uVar5) - (uint)(uVar3 < uVar1);
      uVar7 = in_lr + ((uVar5 - unaff_r9) - (uint)(uVar1 < unaff_r10)) +
                      (uint)CARRY4(uVar1 - unaff_r10,param_3);
      if (uVar7 < *(uint *)(param_2 + 0x24) ||
          *(uint *)(param_2 + 0x24) - uVar7 <
          (uint)((uVar1 - unaff_r10) + param_3 <= *(uint *)(param_2 + 0x2c))) break;
    }
    bVar8 = param_3 < *(uint *)(param_2 + 0x30);
    param_3 = param_3 - *(uint *)(param_2 + 0x30);
    iVar6 = *(int *)(param_2 + 0x38);
    *unaff_r8 = *unaff_r8 + -1;
  }
  iVar6 = *(int *)(param_2 + 0x44) + *(int *)(param_2 + 0x3c);
  if ((*(int *)(param_2 + 0x3c) < 0) || (0x15 < iVar6)) {
    if (iVar6 - 1U < 0x15) {
      func_0x0c434b28(unaff_r4 + iVar6 + 1,unaff_r4 + iVar6,-*(int *)(param_2 + 0x3c));
      unaff_r4[iVar6] = 0x2e;
      if (-1 < *(int *)(param_2 + 0x40) + *(int *)(param_2 + 0x3c)) {
        puVar2 = unaff_r4 + *(int *)(param_2 + 0x44) + 1;
        goto LAB_0c35da04;
      }
      for (iVar4 = *(int *)(param_2 + 0x40) + iVar6; iVar6 + 1 < iVar4; iVar4 = iVar4 + -1) {
        if (unaff_r4[iVar4] != '0') goto LAB_0c35df98;
      }
      goto LAB_0c35de0a;
    }
    if (5 < iVar6 + 5U) {
      if (iVar6 + *(int *)(param_2 + 0x40) < 0 == SBORROW4(iVar6,-*(int *)(param_2 + 0x40))) {
        puVar2 = unaff_r4 + 2;
        if (*(int *)(param_2 + 0x44) == 1) {
          unaff_r4[1] = 0x65;
        }
        else {
          func_0x0c434b28(puVar2,unaff_r4 + 1,*(int *)(param_2 + 0x44) + -1);
          unaff_r4[1] = 0x2e;
          iVar4 = *(int *)(param_2 + 0x44);
          unaff_r4[*(int *)(param_2 + 0x44) + 1] = 0x65;
          puVar2 = unaff_r4 + iVar4 + 2;
        }
        puVar2 = (undefined1 *)FUN_0c35b284(iVar6 - 1U,puVar2);
        goto LAB_0c35da04;
      }
      *unaff_r4 = 0x30;
      unaff_r4[1] = 0x2e;
      unaff_r4[2] = 0x30;
LAB_0c35dffa:
      puVar2 = unaff_r4 + 3;
      goto LAB_0c35da04;
    }
    func_0x0c434b28(unaff_r4 + (2 - iVar6));
    unaff_r4[1] = 0x2e;
    *unaff_r4 = 0x30;
    for (puVar2 = unaff_r4 + 2; unaff_r4 + (2 - iVar6) != puVar2; puVar2 = puVar2 + 1) {
      *puVar2 = 0x30;
    }
    iVar4 = *(int *)(param_2 + 0x40);
    if (iVar4 + *(int *)(param_2 + 0x3c) < 0 != SBORROW4(iVar4,-*(int *)(param_2 + 0x3c))) {
      for (iVar4 = iVar4 + 1; iVar4 != 2; iVar4 = iVar4 + -1) {
        if (unaff_r4[iVar4] != '0') goto LAB_0c35df98;
      }
      goto LAB_0c35dffa;
    }
    iVar6 = (2 - iVar6) + *(int *)(param_2 + 0x44);
  }
  else {
    while (*(int *)(param_2 + 0x44) < iVar6) {
      iVar4 = *(int *)(param_2 + 0x44);
      unaff_r4[iVar4] = 0x30;
      *(int *)(param_2 + 0x44) = iVar4 + 1;
    }
    unaff_r4[iVar6] = 0x2e;
    unaff_r4[iVar6 + 1] = 0x30;
LAB_0c35de0a:
    iVar6 = iVar6 + 2;
  }
  puVar2 = unaff_r4 + iVar6;
LAB_0c35da04:
  FUN_0c355148(**(undefined4 **)(param_2 + 0x28),0x19 - ((int)puVar2 - *(int *)(param_2 + 0x34)));
  return 1;
LAB_0c35df98:
  puVar2 = unaff_r4 + iVar4 + 1;
  goto LAB_0c35da04;
}



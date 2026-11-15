/* rupiah @ 0xc7f19d8 */

undefined4 rupiah(uint param_1,undefined4 *param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint unaff_r4;
  int *unaff_r5;
  undefined4 *puVar7;
  int unaff_r7;
  int *unaff_r9;
  int unaff_r11;
  undefined4 *in_r12;
  
  do {
    uVar6 = in_r12[1] & param_3;
    if (uVar6 != param_1) {
      if (*(int *)(*unaff_r9 + uVar6 * 4) == 0) {
        *(undefined4 **)(*unaff_r9 + uVar6 * 4) = param_2;
      }
      else {
        *param_2 = *in_r12;
        *in_r12 = **(undefined4 **)(*unaff_r9 + uVar6 * 4);
        **(undefined4 **)(*unaff_r9 + uVar6 * 4) = in_r12;
        uVar6 = param_1;
        in_r12 = param_2;
      }
    }
    puVar7 = (undefined4 *)*in_r12;
    param_1 = uVar6;
    param_2 = in_r12;
    in_r12 = puVar7;
  } while (puVar7 != (undefined4 *)0x0);
  uVar6 = unaff_r9[1];
  iVar2 = *unaff_r9;
  if ((uVar6 - 1 & uVar6) == 0) {
    unaff_r4 = unaff_r4 & uVar6 - 1;
  }
  else if (uVar6 <= unaff_r4) {
    *(uint *)(unaff_r7 + 0x14) = (unaff_r4 - uVar6 * (unaff_r4 / uVar6)) * 4;
    piVar4 = *(int **)(iVar2 + *(int *)(unaff_r7 + 0x14));
    goto joined_r0x0c7f14e6;
  }
  *(uint *)(unaff_r7 + 0x14) = unaff_r4 << 2;
  piVar4 = *(int **)(iVar2 + *(int *)(unaff_r7 + 0x14));
joined_r0x0c7f14e6:
  if (piVar4 == (int *)0x0) {
    iVar3 = unaff_r9[2];
    unaff_r9[2] = (int)unaff_r5;
    *unaff_r5 = iVar3;
    *(int **)(iVar2 + *(int *)(unaff_r7 + 0x14)) = unaff_r9 + 2;
    if (*unaff_r5 != 0) {
      uVar5 = *(uint *)(*unaff_r5 + 4);
      if ((uVar6 & uVar6 - 1) == 0) {
        uVar5 = uVar5 & uVar6 - 1;
      }
      else if (uVar6 <= uVar5) {
        uVar5 = uVar5 - uVar6 * (uVar5 / uVar6);
      }
      *(int **)(*unaff_r9 + uVar5 * 4) = unaff_r5;
    }
  }
  else {
    *unaff_r5 = *piVar4;
    *piVar4 = (int)unaff_r5;
  }
  unaff_r9[3] = unaff_r9[3] + 1;
  puVar7 = *(undefined4 **)(unaff_r7 + 0x18);
  iVar2 = *(int *)(unaff_r11 + 0x10);
  *puVar7 = *(undefined4 *)(unaff_r11 + 0xc);
  puVar7[1] = iVar2;
  if (iVar2 == 0) {
    return *(undefined4 *)(unaff_r7 + 0x18);
  }
  piVar4 = (int *)(iVar2 + 4);
  do {
    ExclusiveAccess(piVar4);
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = *piVar4 + 1;
  return *(undefined4 *)(unaff_r7 + 0x18);
}


// FUN_0c220778 @ 0xc220778  (thumb)

void FUN_0c220778(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  char in_ZR;
  undefined4 extraout_s0;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 extraout_s13;
  undefined4 extraout_s14;
  
  while (in_ZR == '\0') {
    if (unaff_r6 == 6) {
      uVar2 = param_4[1];
      *unaff_r11 = *param_4;
      unaff_r11[1] = uVar2;
      uVar2 = *(undefined4 *)(unaff_r4 + 0x7f8);
      *param_3 = *(undefined4 *)(unaff_r4 + 0x7f4);
      param_3[1] = uVar2;
    }
    else {
      uVar5 = unaff_r5[1];
      uVar2 = *unaff_r5;
      uVar6 = unaff_r10[1];
      uVar4 = *unaff_r10;
      *(undefined4 **)(unaff_r7 + 8) = param_3;
      *(undefined4 **)(unaff_r7 + 0xc) = param_4;
      *(undefined4 *)(unaff_r7 + 0x10) = uVar5;
      puVar1 = (undefined4 *)FUN_0c21ec00(uVar2,uVar4,uVar5,uVar6);
      iVar3 = *(int *)(unaff_r7 + 0x14);
      uVar2 = puVar1[1];
      *(undefined4 *)(iVar3 + 0x7cc) = *puVar1;
      *(undefined4 *)(iVar3 + 2000) = uVar2;
      puVar1 = (undefined4 *)
               FUN_0c21ec00(extraout_s0,*unaff_r9,*(undefined4 *)(unaff_r7 + 0x10),unaff_r9[1]);
      iVar3 = *(int *)(unaff_r7 + 0x14);
      uVar2 = puVar1[1];
      *(undefined4 *)(iVar3 + 0x804) = *puVar1;
      *(undefined4 *)(iVar3 + 0x808) = uVar2;
      puVar1 = (undefined4 *)FUN_0c21ec00(extraout_s14,unaff_r8[1],extraout_s13,unaff_r8[2]);
      iVar3 = *(int *)(unaff_r7 + 0x14);
      uVar2 = puVar1[1];
      *(undefined4 *)(iVar3 + 0x83c) = *puVar1;
      *(undefined4 *)(iVar3 + 0x840) = uVar2;
      param_3 = *(undefined4 **)(unaff_r7 + 8);
      param_4 = *(undefined4 **)(unaff_r7 + 0xc);
    }
    unaff_r6 = unaff_r6 + 1;
    unaff_r5 = unaff_r5 + 1;
    unaff_r10 = unaff_r10 + 1;
    *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + 8;
    unaff_r9 = unaff_r9 + 1;
    unaff_r8 = unaff_r8 + 1;
    in_ZR = unaff_r6 == 7;
  }
  render_categories_list_item();
  FUN_0c1bbaba();
  FUN_0c1bbaba();
  return;
}



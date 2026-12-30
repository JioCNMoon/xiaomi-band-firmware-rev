// FUN_0c220a5c @ 0xc220a5c  (thumb)

void FUN_0c220a5c(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *puVar6;
  undefined4 *unaff_r9;
  undefined4 *puVar7;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  undefined4 extraout_s0;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 extraout_s13;
  undefined4 in_s13;
  undefined4 extraout_s14;
  undefined4 in_s14;
  
  do {
    iVar4 = *(int *)(unaff_r7 + 0x14);
    uVar2 = param_1[1];
    *(undefined4 *)(iVar4 + 0x804) = *param_1;
    *(undefined4 *)(iVar4 + 0x808) = uVar2;
    puVar1 = (undefined4 *)FUN_0c21ec00(in_s14,*unaff_r8,in_s13,unaff_r8[1]);
    iVar4 = *(int *)(unaff_r7 + 0x14);
    uVar2 = puVar1[1];
    *(undefined4 *)(iVar4 + 0x83c) = *puVar1;
    *(undefined4 *)(iVar4 + 0x840) = uVar2;
    puVar3 = *(undefined4 **)(unaff_r7 + 8);
    puVar5 = *(undefined4 **)(unaff_r7 + 0xc);
    puVar1 = unaff_r5;
    puVar6 = unaff_r9;
    puVar7 = unaff_r10;
    while( true ) {
      unaff_r6 = unaff_r6 + 1;
      unaff_r5 = puVar1 + 1;
      unaff_r10 = puVar7 + 1;
      *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + 8;
      unaff_r9 = puVar6 + 1;
      unaff_r8 = unaff_r8 + 1;
      if (unaff_r6 == 7) {
        render_categories_list_item();
        FUN_0c1bbaba();
        FUN_0c1bbaba();
        return;
      }
      if (unaff_r6 != 6) break;
      uVar2 = puVar5[1];
      *unaff_r11 = *puVar5;
      unaff_r11[1] = uVar2;
      uVar2 = *(undefined4 *)(unaff_r4 + 0x7f8);
      *puVar3 = *(undefined4 *)(unaff_r4 + 0x7f4);
      puVar3[1] = uVar2;
      puVar1 = unaff_r5;
      puVar6 = unaff_r9;
      puVar7 = unaff_r10;
    }
    uVar9 = puVar1[2];
    uVar2 = *unaff_r5;
    uVar10 = puVar7[2];
    uVar8 = *unaff_r10;
    *(undefined4 **)(unaff_r7 + 8) = puVar3;
    *(undefined4 **)(unaff_r7 + 0xc) = puVar5;
    *(undefined4 *)(unaff_r7 + 0x10) = uVar9;
    puVar1 = (undefined4 *)FUN_0c21ec00(uVar2,uVar8,uVar9,uVar10);
    iVar4 = *(int *)(unaff_r7 + 0x14);
    uVar2 = puVar1[1];
    *(undefined4 *)(iVar4 + 0x7cc) = *puVar1;
    *(undefined4 *)(iVar4 + 2000) = uVar2;
    param_1 = (undefined4 *)
              FUN_0c21ec00(extraout_s0,*unaff_r9,*(undefined4 *)(unaff_r7 + 0x10),puVar6[2]);
    in_s13 = extraout_s13;
    in_s14 = extraout_s14;
  } while( true );
}



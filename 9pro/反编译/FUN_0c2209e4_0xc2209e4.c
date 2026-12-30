// FUN_0c2209e4 @ 0xc2209e4  (thumb)

void FUN_0c2209e4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r4;
  undefined4 *unaff_r5;
  int iVar5;
  int unaff_r6;
  undefined4 *unaff_r7;
  undefined4 *puVar6;
  int unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *puVar7;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  undefined4 *puVar8;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 extraout_s13;
  undefined4 extraout_s13_00;
  undefined4 in_s14;
  undefined4 extraout_s14;
  undefined4 extraout_s14_00;
  
  do {
    puVar1 = (undefined4 *)FUN_0c21ec00(param_1,in_s14,param_3,param_4);
    uVar3 = puVar1[1];
    *(undefined4 *)(unaff_r6 + 0x75c) = *puVar1;
    *(undefined4 *)(unaff_r6 + 0x760) = uVar3;
    puVar2 = (undefined4 *)FUN_0c21ec00(extraout_s14,*unaff_r9,extraout_s13,unaff_r9[1]);
    uVar3 = puVar2[1];
    puVar1 = (undefined4 *)unaff_r7[2];
    *(undefined4 *)(unaff_r6 + 0x794) = *puVar2;
    *(undefined4 *)(unaff_r6 + 0x798) = uVar3;
    puVar8 = (undefined4 *)*unaff_r7;
    iVar5 = unaff_r6;
    puVar2 = unaff_r10;
    puVar6 = unaff_r11;
    while( true ) {
      unaff_r8 = unaff_r8 + 1;
      puVar7 = puVar1 + 1;
      unaff_r11 = puVar6 + 1;
      unaff_r6 = iVar5 + 8;
      unaff_r10 = puVar2 + 1;
      unaff_r9 = unaff_r9 + 1;
      if (unaff_r8 == 7) {
        iVar5 = 0;
        puVar7 = (undefined4 *)0x2c69e978;
        puVar8 = (undefined4 *)0x2c69ea78;
        puVar6 = (undefined4 *)0x2c69ebb4;
        puVar2 = (undefined4 *)(unaff_r4 + 0x82c);
        puVar1 = (undefined4 *)(unaff_r4 + 0x7fc);
        do {
          if (iVar5 == 6) {
            uVar3 = puVar2[1];
            *(undefined4 *)(unaff_r4 + 0x834) = *puVar2;
            *(undefined4 *)(unaff_r4 + 0x838) = uVar3;
            uVar3 = *(undefined4 *)(unaff_r4 + 0x7f8);
            *puVar1 = *(undefined4 *)(unaff_r4 + 0x7f4);
            puVar1[1] = uVar3;
          }
          else {
            uVar10 = unaff_r5[1];
            uVar3 = *unaff_r5;
            uVar11 = puVar7[1];
            uVar9 = *puVar7;
            unaff_r7[2] = puVar1;
            unaff_r7[3] = puVar2;
            unaff_r7[4] = uVar10;
            puVar1 = (undefined4 *)FUN_0c21ec00(uVar3,uVar9,uVar10,uVar11);
            iVar4 = unaff_r7[5];
            uVar3 = puVar1[1];
            *(undefined4 *)(iVar4 + 0x7cc) = *puVar1;
            *(undefined4 *)(iVar4 + 2000) = uVar3;
            puVar1 = (undefined4 *)FUN_0c21ec00(extraout_s0_00,*puVar8,unaff_r7[4],puVar8[1]);
            iVar4 = unaff_r7[5];
            uVar3 = puVar1[1];
            *(undefined4 *)(iVar4 + 0x804) = *puVar1;
            *(undefined4 *)(iVar4 + 0x808) = uVar3;
            puVar1 = (undefined4 *)FUN_0c21ec00(extraout_s14_00,*puVar6,extraout_s13_00,puVar6[1]);
            iVar4 = unaff_r7[5];
            uVar3 = puVar1[1];
            *(undefined4 *)(iVar4 + 0x83c) = *puVar1;
            *(undefined4 *)(iVar4 + 0x840) = uVar3;
            puVar1 = (undefined4 *)unaff_r7[2];
            puVar2 = (undefined4 *)unaff_r7[3];
          }
          iVar5 = iVar5 + 1;
          unaff_r5 = unaff_r5 + 1;
          puVar7 = puVar7 + 1;
          unaff_r7[5] = unaff_r7[5] + 8;
          puVar8 = puVar8 + 1;
          puVar6 = puVar6 + 1;
        } while (iVar5 != 7);
        render_categories_list_item();
        FUN_0c1bbaba();
        FUN_0c1bbaba();
        return;
      }
      if (unaff_r8 != 6) break;
      puVar1 = (undefined4 *)unaff_r7[4];
      uVar3 = ((undefined4 *)unaff_r7[3])[1];
      *puVar1 = *(undefined4 *)unaff_r7[3];
      puVar1[1] = uVar3;
      uVar3 = *(undefined4 *)(unaff_r4 + 0x750);
      *puVar8 = *(undefined4 *)(unaff_r4 + 0x74c);
      puVar8[1] = uVar3;
      puVar1 = puVar7;
      iVar5 = unaff_r6;
      puVar2 = unaff_r10;
      puVar6 = unaff_r11;
    }
    uVar10 = puVar1[2];
    uVar3 = *puVar7;
    uVar11 = puVar6[2];
    uVar9 = *unaff_r11;
    unaff_r7[2] = puVar7;
    unaff_r7[1] = uVar10;
    *unaff_r7 = puVar8;
    puVar1 = (undefined4 *)FUN_0c21ec00(uVar3,uVar9,uVar10,uVar11);
    uVar3 = puVar1[1];
    *(undefined4 *)(iVar5 + 0x72c) = *puVar1;
    *(undefined4 *)(iVar5 + 0x730) = uVar3;
    in_s14 = *unaff_r10;
    param_4 = puVar2[2];
    param_3 = unaff_r7[1];
    param_1 = extraout_s0;
  } while( true );
}



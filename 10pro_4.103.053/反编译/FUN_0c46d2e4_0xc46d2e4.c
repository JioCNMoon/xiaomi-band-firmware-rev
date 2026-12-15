// FUN_0c46d2e4 @ 0xc46d2e4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c46d2e4(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint uStack_cc;
  uint uStack_c8;
  int iStack_c4;
  int aiStack_c0 [4];
  int *piStack_b0;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int *piStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  
  iVar2 = FUN_0c43cc8c();
  if (iVar2 != 0) {
    iVar10 = *param_3;
    piVar9 = (int *)param_3[1];
    iVar5 = *piVar9;
    iVar2 = piVar9[1];
    if (iVar5 == 0x4000 && iVar2 == 0) {
      iStack_78 = *(undefined4 *)(param_3[2] + 8);
      iStack_80 = 0x2cdaef78;
      iStack_7c = iVar10;
      piStack_70 = &iStack_80;
      FUN_0c402560(param_2,iVar10,&iStack_80);
      if (piStack_70 == &iStack_80) {
        (**(code **)(iStack_80 + 0x10))();
        return 0;
      }
      if (piStack_70 == (int *)0x0) {
        return 0;
      }
      (**(code **)(*piStack_70 + 0x14))();
      return 0;
    }
    if ((iVar5 != 0x8000 || iVar2 != 0) && (iVar5 != 0x2000 || iVar2 != 0)) {
      return 1;
    }
    piVar12 = (int *)piVar9[2];
    iVar2 = *(int *)(param_3[2] + 8);
    iStack_a8 = *piVar12;
    iStack_a4 = piVar12[1];
    iStack_a0 = piVar12[2];
    iStack_9c = piVar12[3];
    iStack_98 = piVar12[4];
    iStack_94 = piVar12[5];
    iStack_90 = piVar12[6];
    iStack_8c = piVar12[7];
    iStack_88 = piVar12[8];
    iStack_84 = piVar12[9];
    uStack_cc = 0;
    uStack_c8 = 0;
    iStack_c4 = 0;
    puVar6 = (undefined4 *)piVar9[2];
    if (puVar6[2] != 0) {
      FUN_0c9c2d70(&uStack_cc,*puVar6);
      puVar6 = (undefined4 *)piVar9[2];
    }
    uVar7 = puVar6[3];
    if (uVar7 == 0) {
      puVar6 = (undefined4 *)0x0;
      puVar3 = (undefined4 *)0x0;
    }
    else {
      if (0x3fffffff < uVar7) goto LAB_0c46d5a2;
      puVar3 = (undefined4 *)FUN_0c9c1e5c(uVar7 * 4);
      puVar6 = puVar3 + uVar7;
      puVar4 = puVar3;
      do {
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = 0;
        }
        puVar4 = puVar4 + 1;
      } while (puVar6 != puVar4);
      iVar5 = piVar9[2];
      if (0 < *(int *)(iVar5 + 0xc)) {
        iVar8 = 0;
        puVar4 = puVar3 + -1;
        do {
          iVar1 = iVar8 * 4;
          iVar8 = iVar8 + 1;
          puVar4 = puVar4 + 1;
          *puVar4 = *(undefined4 *)(*(int *)(iVar5 + 4) + iVar1);
          iVar5 = piVar9[2];
        } while (iVar8 < *(int *)(iVar5 + 0xc));
      }
    }
    iVar5 = iStack_c4;
    uVar7 = uStack_c8;
    iStack_78 = *piVar9;
    iStack_74 = piVar9[1];
    iStack_6c = iStack_a8;
    iStack_68 = iStack_a4;
    iStack_64 = iStack_a0;
    iStack_60 = iStack_9c;
    iStack_5c = iStack_98;
    iStack_58 = iStack_94;
    iStack_54 = iStack_90;
    iStack_50 = iStack_8c;
    iStack_4c = iStack_88;
    iStack_48 = iStack_84;
    iStack_80 = iVar10;
    piStack_70 = (int *)iVar2;
    if ((int)(uStack_cc << 0x1f) < 0) {
      if (uStack_c8 < 0xb) {
        uStack_44 = CONCAT31(uStack_44._1_3_,(char)(uStack_c8 << 1));
        iVar2 = (int)&uStack_44 + 1;
      }
      else {
        if (0xffffffef < uStack_c8) goto LAB_0c46d5a2;
        uVar11 = uStack_c8 + 0x10 & 0xfffffff0;
        iVar2 = FUN_0c9c1e5c(uVar11);
        uStack_44 = uVar11 | 1;
        uStack_40 = uVar7;
        iStack_3c = iVar2;
      }
      func_0x0c595c58(iVar2,iVar5,uVar7 + 1);
    }
    else {
      uStack_44 = uStack_cc;
      uStack_40 = uStack_c8;
      iStack_3c = iStack_c4;
    }
    iStack_38 = 0;
    iStack_34 = 0;
    iVar2 = (int)puVar6 - (int)puVar3;
    iStack_30 = 0;
    if (iVar2 == 0) {
      iVar5 = 0;
    }
    else {
      if (iVar2 < 0) {
LAB_0c46d5a2:
        FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      iVar5 = FUN_0c9c1e5c(iVar2);
      iStack_38 = iVar5;
      iStack_30 = iVar5 + iVar2;
      func_0x0c595e30(iVar5,puVar3,iVar2);
      iStack_34 = iVar5 + iVar2;
    }
    iVar8 = iStack_34;
    uVar7 = 0;
    piStack_b0 = (int *)0x0;
    piStack_b0 = (int *)FUN_0c9c1e5c(0x60);
    if (piStack_b0 == (int *)0x0) {
      uVar7 = uStack_44 & 1;
    }
    else {
      piStack_b0[2] = iStack_80;
      piStack_b0[6] = (int)piStack_70;
      *piStack_b0 = 0x2cdaef54;
      piStack_b0[4] = iStack_78;
      piStack_b0[5] = iStack_74;
      piStack_b0[7] = iStack_6c;
      piStack_b0[8] = iStack_68;
      piStack_b0[9] = iStack_64;
      piStack_b0[10] = iStack_60;
      piStack_b0[0xb] = iStack_5c;
      piStack_b0[0xc] = iStack_58;
      piStack_b0[0xd] = iStack_54;
      piStack_b0[0xe] = iStack_50;
      piStack_b0[0xf] = iStack_4c;
      piStack_b0[0x10] = iStack_48;
      piStack_b0[0x11] = uStack_44;
      piStack_b0[0x12] = uStack_40;
      piStack_b0[0x13] = iStack_3c;
      piStack_b0[0x14] = iVar5;
      piStack_b0[0x15] = iVar8;
      piStack_b0[0x16] = iVar8;
      iVar5 = 0;
      iVar8 = 0;
      uStack_44 = 0;
      uStack_40 = 0;
      iStack_3c = 0;
    }
    FUN_0c402560(param_2,iVar10,aiStack_c0);
    if (piStack_b0 == aiStack_c0) {
      (**(code **)(aiStack_c0[0] + 0x10))();
    }
    else if (piStack_b0 != (int *)0x0) {
      (**(code **)(*piStack_b0 + 0x14))();
    }
    if (iVar5 != 0) {
      FUN_0c9c1eac(iVar5,iVar8 - iVar5);
    }
    if (uVar7 != 0) {
      FUN_0c9c1eac(iStack_3c,uStack_44 & 0xfffffffe);
    }
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0c9c1eac(puVar3,iVar2);
    }
    if ((int)(uStack_cc << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_c4,uStack_cc & 0xfffffffe);
    }
  }
  return 0;
}



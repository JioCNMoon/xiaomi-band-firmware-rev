// FUN_0c13baa4 @ 0xc13baa4  (thumb)

int FUN_0c13baa4(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *apuStack_34 [2];
  undefined4 *apuStack_2c [2];
  
  iVar7 = *(int *)(param_1 + 4);
  if (*(char *)(iVar7 + 0x29) == '\x02') {
    return -0x26;
  }
  apuStack_34[0] = param_2;
  if (*(char *)(iVar7 + 0x2b) == '\x02') {
    iVar8 = iVar7 + 0xf8;
    apuStack_2c[0] = param_2;
    lv_cache_entry_dec_ref(iVar8);
    if (*(int *)(iVar7 + 0x114) == 0) {
      iVar4 = 0x114;
      iVar6 = 0;
    }
    else {
      if (*(int *)(iVar7 + 0x118) != 0) {
        FUN_0c12697c(iVar8);
        apuStack_2c[0][5] = 0;
        return -0x10;
      }
      iVar4 = 0x118;
      iVar6 = 1;
    }
    *(undefined4 **)(iVar7 + iVar6 * 4 + 0x114) = apuStack_2c[0];
    apuStack_2c[0][5] = iVar4 + iVar7;
    FUN_0c12697c(iVar8);
    if (*(char *)(iVar7 + 0x2b) != '\x02') {
      return 0;
    }
    if (*(int *)(iVar7 + 0x180) == 0) {
      return 0;
    }
    FUN_0c110b44(apuStack_2c,1);
    return 0;
  }
  if (*(char *)(iVar7 + 0x2b) != '\x05') {
    uVar2 = param_2[1] & 5;
    if (uVar2 == 4) {
      if (*(int *)(iVar7 + 0x60) != 0) {
        iVar7 = FUN_0c110ba4(iVar7 + 0x50,param_2,1);
        return iVar7;
      }
      param_2[5] = 0;
      goto LAB_0c13baf4;
    }
    if (uVar2 != 5) {
      if (uVar2 != 1) {
        return 0;
      }
      if (*(int *)(iVar7 + 0x40) != 0) {
        iVar7 = FUN_0c110ba4(iVar7 + 0x30);
        return iVar7;
      }
      param_2[5] = 0;
      goto LAB_0c13baf4;
    }
    if ((*(int *)(iVar7 + 0x40) != 0) && (*(int *)(iVar7 + 0x60) != 0)) {
      iVar8 = iVar7 + 0xf8;
      lv_cache_entry_dec_ref(iVar8);
      if (*(int *)(iVar7 + 0x11c) == 0) {
        puVar9 = (undefined4 *)(iVar7 + 0x11c);
      }
      else {
        puVar9 = (undefined4 *)(iVar7 + 0x14c);
        if (*(int *)(iVar7 + 0x14c) != 0) {
          FUN_0c12697c(iVar8);
          return -0xc;
        }
      }
      uVar1 = apuStack_34[0][1];
      uVar3 = apuStack_34[0][2];
      uVar5 = apuStack_34[0][3];
      *puVar9 = *apuStack_34[0];
      puVar9[1] = uVar1;
      puVar9[2] = uVar3;
      puVar9[3] = uVar5;
      uVar1 = apuStack_34[0][5];
      puVar9[4] = apuStack_34[0][4];
      puVar9[5] = uVar1;
      *puVar9 = 1;
      puVar9[4] = &UNK_0c1fba61;
      puVar9[3] = apuStack_34[0];
      puVar9[1] = puVar9[1] & 0xfffffffb;
      uVar1 = apuStack_34[0][1];
      uVar3 = apuStack_34[0][2];
      uVar5 = apuStack_34[0][3];
      puVar9[6] = *apuStack_34[0];
      puVar9[7] = uVar1;
      puVar9[8] = uVar3;
      puVar9[9] = uVar5;
      uVar1 = apuStack_34[0][5];
      puVar9[10] = apuStack_34[0][4];
      puVar9[0xb] = uVar1;
      puVar9[6] = 0;
      puVar9[9] = apuStack_34[0];
      puVar9[10] = &UNK_0c1fba61;
      puVar9[7] = puVar9[7] & 0xfffffffe;
      FUN_0c12697c(iVar8);
      iVar8 = FUN_0c110ba4(iVar7 + 0x30,puVar9,1);
      if (-1 < iVar8) {
        iVar8 = FUN_0c110ba4(iVar7 + 0x50,puVar9 + 6,1);
        if (-1 < iVar8) {
          apuStack_34[0][5] = puVar9;
          return iVar8;
        }
        FUN_0c110ba4(iVar7 + 0x30,puVar9,0);
      }
      *puVar9 = 0;
      apuStack_34[0][5] = 0;
      goto LAB_0c13baf4;
    }
  }
  param_2[5] = 0;
LAB_0c13baf4:
  FUN_0c110b44(apuStack_34,1,8);
  return 0;
}



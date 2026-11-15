// lv_disp_set_bg_opa @ 0xc0a67da  (thumb)

uint lv_disp_set_bg_opa(int *param_1,undefined4 param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  undefined1 *puStack_108;
  int iStack_104;
  int iStack_fc;
  undefined1 uStack_f8;
  undefined1 uStack_f7;
  uint uStack_f4;
  undefined1 auStack_f0 [64];
  undefined1 auStack_b0 [132];
  
  if (param_3 < 0x41) {
    uVar2 = FUN_0c0a3702(param_1 + 0x9d);
    if (uVar2 == 0) {
      iStack_104 = 0x102;
      do {
        iStack_104 = iStack_104 + -1;
        if (iStack_104 == 0) {
          uVar3 = 0xffffffc4;
          goto LAB_0c0a68e8;
        }
        if (param_1[0x38] == 0) {
          uVar3 = 0xffffffc0;
          goto LAB_0c0a68e8;
        }
        bVar1 = false;
        uVar8 = 0xffffffc4;
        piVar6 = param_1;
        for (iStack_fc = 0; iStack_fc < param_1[0x38]; iStack_fc = iStack_fc + 1) {
          if (piVar6[0x3d] == 1) {
            bVar1 = true;
          }
          uStack_f4 = uVar2;
          uVar8 = (*(code *)piVar6[0x39])(piVar6[0x3a],auStack_b0,0x80,&uStack_f4);
          uVar3 = uVar8;
          if (uVar8 != 0) goto LAB_0c0a6848;
          if (uStack_f4 != 0) {
            if (uStack_f4 < 0x41) {
              puStack_108 = auStack_b0;
              uVar7 = uStack_f4;
LAB_0c0a6964:
              uStack_f8 = (undefined1)iStack_fc;
              piVar9 = param_1 + 2;
              uStack_f7 = (undefined1)uVar7;
              if ((*param_1 != 0) || (uVar3 = func_0x0c0aeea8(piVar9), uVar3 == 0)) {
                *param_1 = 1;
                uVar3 = func_0x0c0af13c(piVar9,&uStack_f8,2);
                if (uVar3 == 0) {
                  uVar3 = func_0x0c0af13c(piVar9,puStack_108,uVar7);
                }
              }
            }
            else {
              uVar3 = func_0x0c0af1e8(auStack_b0,uStack_f4,auStack_f0,0);
              if (uVar3 == 0) {
                puStack_108 = auStack_f0;
                uVar7 = 0x40;
                goto LAB_0c0a6964;
              }
            }
            FUN_0c0a64b0(auStack_f0,0x40);
            if (uVar3 != 0) goto LAB_0c0a68e8;
            piVar6[0x3b] = piVar6[0x3b] + uStack_f4;
          }
          piVar6 = piVar6 + 5;
        }
        uVar3 = uVar8;
        if (!bVar1) {
          uVar3 = 0xffffffc3;
        }
LAB_0c0a6848:
        FUN_0c0a64b0(auStack_b0,0x80);
        if (uVar3 != 0) goto LAB_0c0a68e8;
        bVar1 = true;
        uVar3 = 0;
        iVar4 = 0;
        piVar6 = param_1;
        while (iVar4 < param_1[0x38]) {
          if ((uint)piVar6[0x3b] < (uint)piVar6[0x3c]) {
            bVar1 = false;
          }
          iVar4 = iVar4 + 1;
          if (piVar6[0x3d] == 1) {
            uVar3 = uVar3 + piVar6[0x3b];
          }
          piVar6 = piVar6 + 5;
        }
      } while ((!bVar1) || (uVar3 < 0x40));
      piVar6 = param_1 + 2;
      func_0x0c4349c0(auStack_b0,0,0x40);
      uVar3 = func_0x0c0aefc8(piVar6,auStack_b0);
      if (uVar3 == 0) {
        func_0x0c0aee96(piVar6);
        func_0x0c0aee88(piVar6);
        uVar3 = func_0x0c0aeea8(piVar6,0);
        if (((uVar3 == 0) && (uVar3 = func_0x0c0af13c(piVar6,auStack_b0,0x40), uVar3 == 0)) &&
           (uVar3 = func_0x0c0af1e8(auStack_b0,0x40,auStack_b0,0), uVar3 == 0)) {
          iVar5 = param_1[0x38];
          for (iVar4 = 0; iVar4 < iVar5; iVar4 = iVar4 + 1) {
            param_1[iVar4 * 5 + 0x3b] = 0;
          }
          func_0x0c4349f0(param_2,auStack_b0,param_3);
        }
      }
LAB_0c0a68e8:
      FUN_0c0a64b0(auStack_b0,0x40);
      iVar4 = algo_rhr(param_1 + 0x9d);
      uVar2 = uVar3;
      if (iVar4 != 0) {
        uVar2 = 0xffffffe2;
      }
    }
  }
  else {
    uVar2 = 0xffffffc4;
  }
  return uVar2;
}



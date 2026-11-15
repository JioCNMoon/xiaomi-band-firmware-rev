//  @ 0xc0ae02c  (thumb)

int FUN_0c0ae02c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,int param_6,int param_7,uint param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined1 auStack_7c [12];
  undefined1 auStack_70 [68];
  
  FUN_0c0a616c(auStack_7c);
  iVar1 = view_sport_history_update_index(param_1);
  if (iVar1 == 0) {
    iVar1 = -0x6c00;
  }
  else {
    uVar10 = (uint)*(byte *)(iVar1 + 5);
    iVar2 = func_0x0c434888(param_4);
    iVar2 = uVar10 + param_6 + iVar2;
    iVar3 = func_0x0c07110c(1,iVar2);
    if (iVar3 == 0) {
      iVar1 = -0x7f00;
    }
    else {
      iVar4 = func_0x0c434888(param_4);
      func_0x0c4349f0(iVar3 + uVar10,param_4,iVar4);
      func_0x0c4349f0(uVar10 + iVar4 + iVar3,param_5,param_6);
      iVar1 = FUN_0c0a6c00(auStack_7c,iVar1,1);
      if ((iVar1 == 0) && (iVar1 = func_0x0c0a95bc(auStack_7c,param_2,param_3), iVar1 == 0)) {
        iVar1 = func_0x0c0a90c4(auStack_7c,iVar3 + uVar10,iVar4 + param_6);
        if ((iVar1 == 0) && (iVar5 = func_0x0c0a9670(auStack_7c,iVar3), iVar1 = iVar5, iVar5 == 0))
        {
          uVar11 = 0;
          while ((((iVar1 = iVar5, uVar11 < param_8 &&
                   (iVar1 = func_0x0c0a90e0(auStack_7c), iVar1 == 0)) &&
                  (iVar1 = func_0x0c0a90c4(auStack_7c,iVar3,iVar4 + param_6 + uVar10), iVar1 == 0))
                 && (((iVar1 = func_0x0c0a9670(auStack_7c,auStack_70), iVar1 == 0 &&
                      (iVar1 = func_0x0c0a90e0(auStack_7c), iVar1 == 0)) &&
                     ((iVar1 = func_0x0c0a90c4(auStack_7c,iVar3,uVar10), iVar1 == 0 &&
                      (iVar1 = func_0x0c0a9670(auStack_7c,iVar3), iVar1 == 0))))))) {
            uVar7 = uVar11 + uVar10;
            uVar8 = uVar10;
            if (param_8 < uVar7) {
              uVar8 = param_8 - uVar10 * (param_8 / uVar10);
            }
            puVar12 = (undefined1 *)(uVar11 + param_7);
            puVar9 = puVar12 + uVar8;
            puVar6 = auStack_70;
            for (; uVar11 = uVar7, puVar9 != puVar12; puVar12 = puVar12 + 1) {
              *puVar12 = *puVar6;
              puVar6 = puVar6 + 1;
            }
          }
        }
      }
    }
    FUN_0c0a6b70(auStack_7c);
    if (iVar3 != 0) {
      lv_disp_is_invalidation_enabled(iVar3,iVar2);
    }
    FUN_0c0a64b0(auStack_70,0x40);
    func_0x0c070790(iVar3);
  }
  return iVar1;
}



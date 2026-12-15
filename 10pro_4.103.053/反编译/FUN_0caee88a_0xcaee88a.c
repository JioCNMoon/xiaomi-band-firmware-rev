// FUN_0caee88a @ 0xcaee88a  (thumb)

int FUN_0caee88a(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  
  param_6 = param_4;
  iVar1 = FUN_0caee486(0,param_4,param_7,param_8);
  if (iVar1 == 0) {
    for (iVar5 = 0; iVar5 < param_1; iVar5 = iVar5 + 1) {
      puVar3 = (undefined4 *)(*(int *)(param_3 + iVar5 * 4) + iVar5 * 8);
      iVar8 = iVar5 * 8;
      iVar2 = FUN_0ca9d8dc(*puVar3,puVar3[1],0,0);
      iVar6 = iVar5;
      if (iVar2 != 0) {
        do {
          iVar6 = iVar6 + 1;
          if (iVar6 == param_1) {
            return -4;
          }
          puVar3 = (undefined4 *)(*(int *)(param_3 + iVar6 * 4) + iVar8);
          iVar2 = FUN_0ca9d8dc(*puVar3,puVar3[1],0,0);
        } while (iVar2 != 0);
        iVar6 = FUN_0caee7b8(param_1,param_2,param_3,iVar5,iVar6);
        if (iVar6 != 0) {
          uVar4 = 0xd7;
LAB_0caee908:
          FUN_0caed17c(2,iVar6,uVar4);
          return iVar6;
        }
        iVar2 = FUN_0caee7b8(param_6,param_7,param_8);
        if (iVar2 != 0) {
          uVar4 = 0xd9;
          goto LAB_0caee926;
        }
      }
      puVar3 = (undefined4 *)(*(int *)(param_3 + iVar5 * 4) + iVar8);
      uVar4 = *puVar3;
      uVar7 = puVar3[1];
      iVar6 = FUN_0ca9d8f0(uVar4,uVar7,0xe0000000,0x3e45798e);
      if ((iVar6 != 0) && (iVar6 = FUN_0ca9d92c(uVar4,uVar7,0xe0000000,0xbe45798e), iVar6 != 0)) {
        FUN_0caed17c(2,0xfffffffe,0xde);
        return -2;
      }
      uVar4 = norflash_calib_magic_word_valid_4(0,0x3ff00000,uVar4,uVar7);
      iVar2 = FUN_0caee7e2(uVar4,param_1,param_2,param_3,iVar5);
      if (iVar2 != 0) {
        uVar4 = 0xe1;
LAB_0caee926:
        FUN_0caed17c(2,iVar2,uVar4);
        return iVar2;
      }
      iVar2 = FUN_0caee7e2(uVar4,param_6,param_7,param_8,iVar5);
      if (iVar2 != 0) {
        uVar4 = 0xe3;
        goto LAB_0caee926;
      }
      do {
        if (iVar2 != iVar5) {
          uVar4 = *(undefined4 *)(*(int *)(param_3 + iVar2 * 4) + iVar8);
          iVar6 = FUN_0caee822(uVar4,param_1,param_2,param_3,iVar2,iVar5);
          if (iVar6 != 0) {
            uVar4 = 0xec;
            goto LAB_0caee908;
          }
          iVar6 = FUN_0caee822(uVar4,param_6,param_7,param_8,iVar2,iVar5);
          if (iVar6 != 0) {
            uVar4 = 0xee;
            goto LAB_0caee908;
          }
        }
        iVar2 = iVar2 + 1;
      } while (param_1 != iVar2);
    }
  }
  else {
    FUN_0caed17c(2,iVar1,0xc3);
  }
  return iVar1;
}



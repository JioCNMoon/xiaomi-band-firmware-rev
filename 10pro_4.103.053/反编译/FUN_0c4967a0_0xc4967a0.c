// FUN_0c4967a0 @ 0xc4967a0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c496274) */
/* WARNING: Removing unreachable block (ram,0x0c4962e2) */
/* WARNING: Removing unreachable block (ram,0x0c49630e) */
/* WARNING: Removing unreachable block (ram,0x0c496282) */
/* WARNING: Removing unreachable block (ram,0x0c4962a8) */
/* WARNING: Removing unreachable block (ram,0x0c4962ca) */
/* WARNING: Removing unreachable block (ram,0x0c495d7c) */
/* WARNING: Removing unreachable block (ram,0x0c495d96) */
/* WARNING: Removing unreachable block (ram,0x0c495d9c) */
/* WARNING: Removing unreachable block (ram,0x0c495d9e) */
/* WARNING: Removing unreachable block (ram,0x0c495dd8) */
/* WARNING: Removing unreachable block (ram,0x0c495de2) */
/* WARNING: Removing unreachable block (ram,0x0c495db0) */
/* WARNING: Removing unreachable block (ram,0x0c495dba) */
/* WARNING: Removing unreachable block (ram,0x0c495dc2) */
/* WARNING: Removing unreachable block (ram,0x0c495dce) */
/* WARNING: Removing unreachable block (ram,0x0c495de4) */
/* WARNING: Removing unreachable block (ram,0x0c495df4) */
/* WARNING: Removing unreachable block (ram,0x0c495dfe) */
/* WARNING: Removing unreachable block (ram,0x0c495e08) */
/* WARNING: Removing unreachable block (ram,0x0c495e1a) */
/* WARNING: Removing unreachable block (ram,0x0c495dd4) */

void FUN_0c4967a0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_78;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  float fStack_58;
  uint uStack_54;
  undefined4 *puStack_38;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  
  uVar4 = **(uint **)(param_2 + 4);
  if ((int)uVar4 < 0) {
    uStack_28 = 0x2cc1d5fc;
    uVar1 = 0x2cc1d610;
  }
  else {
    if (uVar4 < (uint)(*(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xbc) >> 2)) {
      uVar1 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xbc) + uVar4 * 4) + 8);
      if (*(char *)(param_1 + 0x120) == '\0') {
        iVar2 = func_0x0c596100(uVar1,0,8);
        iVar3 = func_0x0c595f78(*(undefined4 *)(param_1 + 0xac));
        iVar3 = (iVar2 - *(int *)(param_1 + 0x148)) - iVar3;
      }
      else {
        iVar2 = func_0x0c596100(uVar1,0,9);
        iVar3 = func_0x0c597318(*(undefined4 *)(param_1 + 0xac));
        iVar3 = (iVar2 - *(int *)(param_1 + 0x148)) - iVar3;
      }
      if ((*(char *)(param_1 + 0x11b) != '\0') &&
         (8 < (uint)(*(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xbc)))) {
        uVar1 = func_0x0c595f78(*(undefined4 *)(param_1 + 0xac));
        *(undefined4 *)(param_1 + 0xd4) = uVar1;
        uVar1 = func_0x0c597318(*(undefined4 *)(param_1 + 0xac));
        *(undefined4 *)(param_1 + 0xd8) = uVar1;
        if (*(char *)(param_1 + 0x120) == '\0') {
          uVar1 = 0xc496149;
        }
        else {
          uVar1 = 0xc4961c1;
        }
        iVar2 = func_0x0c597818(*(undefined4 *)(param_1 + 0xac),0);
        if ((iVar2 != 0) && (*(int *)(iVar2 + 4) != 0)) {
          FUN_0c495d7c(param_1);
        }
        func_0x0c5966b0(*(undefined4 *)(param_1 + 0xac),0xc493d55);
        func_0x0c5966b0(*(undefined4 *)(param_1 + 0xac),0xc493cf9);
        func_0x0c5966b0(*(undefined4 *)(param_1 + 0xac),0xc496149);
        func_0x0c5966b0(*(undefined4 *)(param_1 + 0xac),0xc4961c1);
        func_0x0c595ea0(*(undefined4 *)(param_1 + 0xb4));
        func_0x0c595d30(&uStack_88);
        uStack_54 = *(uint *)(param_1 + 0x11c);
        uStack_88 = *(undefined4 *)(param_1 + 0xac);
        if ((int)uStack_54 < 1) {
          func_0x0c5972f0();
          iVar2 = func_0x0c596590();
          uStack_54 = func_0x0c595b20(iVar2 << 2,0,iVar3);
          if (399 < uStack_54) {
            uStack_54 = 400;
          }
          if (uStack_54 < 200) {
            uStack_54 = 200;
          }
        }
        uStack_60 = 0;
        fStack_58 = (float)(longlong)iVar3;
        uStack_68 = 0x1c05e5c1;
        uStack_78 = 0xc495e2d;
        uStack_5c = 0xcf000000;
        uStack_84 = uVar1;
        iStack_6c = param_1;
        func_0x0c597680(&uStack_88);
        return;
      }
      if (*(char *)(param_1 + 0x120) == '\0') {
        FUN_0c495f88(param_1,iVar3,0,1);
      }
      else {
        FUN_0c495f88(param_1,0,iVar3,1);
      }
      return;
    }
    uStack_28 = 0x2cc1d5d4;
    uVar1 = 0x2cc1d5f0;
  }
  if (iRam200d7038 < 3) {
    puStack_38 = &uStack_28;
    puStack_2c = &stack0xfffffffc;
    FUN_0ca4ef40(iRam2cdae82c,iRam2cdae82c >> 0x1f,0x2cc1d08c,uVar1);
  }
  return;
}



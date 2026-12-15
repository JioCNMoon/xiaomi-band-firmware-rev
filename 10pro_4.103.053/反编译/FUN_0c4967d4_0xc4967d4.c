// FUN_0c4967d4 @ 0xc4967d4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c496766) */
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
/* WARNING: Removing unreachable block (ram,0x0c495db0) */
/* WARNING: Removing unreachable block (ram,0x0c495dd8) */
/* WARNING: Removing unreachable block (ram,0x0c495de2) */
/* WARNING: Removing unreachable block (ram,0x0c495dba) */
/* WARNING: Removing unreachable block (ram,0x0c495dc2) */
/* WARNING: Removing unreachable block (ram,0x0c495dce) */
/* WARNING: Removing unreachable block (ram,0x0c495dd4) */
/* WARNING: Removing unreachable block (ram,0x0c495de4) */
/* WARNING: Removing unreachable block (ram,0x0c495df4) */
/* WARNING: Removing unreachable block (ram,0x0c495dfe) */
/* WARNING: Removing unreachable block (ram,0x0c495e08) */
/* WARNING: Removing unreachable block (ram,0x0c495e1a) */

void FUN_0c4967d4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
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
  
  iVar4 = *(int *)(param_1 + 0xc);
  uVar5 = *(int *)(iVar4 + 0xc0) - *(int *)(iVar4 + 0xbc) >> 2;
  if (uVar5 == 0) {
    return;
  }
  uVar6 = *(int *)(iVar4 + 0xe0) + 1;
  uVar6 = uVar6 - uVar5 * (uVar6 / uVar5);
  if (uVar6 < (uint)(*(int *)(iVar4 + 0xc0) - *(int *)(iVar4 + 0xbc) >> 2)) {
    uVar1 = *(undefined4 *)(*(int *)(*(int *)(iVar4 + 0xbc) + uVar6 * 4) + 8);
    if (*(char *)(iVar4 + 0x120) == '\0') {
      iVar2 = func_0x0c596100(uVar1,0,8);
      iVar3 = func_0x0c595f78(*(undefined4 *)(iVar4 + 0xac));
      iVar3 = (iVar2 - *(int *)(iVar4 + 0x148)) - iVar3;
    }
    else {
      iVar2 = func_0x0c596100(uVar1,0,9);
      iVar3 = func_0x0c597318(*(undefined4 *)(iVar4 + 0xac));
      iVar3 = (iVar2 - *(int *)(iVar4 + 0x148)) - iVar3;
    }
    if ((*(char *)(iVar4 + 0x11b) != '\0') &&
       (8 < (uint)(*(int *)(iVar4 + 0xc0) - *(int *)(iVar4 + 0xbc)))) {
      uVar1 = func_0x0c595f78(*(undefined4 *)(iVar4 + 0xac));
      *(undefined4 *)(iVar4 + 0xd4) = uVar1;
      uVar1 = func_0x0c597318(*(undefined4 *)(iVar4 + 0xac));
      *(undefined4 *)(iVar4 + 0xd8) = uVar1;
      if (*(char *)(iVar4 + 0x120) == '\0') {
        uVar1 = 0xc496149;
      }
      else {
        uVar1 = 0xc4961c1;
      }
      iVar2 = func_0x0c597818(*(undefined4 *)(iVar4 + 0xac),0);
      if ((iVar2 != 0) && (*(int *)(iVar2 + 4) != 0)) {
        FUN_0c495d7c(iVar4);
      }
      func_0x0c5966b0(*(undefined4 *)(iVar4 + 0xac),0xc493d55);
      func_0x0c5966b0(*(undefined4 *)(iVar4 + 0xac),0xc493cf9);
      func_0x0c5966b0(*(undefined4 *)(iVar4 + 0xac),0xc496149);
      func_0x0c5966b0(*(undefined4 *)(iVar4 + 0xac),0xc4961c1);
      func_0x0c595ea0(*(undefined4 *)(iVar4 + 0xb4));
      func_0x0c595d30(&uStack_88);
      uStack_54 = *(uint *)(iVar4 + 0x11c);
      uStack_88 = *(undefined4 *)(iVar4 + 0xac);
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
      iStack_6c = iVar4;
      func_0x0c597680(&uStack_88);
      return;
    }
    if (*(char *)(iVar4 + 0x120) == '\0') {
      FUN_0c495f88(iVar4,iVar3,0,1);
    }
    else {
      FUN_0c495f88(iVar4,0,iVar3,1);
    }
    return;
  }
  if (iRam200d7038 < 3) {
    puStack_38 = &uStack_28;
    puStack_2c = &stack0xfffffffc;
    uStack_28 = 0x2cc1d5d4;
    FUN_0ca4ef40(iRam2cdae82c,iRam2cdae82c >> 0x1f,0x2cc1d08c,0x2cc1d5f0);
  }
  return;
}



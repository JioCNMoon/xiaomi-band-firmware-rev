// bp_agree_priv @ 0xc6d5a05  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bp_agree_priv(int param_1,undefined4 param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  ushort *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint in_fpscr;
  undefined4 uVar10;
  
  iVar6 = *(int *)(param_1 + 0xc);
  if (((iVar6 != 0) && (*(int *)(iVar6 + 0x24) != 0)) &&
     (puVar3 = (ushort *)func_0x0c595db0(param_2), puVar3 != (ushort *)0x0)) {
    uVar1 = *puVar3;
    uVar8 = (uint)uVar1;
    if (uVar8 == 0) {
      if ((*(char *)(iVar6 + 0xa4) != '\0') && (*(int *)(iVar6 + 0x24) != 0)) {
        func_0x0c5966b0(*(int *)(iVar6 + 0x24),_DAT_0c6d5ad4);
        *(char *)(iVar6 + 0xa4) = (char)uVar1;
      }
    }
    else {
      uVar5 = (uint)puVar3[1];
      uVar7 = (uVar5 * 100) / uVar8;
      if (uVar5 < uVar8) {
        iVar9 = (uVar8 - uVar5) * 1000;
      }
      else {
        iVar9 = 0;
      }
      if (uVar7 == 0) {
        uVar7 = 1;
      }
      iVar4 = *(int *)(iVar6 + 0x24);
      if ((*(char *)(iVar6 + 0xa4) != '\0') && (iVar4 != 0)) {
        func_0x0c5966b0(iVar4,_DAT_0c6d5ad4);
        iVar4 = *(int *)(iVar6 + 0x24);
        *(undefined1 *)(iVar6 + 0xa4) = 0;
      }
      func_0x0c5971e8(iVar4,uVar7);
      if (((*(char *)(iVar6 + 0xa5) != '\0') && (iVar9 != 0)) && (*(int *)(iVar6 + 0x24) != 0)) {
        if (*(char *)(iVar6 + 0xa4) != '\0') {
          func_0x0c5966b0(*(int *)(iVar6 + 0x24),_DAT_0c6d5ad4);
        }
        func_0x0c595d30(iVar6 + 0x2c);
        uVar2 = _DAT_0c6d5ad8;
        uVar10 = VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
        *(undefined4 *)(iVar6 + 0x30) = _DAT_0c6d5ad4;
        *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(iVar6 + 0x24);
        *(undefined4 *)(iVar6 + 0x54) = uVar10;
        *(undefined4 *)(iVar6 + 0x58) = 0xcf000000;
        *(undefined4 *)(iVar6 + 0x5c) = uVar2;
        *(int *)(iVar6 + 0x60) = iVar9;
        func_0x0c597680(iVar6 + 0x2c);
        *(undefined1 *)(iVar6 + 0xa4) = 1;
      }
    }
  }
  return;
}



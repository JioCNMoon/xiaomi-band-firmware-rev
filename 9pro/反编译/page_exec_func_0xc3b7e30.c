// page_exec_func @ 0xc3b7e30  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void page_exec_func(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  iVar8 = *(int *)(param_1 + 0x254);
  iVar6 = *(int *)(param_1 + 600) - iVar8 >> 2;
  iVar7 = iVar6 * -0x49249249;
  if (param_2 + iVar6 * 0x49249249 < 0 == SBORROW4(param_2,iVar7)) {
    FUN_0c398e48(2,0x2c74b856,0x2c74b82e,param_2,iVar7);
    return;
  }
  if (*(char *)(param_1 + 0x264) != '\0') {
    param_2 = (iVar7 + -1) - param_2;
  }
  iVar6 = param_2 * 0x1c;
  bVar1 = *(byte *)(iVar8 + iVar6);
  iVar7 = iVar8 + iVar6;
  if ((bVar1 & 1) == 0) {
    uVar2 = (uint)(bVar1 >> 1);
  }
  else {
    uVar2 = *(uint *)(iVar7 + 4);
  }
  if (uVar2 == 0) {
    FUN_0c398e48(2,0x2c74b856,0x2c74b86c,param_2);
    return;
  }
  iVar11 = *(int *)(param_1 + 0x240);
  if ((bVar1 & 1) == 0) {
    iVar5 = iVar7 + 1;
  }
  else {
    iVar5 = *(int *)(iVar7 + 8);
  }
  ingore_call_or_msg(iVar11,iVar5);
  uVar9 = *(undefined4 *)(param_1 + 0x14);
  iVar5 = FUN_0c418618(uVar9);
  iVar3 = FUN_0c4335f8(uVar9);
  iVar4 = FUN_0c433608(uVar9);
  iVar10 = (int)*(short *)(iVar11 + 0x2c);
  iVar12 = (int)*(short *)(iVar11 + 0x2e);
  if ((iVar10 < 1) || (iVar12 < 1)) {
    if ((int)((uint)*(byte *)(iVar8 + iVar6) << 0x1f) < 0) {
      iVar6 = *(int *)(iVar7 + 8);
    }
    else {
      iVar6 = iVar7 + 1;
    }
    FUN_0c398e48(2,0x2c74b856,_FUN_0c3b7fb0,iVar6);
  }
  if (*(char *)(param_1 + 0x265) == '\0') {
    nfc_nfcid_crack_sector_callback(iVar11,(int)*(short *)(iVar7 + 0x14));
    nfccard_add_more_byd_key_success(iVar11,(int)*(short *)(iVar7 + 0x18));
    iVar6 = *(int *)(iVar7 + 0xc);
    if ((iVar6 < 1) || (iVar7 = *(int *)(iVar7 + 0x10), iVar7 < 1)) {
      uVar2 = 0x100;
      goto LAB_0c3b7f10;
    }
    if ((iVar10 < 1) || (iVar12 < 1)) {
      FUN_0c398e48(2,0x2c74b89c,0x2c67ddad);
      return;
    }
    if (iVar12 * iVar6 - iVar10 * iVar7 == 0 || iVar12 * iVar6 < iVar10 * iVar7) {
      uVar2 = (iVar6 << 8) / iVar10;
    }
    else {
      uVar2 = (iVar7 << 8) / iVar12;
    }
  }
  else {
    if ((iVar10 < 1) || (iVar12 < 1)) {
      FUN_0c398e48(2,0x2c74b89c,0x2c67ddad);
      uVar2 = 0xffffffff;
    }
    else {
      iVar6 = (int)(short)(iVar5 << 1);
      iVar3 = iVar3 - iVar6;
      iVar4 = iVar4 - iVar6;
      iVar7 = iVar10 * iVar4;
      iVar6 = iVar12 * iVar3;
      if (iVar6 - iVar7 == 0 || iVar6 < iVar7) {
        uVar2 = (iVar3 * 0x100) / iVar10;
      }
      else {
        uVar2 = (iVar4 * 0x100) / iVar12;
      }
    }
    remove_app_from_list(iVar11);
  }
  if ((int)uVar2 < 1) {
    return;
  }
LAB_0c3b7f10:
  FUN_0c1def2c(iVar11,uVar2 & 0xffff);
  return;
}



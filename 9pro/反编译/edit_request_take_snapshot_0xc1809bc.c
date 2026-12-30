// edit_request_take_snapshot @ 0xc1809bc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 edit_request_take_snapshot(undefined4 param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  bool bVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  
  bVar3 = false;
  pbVar5 = *(byte **)(_FUN_0c180a70 + param_2 * 4);
  iVar4 = 0;
  pbVar6 = pbVar5 + *(ushort *)(param_2 * 2 + 0x2c670ae0);
  while( true ) {
    if (pbVar6 <= pbVar5) {
      return 0;
    }
    uVar7 = (uint)*pbVar5;
    if (uVar7 < 0x40) {
      iVar8 = iVar4 + 1 + (uint)(*pbVar5 >> 3);
      if ((bVar3) && (iVar4 = set_first_edit_flag(param_1,iVar4,iVar8), iVar4 != 0)) {
        return 0xffffffff;
      }
      bVar3 = (bool)(bVar3 ^ 1);
      iVar4 = (uVar7 & 7) + 1 + iVar8;
      pbVar5 = pbVar5 + 1;
    }
    else {
      iVar8 = iVar4;
      if (uVar7 < 0x80) {
        pbVar1 = pbVar5 + 1;
        if (uVar7 < 0x60) {
          pbVar5 = pbVar5 + 2;
          iVar4 = iVar4 + 1 + ((uint)*pbVar1 | (uVar7 - 0x40) * 0x100);
        }
        else {
          pbVar2 = pbVar5 + 2;
          pbVar5 = pbVar5 + 3;
          iVar4 = iVar4 + 1 + ((uint)*pbVar1 << 8 | (uVar7 - 0x60) * 0x10000 | (uint)*pbVar2);
        }
      }
      else {
        iVar4 = iVar4 + -0x7f + uVar7;
        pbVar5 = pbVar5 + 1;
      }
    }
    if ((bVar3) && (iVar8 = set_first_edit_flag(param_1,iVar8,iVar4), iVar8 != 0)) break;
    bVar3 = (bool)(bVar3 ^ 1);
  }
  return 0xffffffff;
}



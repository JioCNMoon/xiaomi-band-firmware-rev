// system_pick_language @ 0xc158996  (thumb)

void system_pick_language(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = *(int *)(param_1 + 0x40);
  if (iVar4 != 0) {
    uVar5 = *(uint *)(iVar4 + 0xbc);
    FUN_0c1584be(param_1,0xb3,param_3,param_4,param_4);
    update_row_from_list(param_1,uVar5 & 0xffff);
    iVar1 = *(int *)(iVar4 + 0xcc);
    iVar3 = *(int *)(iVar1 + uVar5 * 8);
    *(int *)(iVar4 + 0xbc) = iVar3;
    for (; -1 < iVar3; iVar3 = *(int *)(iVar1 + iVar3 * 8)) {
      iVar2 = *(int *)(iVar1 + iVar3 * 8 + 4);
      if (-1 < iVar2) goto LAB_0c1589c6;
    }
    iVar2 = -1;
LAB_0c1589c6:
    *(int *)(iVar4 + 0xc0) = iVar2;
  }
  return;
}



// FUN_0c484d88 @ 0xc484d88  (thumb)

void FUN_0c484d88(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  if ((*(int *)(param_1 + 0x24) != 0) &&
     (iVar5 = *(int *)(*(int *)(param_1 + 0x1c) + 8), iVar5 != 0)) {
    iVar5 = iVar5 + 0x80;
    FUN_0c453cb0(iVar5);
    iVar1 = FUN_0c453cc8(iVar5);
    iVar2 = FUN_0c453ce0(iVar5);
    iVar6 = param_1 + 0x80;
    FUN_0c453c98(iVar5);
    FUN_0c453d10(iVar6);
    iVar5 = FUN_0c453d28(iVar6);
    iVar3 = FUN_0c453d40(iVar6);
    FUN_0c453cf8(iVar6);
    func_0x0c595d88(*(undefined4 *)(param_1 + 8),iVar3 + iVar2,0);
    func_0x0c595bc8(*(undefined4 *)(param_1 + 8),iVar5 + iVar1,0);
  }
  func_0x0c5974f0(*(undefined4 *)(param_1 + 8));
  iVar1 = func_0x0c5960f0(*(undefined4 *)(param_1 + 8));
  iVar5 = func_0x0c596c40(*(undefined4 *)(param_1 + 8));
  iVar1 = iVar1 + iVar5;
  iVar5 = func_0x0c596060(*(undefined4 *)(param_1 + 8));
  iVar2 = func_0x0c596ae8(*(undefined4 *)(param_1 + 8));
  iVar5 = iVar5 + iVar2;
  if (iVar1 < 1) {
    if (iVar5 < 1) {
      return;
    }
    iVar2 = *(int *)(param_1 + 0xc4);
    if (iVar2 < 0) goto LAB_0c484e28;
LAB_0c484ed0:
    if (iVar2 <= iVar5) {
      iVar5 = iVar2;
    }
    func_0x0c595d70(*(undefined4 *)(param_1 + 8),iVar5,0);
  }
  else {
    iVar2 = *(int *)(param_1 + 0xc4);
    if (-1 < iVar2) goto LAB_0c484ed0;
LAB_0c484e28:
    iVar2 = *(int *)(param_1 + 0xcc);
    if (-1 < iVar2) {
      if (iVar2 < iVar5) {
        iVar5 = iVar5 - iVar2;
      }
      else {
        iVar5 = 0;
      }
      func_0x0c595d70(*(undefined4 *)(param_1 + 8),iVar5,0);
      iVar5 = *(int *)(param_1 + 0xc0);
      goto joined_r0x0c484e36;
    }
  }
  iVar5 = *(int *)(param_1 + 0xc0);
joined_r0x0c484e36:
  if (iVar5 < 0) {
    iVar5 = *(int *)(param_1 + 200);
    if (-1 < iVar5) {
      if (iVar5 < iVar1) {
        iVar1 = iVar1 - iVar5;
      }
      else {
        iVar1 = 0;
      }
      func_0x0c5974a0(*(undefined4 *)(param_1 + 8),iVar1,0);
    }
  }
  else {
    if (iVar5 <= iVar1) {
      iVar1 = iVar5;
    }
    func_0x0c5974a0(*(undefined4 *)(param_1 + 8),iVar1,0);
  }
  *(undefined4 *)(param_1 + 200) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xcc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc4) = 0xffffffff;
  if (*(char *)(param_1 + 0xe) != '\0') {
    func_0x0c595e28(*(undefined4 *)(param_1 + 8),1);
  }
  if ((*(int *)(param_1 + 0xd4) != 0) || (*(int *)(param_1 + 0xd8) != 0)) {
    uVar4 = FUN_0c4ad4a8(*(undefined4 *)(param_1 + 0xdc));
    func_0x0c596ea8(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xd4),
                    *(undefined4 *)(param_1 + 0xd8),uVar4);
    *(undefined4 *)(param_1 + 0xd4) = 0;
    *(undefined4 *)(param_1 + 0xd8) = 0;
  }
  *(undefined1 *)(param_1 + 0xe0) = 1;
  return;
}



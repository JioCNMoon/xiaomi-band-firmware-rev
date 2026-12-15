// FUN_0c299e08 @ 0xc299e08  (thumb)

undefined4 FUN_0c299e08(int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  iVar4 = *param_1;
  iVar5 = *param_2;
  if (*(int *)(iVar4 + 0xc) == 0) {
    if ((*(int *)(iVar5 + 0xc) != 0) && (iVar3 = func_0x0c5975d8(), iVar3 != 0)) {
      return 1;
    }
LAB_0c299e42:
    if (*(int *)(iVar4 + 0x14) == 0) {
      if ((*(int *)(iVar5 + 0x14) != 0) && (iVar3 = func_0x0c5975d8(), iVar3 != 0)) {
        return 1;
      }
    }
    else {
      uVar1 = func_0x0c5975d8();
      if (*(int *)(iVar5 + 0x14) == 0) {
        if (uVar1 != 0) {
          return 0xffffffff;
        }
      }
      else {
        uVar2 = func_0x0c5975d8(*(int *)(iVar5 + 0x14));
        bVar6 = uVar2 <= uVar1;
        if (uVar1 != uVar2) goto LAB_0c299e28;
      }
    }
    if (*(int *)(iVar4 + 4) == 0) {
      if ((*(int *)(iVar5 + 4) != 0) && (iVar3 = func_0x0c5975d8(), iVar3 != 0)) {
        return 1;
      }
    }
    else {
      uVar1 = func_0x0c5975d8();
      if (*(int *)(iVar5 + 4) == 0) {
        if (uVar1 != 0) {
          return 0xffffffff;
        }
      }
      else {
        uVar2 = func_0x0c5975d8(*(int *)(iVar5 + 4));
        bVar6 = uVar2 <= uVar1;
        if (uVar1 != uVar2) goto LAB_0c299e28;
      }
    }
    if (*(int *)(iVar5 + 0x24) <= *(int *)(iVar4 + 0x24)) {
      return 0xffffffff;
    }
  }
  else {
    uVar1 = func_0x0c5975d8();
    if (*(int *)(iVar5 + 0xc) == 0) {
      if (uVar1 != 0) {
        return 0xffffffff;
      }
      goto LAB_0c299e42;
    }
    uVar2 = func_0x0c5975d8(*(int *)(iVar5 + 0xc));
    bVar6 = uVar2 <= uVar1;
    if (uVar1 == uVar2) goto LAB_0c299e42;
LAB_0c299e28:
    if (bVar6) {
      return 0xffffffff;
    }
  }
  return 1;
}



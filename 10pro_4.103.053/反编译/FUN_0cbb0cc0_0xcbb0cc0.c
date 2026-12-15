// FUN_0cbb0cc0 @ 0xcbb0cc0  (thumb)

undefined4 FUN_0cbb0cc0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  iVar2 = *piRam2014fb30;
  puVar4 = (undefined4 *)(iVar2 + 8);
  puVar5 = (undefined4 *)(iVar2 + 0x28);
  if (puVar5 <= puVar4) {
    return 0;
  }
  uVar3 = param_2 * 0x100;
  if (((*(int *)(iVar2 + 8) != 0) && (uVar3 - (*(uint *)(*(int *)(iVar2 + 8) + 8) & 0xff00) == 0))
     && (iVar1 = FUN_0cb73394(), iVar1 != 0)) goto LAB_0cbb0d52;
  if ((*(int *)(iVar2 + 0xc) == 0) || (uVar3 - (*(uint *)(*(int *)(iVar2 + 0xc) + 8) & 0xff00) != 0)
     ) {
LAB_0cbb0cf8:
    if ((*(int *)(iVar2 + 0x10) != 0) &&
       (uVar3 - (*(uint *)(*(int *)(iVar2 + 0x10) + 8) & 0xff00) == 0)) {
      iVar1 = FUN_0cb73394(param_1);
      puVar4 = (undefined4 *)(iVar2 + 0x10);
      if (iVar1 != 0) goto LAB_0cbb0d4e;
    }
    if ((*(int *)(iVar2 + 0x14) != 0) &&
       (uVar3 - (*(uint *)(*(int *)(iVar2 + 0x14) + 8) & 0xff00) == 0)) {
      iVar1 = FUN_0cb73394(param_1);
      puVar4 = (undefined4 *)(iVar2 + 0x14);
      if (iVar1 != 0) goto LAB_0cbb0d4e;
    }
    if ((*(int *)(iVar2 + 0x18) != 0) &&
       (uVar3 - (*(uint *)(*(int *)(iVar2 + 0x18) + 8) & 0xff00) == 0)) {
      iVar1 = FUN_0cb73394(param_1);
      puVar4 = (undefined4 *)(iVar2 + 0x18);
      if (iVar1 != 0) goto LAB_0cbb0d4e;
    }
    if ((*(int *)(iVar2 + 0x1c) != 0) &&
       (uVar3 - (*(uint *)(*(int *)(iVar2 + 0x1c) + 8) & 0xff00) == 0)) {
      iVar1 = FUN_0cb73394(param_1);
      puVar4 = (undefined4 *)(iVar2 + 0x1c);
      if (iVar1 != 0) goto LAB_0cbb0d4e;
    }
    if ((*(int *)(iVar2 + 0x20) != 0) &&
       (uVar3 - (*(uint *)(*(int *)(iVar2 + 0x20) + 8) & 0xff00) == 0)) {
      iVar1 = FUN_0cb73394(param_1);
      puVar4 = (undefined4 *)(iVar2 + 0x20);
      if (iVar1 != 0) goto LAB_0cbb0d4e;
    }
    puVar4 = puVar5;
    if (((*(int *)(iVar2 + 0x24) != 0) &&
        ((*(uint *)(*(int *)(iVar2 + 0x24) + 8) & 0xff00) == uVar3)) &&
       (iVar1 = FUN_0cb73394(param_1), iVar1 != 0)) {
      puVar4 = (undefined4 *)(iVar2 + 0x24);
    }
  }
  else {
    iVar1 = FUN_0cb73394(param_1);
    puVar4 = (undefined4 *)(iVar2 + 0xc);
    if (iVar1 == 0) goto LAB_0cbb0cf8;
  }
LAB_0cbb0d4e:
  if (puVar5 <= puVar4) {
    return 0;
  }
LAB_0cbb0d52:
  return *puVar4;
}



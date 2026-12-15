// FUN_0ca47a48 @ 0xca47a48  (thumb)

uint FUN_0ca47a48(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uStack_18;
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
    return 0;
  }
  uStack_18 = *(ushort *)(param_1 + 0x7c) & 2;
  if ((*(ushort *)(param_1 + 0x7c) & 2) == 0) {
    return uStack_18;
  }
  iVar6 = *(int *)(param_1 + 0x2c);
  if ((iVar6 == 0) || (iVar6 == *(int *)(param_1 + 0x34))) {
    return 0;
  }
  if (iVar6 == *(int *)(param_1 + 0x38)) {
    iVar5 = *(int *)(param_1 + 0x34) - iVar6;
    while( true ) {
      if (*(code **)(param_1 + 0x1c) == (code *)0x0) {
        iVar1 = FUN_0ca2a76c();
      }
      else {
        iVar1 = (**(code **)(param_1 + 0x1c))(*(undefined4 *)(param_1 + 0x28),iVar6,iVar5);
      }
      if (iVar1 < 0) break;
      iVar5 = iVar5 - iVar1;
      iVar6 = iVar6 + iVar1;
      if (iVar5 < 1) {
        *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x2c);
        return 0;
      }
    }
    *(byte *)(param_1 + 0x7e) = *(byte *)(param_1 + 0x7e) | 2;
    piVar2 = (int *)FUN_0ca40254();
    return -*piVar2;
  }
  if (param_1 == 0) {
    puVar4 = (undefined4 *)FUN_0ca40254();
    *puVar4 = 9;
LAB_0ca47a40:
    uVar3 = 0xffffffff;
  }
  else {
    iVar6 = *(int *)(param_1 + 0x2c);
    if ((iVar6 != 0) && (iVar6 != *(int *)(param_1 + 0x38))) {
      uStack_18 = -((*(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34)) +
                   (uint)*(byte *)(param_1 + 0x7f));
      *(int *)(param_1 + 0x34) = iVar6;
      *(int *)(param_1 + 0x38) = iVar6;
      *(undefined1 *)(param_1 + 0x7f) = 0;
      if (*(code **)(param_1 + 0x20) == (code *)0x0) {
        iVar6 = FUN_0ca27eb8(*(undefined4 *)(param_1 + 0x28));
      }
      else {
        iVar6 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),&uStack_18,1);
      }
      if (iVar6 < 0) goto LAB_0ca47a40;
    }
    uVar3 = 0;
  }
  return uVar3;
}



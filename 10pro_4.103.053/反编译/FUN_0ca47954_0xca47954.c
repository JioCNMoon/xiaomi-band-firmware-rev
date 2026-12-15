// FUN_0ca47954 @ 0xca47954  (thumb)

int FUN_0ca47954(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iStack_18;
  
  iVar5 = *(int *)(param_1 + 0x2c);
  if ((iVar5 == 0) || (iVar5 == *(int *)(param_1 + 0x34))) {
    return 0;
  }
  iStack_18 = param_4;
  if (iVar5 == *(int *)(param_1 + 0x38)) {
    iVar4 = *(int *)(param_1 + 0x34) - iVar5;
    while( true ) {
      if (*(code **)(param_1 + 0x1c) == (code *)0x0) {
        iVar1 = FUN_0ca2a76c();
      }
      else {
        iVar1 = (**(code **)(param_1 + 0x1c))(*(undefined4 *)(param_1 + 0x28),iVar5,iVar4);
      }
      if (iVar1 < 0) break;
      iVar4 = iVar4 - iVar1;
      iVar5 = iVar5 + iVar1;
      if (iVar4 < 1) {
        *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x2c);
        return 0;
      }
    }
    *(byte *)(param_1 + 0x7e) = *(byte *)(param_1 + 0x7e) | 2;
    piVar2 = (int *)FUN_0ca40254();
    return -*piVar2;
  }
  if (param_1 == 0) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    *puVar3 = 9;
LAB_0ca47a40:
    iVar5 = -1;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x2c);
    if ((iVar5 != 0) && (iVar5 != *(int *)(param_1 + 0x38))) {
      iStack_18 = -((*(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34)) +
                   (uint)*(byte *)(param_1 + 0x7f));
      *(int *)(param_1 + 0x34) = iVar5;
      *(int *)(param_1 + 0x38) = iVar5;
      *(undefined1 *)(param_1 + 0x7f) = 0;
      if (*(code **)(param_1 + 0x20) == (code *)0x0) {
        iVar5 = FUN_0ca27eb8(*(undefined4 *)(param_1 + 0x28));
      }
      else {
        iVar5 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),&iStack_18,1);
      }
      if (iVar5 < 0) goto LAB_0ca47a40;
    }
    iVar5 = 0;
  }
  return iVar5;
}



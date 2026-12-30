// FUN_0c30ab68 @ 0xc30ab68  (thumb)

void FUN_0c30ab68(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_60 [76];
  
  if (((param_1 != 0) && ((int)((uint)*(byte *)(param_1 + 1) << 0x1f) < 0)) &&
     (0 < *(int *)(param_1 + 0x28))) {
    iVar4 = *(int *)(param_1 + 8);
    iVar1 = FUN_0c307b3a(iVar4);
    iVar2 = FUN_0c307c18(iVar4,*(undefined4 *)(param_1 + 0x28),iVar1,auStack_60);
    if (iVar2 != 0) {
      if (*(int *)(iVar4 + 0xf0) != 0) {
        FUN_0c30aa54(iVar1);
      }
      *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) & 0xfe;
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar1 + 0x10c);
      uVar3 = FUN_0c306eee(param_1,iVar1);
      FUN_0c308ca4(uVar3,iVar1 + 10);
      if (*(int *)(param_1 + 0x78) == 2) {
        uVar3 = FUN_0c308c08(iVar1 + 300);
        *(undefined4 *)(param_1 + 0x80) = uVar3;
      }
    }
    FUN_0c307b8a(iVar4,iVar1);
  }
  return;
}



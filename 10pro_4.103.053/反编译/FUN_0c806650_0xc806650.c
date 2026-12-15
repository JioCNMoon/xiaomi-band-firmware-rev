// FUN_0c806650 @ 0xc806650  (thumb)

void FUN_0c806650(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  
  if (iRam20114150 == 0) {
    return;
  }
  FUN_0c807bc8();
  pcVar4 = *(code **)(*(int *)(iRam20114150 + 0x80) + 0xc);
  (*pcVar4)(*(int *)(iRam20114150 + 0x80),pcVar4,*(undefined4 *)(*(int *)(param_1 + 0xc) + 8),
            *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc));
  iVar2 = iRam20114150;
  iVar1 = *(int *)(iRam20114150 + 0x40);
  if (iVar1 == 0) {
    uVar3 = FUN_0c89e6c8(*(undefined4 *)(iRam20114150 + 0x48));
    *(undefined4 *)(iVar2 + 0x40) = uVar3;
    FUN_0c807bec(uVar3,*(undefined4 *)(iVar2 + 0x80));
    func_0x0c5964b8(*(undefined4 *)(iVar2 + 0x40),0x10);
    func_0x0c596cf0(*(undefined4 *)(iVar2 + 0x40),1);
    iVar1 = *(int *)(iRam20114150 + 0x40);
    if (iVar1 == 0) goto LAB_0c8065cc;
  }
  func_0x0c5964b8(iVar1,1);
LAB_0c8065cc:
  func_0x0c596cf0(*(undefined4 *)(iRam20114150 + 0x44),1);
  func_0x0c5964b8(*(undefined4 *)(iRam20114150 + 0x44),0x10);
  iVar2 = *(int *)(iRam20114150 + 0x4c);
  if (iVar2 == 0) {
    return;
  }
  if (iVar2 != 0) {
    *(ushort *)(iVar2 + 0x18) = *(ushort *)(iVar2 + 0x18) & 0xfe7f | 0x80;
  }
  return;
}



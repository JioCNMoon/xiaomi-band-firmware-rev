// FUN_0c146a2c @ 0xc146a2c  (thumb)

int FUN_0c146a2c(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_28 [20];
  
  iVar1 = FUN_0c1468f8(param_1,*(undefined2 *)(param_2 + 4),*(undefined2 *)(param_2 + 6),
                       *(undefined1 *)(param_2 + 1),*(undefined2 *)(param_2 + 8));
  if (iVar1 != 0) {
    *(ushort *)(iVar1 + 2) = *(ushort *)(param_2 + 2) | 0x30;
    uVar3 = *(uint *)(iVar1 + 0xc);
    if (*(uint *)(param_2 + 0xc) <= *(uint *)(iVar1 + 0xc)) {
      uVar3 = *(uint *)(param_2 + 0xc);
    }
    if (uVar3 == 0) {
      FUN_0c175ce8(2,0x2cbdaad0,0x16a,0x2cd81328,0x2cbdab70);
    }
    FUN_0c17a1e8(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_2 + 0x10),uVar3);
    iVar2 = *(int *)(iVar1 + 0x18);
    if (*(int *)(iVar2 + 0x10) != 0) {
      FUN_0c172d78(auStack_28,0,0,*(ushort *)(iVar1 + 4) - 1,*(ushort *)(iVar1 + 6) - 1);
      (**(code **)(iVar2 + 0x10))(iVar1,auStack_28);
    }
  }
  return iVar1;
}



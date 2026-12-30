// FUN_0c07ecd8 @ 0xc07ecd8  (thumb)

int FUN_0c07ecd8(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_28 [20];
  
  iVar1 = FUN_0c07eba4(param_1,*(undefined2 *)(param_2 + 4),*(undefined2 *)(param_2 + 6),
                       *(undefined1 *)(param_2 + 1),*(undefined2 *)(param_2 + 8));
  if (iVar1 != 0) {
    *(ushort *)(iVar1 + 2) = *(ushort *)(param_2 + 2) | 0x30;
    uVar3 = *(uint *)(iVar1 + 0xc);
    if (*(uint *)(param_2 + 0xc) <= *(uint *)(iVar1 + 0xc)) {
      uVar3 = *(uint *)(param_2 + 0xc);
    }
    if (uVar3 == 0) {
      FUN_0c0a9fa0(2,0x2cb34e34,0x157,0x2cce0784,0x2cb34ed4);
    }
    FUN_0c0ada18(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_2 + 0x10),uVar3);
    iVar2 = *(int *)(iVar1 + 0x18);
    if (*(int *)(iVar2 + 0x10) != 0) {
      FUN_0c0a7770(auStack_28,0,0,*(ushort *)(iVar1 + 4) - 1,*(ushort *)(iVar1 + 6) - 1);
      (**(code **)(iVar2 + 0x10))(iVar1,auStack_28);
    }
  }
  return iVar1;
}



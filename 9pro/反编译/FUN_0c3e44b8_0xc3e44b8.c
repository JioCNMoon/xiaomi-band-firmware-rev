// FUN_0c3e44b8 @ 0xc3e44b8  (thumb)

int FUN_0c3e44b8(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = (uint)*(ushort *)(*(int *)(param_1 + 4) + 4);
  iVar1 = FUN_0c071170(uVar3);
  if (iVar1 == 0) {
    iVar4 = -1;
  }
  else {
    uVar2 = FUN_0c2ff458(*(undefined4 *)(param_1 + 0x1c),iVar1,uVar3);
    if (uVar3 == uVar2) {
      FUN_0c3e43d4(*(undefined4 *)(param_1 + 0x28),iVar1);
      iVar4 = 0;
    }
    else {
      iVar4 = -(uint)(uVar2 == 0);
    }
    FUN_0c070790(iVar1);
  }
  return iVar4;
}



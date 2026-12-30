// PROXIMITY @ 0xc3bac34  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PROXIMITY(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)(param_1 + 0x28) + 1;
  *(int *)(param_1 + 0x28) = iVar3;
  if ((*(uint *)(param_1 + 0x34) == 0) || (*(uint *)(param_1 + 0x30) == 0)) {
    iVar2 = *(int *)(param_1 + 0x24);
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x30) / *(uint *)(param_1 + 0x34);
    uVar4 = uVar1 & 0xff;
    FUN_0c130d20(6,0x2cb7a660,0x2cb7a3e0,uVar4);
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(char *)(param_1 + 0x2e) = (char)uVar1;
    if (*(byte *)(param_1 + 0x20) <= uVar4) {
      FUN_0c130d20(6,_FUN_0c3bace4,0x2cb7a3e0,0x2cb7a670,*(undefined4 *)(param_1 + 0x24));
      FUN_0c3ba570(param_1);
      return;
    }
    iVar3 = *(int *)(param_1 + 0x28);
    iVar2 = *(int *)(param_1 + 0x24) + 1;
    *(int *)(param_1 + 0x24) = iVar2;
  }
  uVar1 = (uint)*(byte *)(param_1 + 0x22);
  FUN_0c130d20(6,0x2cb7a698,0x2cb7a3e0,iVar2,iVar3,uVar1);
  if (*(uint *)(param_1 + 0x28) < 10) {
    return;
  }
  FUN_0c130d20(4,0x2cb7a6bc,0x2cb7a3e0,*(uint *)(param_1 + 0x28),iVar3,uVar1);
  if (2 < *(uint *)(param_1 + 0x24)) {
    FUN_0c3bab08(param_1);
  }
  FUN_0c3ba570(param_1);
  return;
}



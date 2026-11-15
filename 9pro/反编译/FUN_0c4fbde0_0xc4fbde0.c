//  @ 0xc4fbde0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4fbde0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 0x10);
  iVar2 = *(int *)(param_1 + 0x14);
  iVar1 = iVar3;
  do {
    iVar4 = iVar1 + 0x10;
    FUN_0c4fbb38(iVar1);
    iVar1 = iVar4;
  } while (iVar4 != iVar3 + 0x100);
  iVar1 = iVar2;
  do {
    iVar3 = iVar1 + 0x24;
    FUN_0c4fbdb0(iVar1);
    iVar1 = iVar3;
  } while (iVar3 != iVar2 + 0x120);
  iVar1 = *(int *)(param_1 + 0xc);
  FUN_0c4fbb38();
  FUN_0c4fbb38(iVar1 + 0x10);
  FUN_0c5014cc((int *)(iVar1 + 0x20),0x2c7c2eb2,0x10);
  if (*(int *)(iVar1 + 0x20) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c5002c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*_DAT_0c5002cc)(*(undefined4 *)(iVar1 + 0x28),0);
    return;
  }
  return;
}



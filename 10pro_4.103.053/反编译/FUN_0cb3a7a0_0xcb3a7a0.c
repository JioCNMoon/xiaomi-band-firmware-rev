// FUN_0cb3a7a0 @ 0xcb3a7a0  (thumb)

void FUN_0cb3a7a0(int param_1)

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
    FUN_0cb3a4f8(iVar1);
    iVar1 = iVar4;
  } while (iVar4 != iVar3 + 0x100);
  iVar1 = iVar2;
  do {
    iVar3 = iVar1 + 0x24;
    FUN_0cb3a770(iVar1);
    iVar1 = iVar3;
  } while (iVar3 != iVar2 + 0x120);
  iVar1 = *(int *)(param_1 + 0xc);
  FUN_0cb3a4f8();
  FUN_0cb3a4f8(iVar1 + 0x10);
  FUN_0cb3fe8c((int *)(iVar1 + 0x20),0x2ce1cc47,0x10);
  if (*(int *)(iVar1 + 0x20) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0cb3ec88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200f1248)(*(undefined4 *)(iVar1 + 0x28),0);
    return;
  }
  return;
}



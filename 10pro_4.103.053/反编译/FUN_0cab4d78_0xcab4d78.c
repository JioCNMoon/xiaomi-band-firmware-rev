// FUN_0cab4d78 @ 0xcab4d78  (thumb)

void FUN_0cab4d78(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 uStack_11;
  
  iVar4 = *(int *)(param_1 + 0x144);
  uVar1 = FUN_0caab7bc(iVar4);
  uVar2 = FUN_0caaf2b4(0x2cd09430);
  if (1 < uVar2) {
    FUN_0c1e805c(0x2cd09440,0x2ce46bf8);
  }
  iVar3 = FUN_0caab688(iVar4);
  if (iVar3 == 7) {
    *(undefined1 *)(iVar4 + 0x20) = 0;
    FUN_0caab6f4(iVar4,4);
    uStack_11 = 6;
    FUN_0caaac50(uVar1,0x13,3,&uStack_11);
  }
  else {
    *(undefined1 *)(iVar4 + 0x20) = 3;
    FUN_0caab6f4(iVar4,4);
  }
  FUN_0caab6bc(iVar4);
  FUN_0caab584(iVar4,0);
  if (*(int *)(param_1 + 0xb8) != 0) {
    FUN_0c914ef4();
    *(undefined4 *)(param_1 + 0xb8) = 0;
  }
  return;
}



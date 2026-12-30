// FUN_0c30178c @ 0xc30178c  (thumb)

void FUN_0c30178c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_14 [8];
  
  iVar2 = *(int *)(param_1 + 0x14);
  if (*(int *)(iVar2 + 0xbc) != 0) {
    iVar1 = FUN_0c3042a4(7);
    if (iVar1 != 0) {
      FUN_0c130d20(7,0x2cb56bd8,0x2ccffe08);
    }
    FUN_0c30160c(auStack_14,*(undefined4 *)(iVar2 + 0xbc));
    *(undefined4 *)(iVar2 + 0xbc) = 0;
  }
  return;
}



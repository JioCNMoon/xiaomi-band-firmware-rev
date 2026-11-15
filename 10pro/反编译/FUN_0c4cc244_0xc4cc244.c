// FUN_0c4cc244 @ 0xc4cc244  (FUN_0c3a2658)

void FUN_0c4cc244(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0x200d4aec;
  do {
    uVar1 = func_0x0c125c38(*(undefined4 *)(iVar2 + 4));
    *(undefined4 *)(iVar2 + 8) = uVar1;
    uVar1 = func_0x0c125c38(*(undefined4 *)(iVar2 + 0xc));
    iVar3 = iVar2 + 0x14;
    *(undefined4 *)(iVar2 + 0x10) = uVar1;
    iVar2 = iVar3;
  } while (iVar3 != 0x200d4bb4);
  return;
}



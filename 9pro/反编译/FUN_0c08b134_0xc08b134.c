// FUN_0c08b134 @ 0xc08b134  (thumb)

undefined4 FUN_0c08b134(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0c08b070(param_1 + 4,0x200980ec);
  *(undefined **)(param_1 + 0x48) = &UNK_0c10991d;
  *(undefined **)(param_1 + 0x4c) = &UNK_0c109b93;
  iVar1 = FUN_0c08a9b8(param_1 + 4,0x100);
  *(int *)(param_1 + 0x58) = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_0c08a8ca(iVar1,0x100);
    uVar2 = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0x40;
  }
  return uVar2;
}



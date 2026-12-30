// FUN_0c213e38 @ 0xc213e38  (thumb)

int FUN_0c213e38(void)

{
  int iVar1;
  
  iVar1 = FUN_0c210dd8();
  if (iVar1 != 0) {
    FUN_0c2127d8();
    FUN_0c21273c(iVar1);
    *(undefined **)(iVar1 + 0xec) = &UNK_0c2ceeb9;
    FUN_0c210518(iVar1,0x2cce8648,*(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x28),
                 *(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x2c),0x2cce8648,1);
    FUN_0c211108(iVar1);
    FUN_0c210518(iVar1,0x2cce81f8,*(undefined4 *)(iVar1 + 0xc0),*(undefined4 *)(iVar1 + 0xc4),
                 0x2cce81f8,1);
    FUN_0c211a80(iVar1);
    FUN_0c211c88(iVar1);
    FUN_0c213708(iVar1);
    FUN_0c212158(iVar1);
  }
  return iVar1;
}



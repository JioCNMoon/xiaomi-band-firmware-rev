// FUN_0c9a8598 @ 0xc9a8598  (thumb)

void FUN_0c9a8598(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_0c130d20(6,0x2ccab9c4,0x2ccab8d0,0x2cdbaa9c,*(undefined4 *)(param_1 + 4));
  iVar2 = *(int *)(param_1 + 4);
  iVar3 = iRam2013eb88;
  FUN_0c130d20(6,0x2ccab9d8,0x2ccab8d0,0x2cdbaa9c,iVar2,iRam2013eb88);
  if (*(int *)(param_1 + 4) == iRam2013eb88) {
    iVar1 = async_complete_screen_state_change(1,0x40);
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2cb86a0c,0x2ccab8d0,0x2cdbaa9c,iVar2,iVar3);
      return;
    }
    iVar2 = iVar1;
    FUN_0c130d20(6,0x2ccab9f8,0x2ccab8d0,0x2cdbaa9c,iVar1,iVar3);
    FUN_0c21df84(iVar1,iRam2013eb88);
    FUN_0c2212ac(uRam2013ed20,iVar1,&UNK_0ca68739,&UNK_0ca683d9);
    iRam2013eb88 = 0;
  }
  FUN_0c130d20(6,0x2cb8e950,0x2ccab8d0,0x2cdbaa9c,iVar2,iVar3);
  return;
}



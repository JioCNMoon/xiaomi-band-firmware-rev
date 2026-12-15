// FUN_0c57a898 @ 0xc57a898  (thumb)

void FUN_0c57a898(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  iVar2 = (int)uRam20104818;
  if (uRam20104818._4_4_ != (int)uRam20104818) {
    uVar3 = 0;
    do {
      FUN_0ca2661c(*(undefined4 *)((int)uRam20104818 + uVar3 * 4));
      uVar3 = uVar3 + 1;
      iVar2 = (int)uRam20104818;
    } while (uVar3 < (uint)(uRam20104818._4_4_ - (int)uRam20104818 >> 2));
  }
  iVar1 = iRam20104820;
  uRam20104818 = 0;
  iRam20104820 = 0;
  if (iVar2 != 0) {
    FUN_0c9c1eac(iVar2,iVar1 - iVar2);
  }
  iVar1 = iRam20104830;
  iVar2 = iRam20104828;
  iRam20104828 = 0;
  uRam2010482c = 0;
  iRam20104830 = 0;
  if (iVar2 != 0) {
    FUN_0c9c1eac(iVar2,iVar1 - iVar2);
  }
  iVar1 = iRam20104810;
  iVar2 = iRam20104808;
  iRam20104808 = 0;
  uRam2010480c = 0;
  iRam20104810 = 0;
  if (iVar2 != 0) {
    FUN_0c9c1e9c(iVar2,iVar1 - iVar2,0,0x20104808,unaff_r7,in_lr);
    return;
  }
  return;
}



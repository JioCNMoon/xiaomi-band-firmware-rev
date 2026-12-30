// FUN_0c265790 @ 0xc265790  (thumb)

void FUN_0c265790(undefined4 param_1)

{
  int iVar1;
  undefined4 *unaff_r8;
  
  FUN_0c263e88(*unaff_r8,param_1,9,0);
  if (iRam200cd858 != 0) {
    if (iRam200cd8b0 != 0) {
      FUN_0c1c2784();
      iRam200cd8b0 = 0;
    }
    iVar1 = FUN_0c260a58(param_1,0x26);
    if (iVar1 != 0) {
      FUN_0c2628e0();
    }
    watch_sport_swim_outdoor(uRam200cd850,uRam200cd7ec,0xe,0);
    FUN_0c26081c(param_1);
  }
  return;
}



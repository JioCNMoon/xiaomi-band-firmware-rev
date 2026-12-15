// onError_4 @ 0xc64dbec  (thumb)

void onError_4(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = iRam20106bbc;
  if (iRam20106bbc != 0) {
    if (*(int *)(iRam20106bbc + 0x1c) != 0) {
      piVar1 = (int *)(iRam20106bbc + 0x14);
      *(undefined1 *)(iRam20106bbc + 0x21) = 1;
      if (*piVar1 != 0) {
        func_0x0c597748();
        iVar3 = iRam20106bbc;
        *(undefined4 *)(iRam20106bbc + 0x14) = 0;
      }
      if (*(int *)(iVar3 + 0xc) != 0) {
        func_0x0c596cf0(*(int *)(iVar3 + 0xc),1);
        FUN_0c87eda8(*(undefined4 *)(iRam20106bbc + 0xc));
      }
      uVar2 = FUN_0ca41974(0x2cc542d0);
      FUN_0c64d480(uVar2,0x1f1f1f,&UNK_0c64ddf9,0);
      if (*(int *)(iRam20106bbc + 4) != 0) {
        FUN_0c87eb40(*(int *)(iRam20106bbc + 4),0x2cdca204,0);
        func_0x0c5964b8(*(undefined4 *)(iRam20106bbc + 4),1);
        FUN_0c87eca4(*(undefined4 *)(iRam20106bbc + 4));
      }
                    /* WARNING: Could not recover jumptable at 0x0c64dc70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(iRam20106bbc + 0x1c) + 0xc))();
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc543ac,0x2cc542e4,0x2cdca17c);
  }
  return;
}



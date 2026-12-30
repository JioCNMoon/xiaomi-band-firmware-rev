// FUN_0c299e3c @ 0xc299e3c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c299e3c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r8;
  undefined4 in_cr2;
  
  coprocessor_load(0,in_cr2,unaff_r8);
  coprocessor_load(0,in_cr2,param_1);
  if ((param_1 == 0) || (*(int *)(param_1 + 0xc) == 0)) {
    FUN_0c06b0e8(3,0x2c6ad16a,0x2c6cd062,_FUN_0c299edc);
  }
  else {
    iVar1 = FUN_0c29c2fc(param_1,0,0xed);
    if ((iVar1 != 0) && (iRam200cea5c != 0)) {
      uVar2 = *(undefined4 *)(param_1 + 0xc);
      FUN_0c29c518();
      if (iRam200cea5c != 0) {
        FUN_0c1c2784();
        iRam200cea5c = 0;
      }
      FUN_0c2f3a00(uVar2);
      uRam200aa3e4 = 0;
      FUN_0c299c4c(uVar2);
      if (iRam200cea60 != 0) {
        dateMonthLow();
        iRam200cea60 = 0;
      }
    }
  }
  return;
}



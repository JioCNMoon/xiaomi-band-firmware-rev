// FUN_0c568378 @ 0xc568378  (thumb)

undefined4 FUN_0c568378(int param_1)

{
  int iVar1;
  int iVar2;
  int *unaff_r5;
  
  unaff_r5[3] = param_1;
  func_0x0c4c8db0();
  iVar2 = 0;
  *unaff_r5 = (int)piRam2011cff0;
  unaff_r5[1] = 0x2011cff0;
  *(int **)((int)piRam2011cff0 + 4) = unaff_r5;
  iVar1 = iRam2011cff4;
  piRam2011cff0 = unaff_r5;
  if (iRam2011cff4 == 0x2011cff0) {
    FUN_0c130d20(6,0x2cbce3e0,0x2cbd965c,0x2cd377e4);
  }
  else {
    do {
      iVar1 = *(int *)(iVar1 + 4);
      iVar2 = iVar2 + 1;
    } while (iVar1 != 0x2011cff0);
    FUN_0c130d20(6,0x2cbce3e0,0x2cbd965c,0x2cd377e4);
    if (iVar2 == 1) {
      FUN_0c9e5578(&UNK_0c628199);
      FUN_0c130d20(6,0x2cbce274,0x2cbd965c,0x2cd377e4);
    }
  }
  return 0;
}



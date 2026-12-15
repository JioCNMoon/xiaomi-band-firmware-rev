// FUN_0c9e36a8 @ 0xc9e36a8  (thumb)

void FUN_0c9e36a8(void)

{
  int iVar1;
  int *piVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  
  uRam200edacc = FUN_0c9e4c18();
  iVar1 = FUN_0c9443e4(0x200edab8);
  if (iVar1 < 0) {
    FUN_0ca4ef40(0xb03,0,0x2ccf5fc8,0x2ce24a4c,uRam200edac0,iVar1);
  }
  uRam200edab4 = FUN_0c9e4c18();
  iVar1 = FUN_0c9443e4(0x200edaa0);
  if (iVar1 < 0) {
    FUN_0ca4ef40(0xb03,0,0x2ccf5fc8,0x2ce24a4c,uRam200edaa8,iVar1);
  }
  FUN_0ca4ef40(6,0,0x2cce387c,0x2ce0c450,0x2cce3780);
  for (piVar2 = (int *)iRam200ebc28; piVar2 != (int *)0x200ebc28; piVar2 = (int *)*piVar2) {
    FUN_0ca4ef40(6,0,0x2cce389c,0x2ce0c450,0x2cce3780,piVar2[2],piVar2[3],piVar2[4],unaff_r4,
                 unaff_r5);
  }
  return;
}



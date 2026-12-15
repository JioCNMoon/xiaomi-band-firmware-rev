// FUN_0c7526d0 @ 0xc7526d0  (thumb)

void FUN_0c7526d0(void)

{
  int iVar1;
  undefined1 auStack_50 [4];
  undefined4 uStack_4c;
  undefined4 uStack_44;
  undefined *puStack_40;
  undefined4 uStack_3c;
  
  FUN_0ca4ef40(6,0,0x2cc88418,0x2cc87ddc,0x2cdda708);
  uRam2010d33d = 0;
  if (iRam2010d340 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc87ddc,0x2cdda708);
    return;
  }
  iVar1 = *(int *)(iRam2010d340 + 8);
  if (iVar1 != 0) {
    if (*(int *)(iRam2010d340 + 0xc) != 0) {
      (**(code **)(iVar1 + 0xc))(iVar1);
      iVar1 = func_0x0c596428(**(undefined4 **)(iRam2010d340 + 0xc));
      if (iVar1 != 0) {
        if (*(int *)(iRam2010d340 + 8) == 0) goto LAB_0c752754;
        func_0x0c596e18(auStack_50,0,0x38);
        uStack_44 = 0x2cc88448;
        puStack_40 = &UNK_0c752895;
        uStack_3c = 0xc751a29;
        uStack_4c = 0x160055;
        FUN_0c90ec30(auStack_50);
        (**(code **)(*(int *)(iRam2010d340 + 8) + 0x28))(*(int *)(iRam2010d340 + 8),1);
      }
      iVar1 = *(int *)(iRam2010d340 + 8);
      if (iVar1 == 0) goto LAB_0c752754;
    }
    FUN_0c738188(iVar1);
    iVar1 = iRam2010d340;
    *(undefined4 *)(iRam2010d340 + 8) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
  }
LAB_0c752754:
  func_0x0c596b38();
  iRam2010d340 = 0;
  return;
}



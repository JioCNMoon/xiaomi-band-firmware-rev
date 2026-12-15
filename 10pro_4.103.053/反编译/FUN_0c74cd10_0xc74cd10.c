// FUN_0c74cd10 @ 0xc74cd10  (thumb)

void FUN_0c74cd10(void)

{
  int iVar1;
  
  FUN_0ca4ef40(6,0,0x2cc46540,0x2cc87ddc,0x2cdda2cc);
  if (iRam2010d248 != 0) {
    iVar1 = iRam2010d248 + 8;
    *(undefined1 *)(iRam2010d248 + 0x4a) = 0;
    FUN_0c72cf30(iVar1);
    FUN_0c72cf30(iRam2010d248 + 0xc);
    (**(code **)(*(int *)(iRam2010d248 + 0x18) + 0x44))();
    iVar1 = iRam2010d248;
    if (*(int *)(iRam2010d248 + 0x14) != 0) {
      func_0x0c596b38();
      iVar1 = iRam2010d248;
      *(undefined4 *)(iRam2010d248 + 0x14) = 0;
    }
    FUN_0c736b2c(*(undefined4 *)(iVar1 + 0x18));
    if (iRam2010d248 != 0) {
      func_0x0c596b38();
    }
    iRam2010d248 = 0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda2cc,0x2cc8780c,0x2cc52434);
  return;
}



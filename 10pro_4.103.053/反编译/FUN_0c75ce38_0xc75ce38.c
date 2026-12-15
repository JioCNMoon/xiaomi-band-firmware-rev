// FUN_0c75ce38 @ 0xc75ce38  (thumb)

void FUN_0c75ce38(void)

{
  int *piVar1;
  
  if (iRam2010d838 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb280,0x2cc89fc8,0x2cc52434);
  }
  else {
    piVar1 = (int *)(iRam2010d838 + 8);
    *(undefined1 *)(iRam2010d838 + 0x18) = 0;
    if (*piVar1 != 0) {
      FUN_0c739d9c(*piVar1);
      *(undefined4 *)(iRam2010d838 + 8) = 0;
    }
    func_0x0c596b38();
    iRam2010d838 = 0;
  }
  return;
}



// FUN_0c6a7694 @ 0xc6a7694  (thumb)

void FUN_0c6a7694(void)

{
  undefined4 uVar1;
  
  FUN_0ca4ef40(6,0,0x2cc668f0,0x2cc68e54,0x2cdcfa04);
  FUN_0c6abfd4();
  FUN_0c6aa744();
  func_0x0c5974a8();
  func_0x0c597228();
  FUN_0c6b1058();
  func_0x0c5974a8();
  uVar1 = func_0x0c597228();
  if (iRam20115364 == 0) {
    iRam20115364 = FUN_0c836780();
  }
  if (*(code **)(iRam20115364 + 0x24) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c81eab8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20115364 + 0x24))(uVar1);
    return;
  }
  return;
}



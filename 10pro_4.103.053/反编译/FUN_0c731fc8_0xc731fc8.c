// FUN_0c731fc8 @ 0xc731fc8  (thumb)

undefined4 FUN_0c731fc8(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c731eac();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd8a64,0x2cc84808,0x2cc847f8);
  }
  else if (*(code **)(iVar1 + 0x14) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c731fde. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(iVar1 + 0x14))();
    return uVar2;
  }
  return 0;
}



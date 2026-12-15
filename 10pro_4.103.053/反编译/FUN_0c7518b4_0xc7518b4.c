// FUN_0c7518b4 @ 0xc7518b4  (thumb)

void FUN_0c7518b4(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam2010d338;
  if (iRam2010d338 != 0) {
    iVar2 = *(int *)(iRam2010d338 + 0x18);
    *(undefined1 *)(iRam2010d338 + 0xc) = *(undefined1 *)(param_1 + 0xc);
    *(undefined4 *)(iVar1 + 8) = 0x33;
                    /* WARNING: Could not recover jumptable at 0x0c7518cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar2 + 0x80))(iVar2,iVar1 + 8);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda6a4,0x2cc8812c,0x2cc52434);
  return;
}



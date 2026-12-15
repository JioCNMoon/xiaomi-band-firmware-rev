// transit_card_xizang_2 @ 0xc6f1324  (thumb)

void transit_card_xizang_2(void)

{
  int iVar1;
  
  if ((piRam20109ac8 != (int *)0x0) && (iVar1 = *piRam20109ac8, iVar1 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c6f133c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x10))(iVar1,0);
    return;
  }
  return;
}



// transit_card_quancheng_2 @ 0xc6f134c  (thumb)

void transit_card_quancheng_2(void)

{
  int iVar1;
  
  if ((piRam20109ac8 != (int *)0x0) && (iVar1 = *piRam20109ac8, iVar1 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c6f1364. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x14))(iVar1,1);
    return;
  }
  return;
}



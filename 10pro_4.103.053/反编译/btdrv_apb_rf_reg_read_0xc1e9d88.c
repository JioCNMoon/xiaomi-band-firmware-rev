// btdrv_apb_rf_reg_read @ 0xc1e9d88  (thumb)

void btdrv_apb_rf_reg_read(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_2 != 0) {
    FUN_0ca4ef40(3,0,0x2cbd09f8,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a8e8,param_2);
    return;
  }
  piVar2 = piRam200cef20;
  if (piRam200cef20 != (int *)0x200cef20) {
    do {
      iVar1 = piVar2[0xc];
      if (param_1 == *(int *)(iVar1 + 0xc)) {
        if (*(code **)(iVar1 + 0x70) == (code *)0x0) {
          return;
        }
                    /* WARNING: Could not recover jumptable at 0x0c1e9dba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iVar1 + 0x70))(iVar1,iVar1 + 0x18);
        return;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x200cef20);
  }
  FUN_0ca4ef40(3,0,0x2cbd0a1c,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a8d8,param_1);
  FUN_0ca4ef40(3,0,0x2cbd0a40,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a8e8,param_1);
  return;
}



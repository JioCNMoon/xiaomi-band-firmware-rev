// btdrv_apb_rf_reg_read @ 0xc1e9d89  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void btdrv_apb_rf_reg_read(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  uVar2 = _DAT_0c1e9e14;
  uVar1 = _DAT_0c1e9e10;
  if (param_2 == 0) {
    piVar4 = (int *)*_DAT_0c1e9e0c;
    while( true ) {
      if (piVar4 == _DAT_0c1e9e0c) {
        func_0x0ca4ef40(3,0,_DAT_0c1e9e24,_DAT_0c1e9e18,_DAT_0c1e9e14,_DAT_0c1e9e20,param_1);
        func_0x0ca4ef40(3,0,_DAT_0c1e9e28,_DAT_0c1e9e18,uVar2,uVar1,param_1);
        return;
      }
      iVar3 = piVar4[0xc];
      if (param_1 == *(int *)(iVar3 + 0xc)) break;
      piVar4 = (int *)*piVar4;
    }
    if (*(code **)(iVar3 + 0x70) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c1e9dba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar3 + 0x70))(iVar3,iVar3 + 0x18);
      return;
    }
  }
  else {
    func_0x0ca4ef40(3,0,_DAT_0c1e9e1c,_DAT_0c1e9e18,_DAT_0c1e9e14,_DAT_0c1e9e10,param_2);
  }
  return;
}



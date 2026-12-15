// dump_assert_info @ 0xc70ff8d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dump_assert_info(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  piVar2 = _DAT_0c710030;
  iVar1 = _DAT_0c710018;
  iVar3 = *_DAT_0c710030;
  if (iVar3 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c710028,_DAT_0c710020,_DAT_0c71001c);
  }
  else if (*(int *)(iVar3 + 4) == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c71002c,_DAT_0c710020,_DAT_0c71001c,0);
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(_DAT_0c710018 + (uint)*(byte *)(iVar3 + 0x20) * 0xc + 8);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
      (*UNRECOVERED_JUMPTABLE)(param_2);
    }
    func_0x0ca4ef40(6,0,_DAT_0c710024,_DAT_0c710020,_DAT_0c71001c,param_1);
    UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + param_1 * 0xc + 4);
    *(char *)(*piVar2 + 0x20) = (char)param_1;
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c70ffea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_2);
      return;
    }
  }
  return;
}



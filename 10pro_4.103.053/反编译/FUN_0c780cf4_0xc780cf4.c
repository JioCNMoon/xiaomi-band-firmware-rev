// FUN_0c780cf4 @ 0xc780cf4  (thumb)

void FUN_0c780cf4(undefined4 param_1,uint param_2,uint param_3,int param_4,byte param_5)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (((param_3 < param_2) && (param_4 = param_4 + (uint)param_5 * 2, param_4 < 4)) &&
     (UNRECOVERED_JUMPTABLE = *(code **)(param_4 * 4 + 0x2cdde25c),
     UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not emulate address calculation at 0x0c780d0a */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}



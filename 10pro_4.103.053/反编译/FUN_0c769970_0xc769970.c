// FUN_0c769970 @ 0xc769970  (thumb)

void FUN_0c769970(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_2 < 4) {
    UNRECOVERED_JUMPTABLE = *(code **)(param_2 * 8 + 0x2cddc198);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
      iVar2 = *(int *)(param_1 + 0x18);
      if (iVar2 != 0) {
        iVar1 = func_0x0c597210(param_1,0);
        if (iVar1 == 0) {
          iVar1 = FUN_0c89e6c8(param_1);
          if (((*(uint *)(iVar2 + 0x2c) & 3) == 3) && (1 < *(byte *)(iVar2 + 0x22) - 1)) {
            FUN_0c769910(iVar1,iVar2);
          }
        }
        else if ((*(char *)(iVar2 + 0xd) != '\x03') || (param_2 != 3)) {
          func_0x0c5972e8(iVar1);
          func_0x0c596ba8(iVar2 + 0x10,0);
          if (((*(uint *)(iVar2 + 0x2c) & 3) == 3) && (1 < *(byte *)(iVar2 + 0x22) - 1)) {
            FUN_0c769910(iVar1,iVar2);
          }
        }
        *(char *)(iVar2 + 0xd) = (char)param_2;
        *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(param_1 + 0x18);
                    /* WARNING: Could not recover jumptable at 0x0c7699e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(iVar1);
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc8c0ac,0x2cc8b690,0x2cddc0e4);
      uRam00000018 = *(undefined4 *)(param_1 + 0x18);
                    /* WARNING: Does not return */
      UNRECOVERED_JUMPTABLE = (code *)software_udf(0xff,0xc769a60);
      (*UNRECOVERED_JUMPTABLE)();
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc8c068,0x2cc8b690,0x2cddc130,param_2);
  }
  FUN_0ca4ef40(3,0,0x2cc8c07c,0x2cc8b690,0x2cddc140,param_2);
  return;
}



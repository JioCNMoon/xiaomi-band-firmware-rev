/* cursors @ 0xc1654e8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cursors(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  char in_ZR;
  
  if (in_ZR != '\0') goto LAB_0c165500;
  func_0x0c4c8414(0x11,_DAT_0c16552c,_DAT_0c165528);
  uVar1 = 0xe95;
  uVar2 = _DAT_0c165530;
  while( true ) {
    param_1 = func_0x0c1241d4(_DAT_0c165534,uVar1,uVar2);
LAB_0c165500:
    if ((*(int *)(param_1 + 0x14c) != 0) &&
       (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x14c) + 8),
       UNRECOVERED_JUMPTABLE != (code *)0x0)) break;
    func_0x0c4c8414(0x11,_DAT_0c16552c,_DAT_0c165528);
    uVar1 = 0xe96;
    uVar2 = uRam0c165538;
  }
                    /* WARNING: Could not recover jumptable at 0x0c165520. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


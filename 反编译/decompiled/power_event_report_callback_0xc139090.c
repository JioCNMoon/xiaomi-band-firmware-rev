/* power_event_report_callback @ 0xc139090 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int power_event_report_callback
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = func_0x0c1381dc(*_DAT_0c1390b4,param_1,param_3,_DAT_0c1390b4,param_4);
  if (iVar1 != 0) {
    return iVar1;
  }
  puVar2 = (undefined4 *)func_0x0c124610();
  *puVar2 = 0xc;
  return 0;
}


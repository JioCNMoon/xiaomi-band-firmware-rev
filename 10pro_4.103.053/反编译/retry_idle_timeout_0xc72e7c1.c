// retry_idle_timeout @ 0xc72e7c1  (thumb)

/* WARNING: Possible PIC construction at 0x0c72e7d2: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c72e7d6) */
/* WARNING: Removing unreachable block (ram,0x0c72e7f2) */
/* WARNING: Removing unreachable block (ram,0x0c72e7d8) */
/* WARNING: Removing unreachable block (ram,0x0c72e7f4) */
/* WARNING: Removing unreachable block (ram,0x0c72e7e6) */
/* WARNING: Removing unreachable block (ram,0x0c347bd8) */
/* WARNING: Removing unreachable block (ram,0x0c347be2) */
/* WARNING: Removing unreachable block (ram,0x0c347bda) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 retry_idle_timeout(undefined4 param_1,int param_2,int param_3,int param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  
  if ((param_3 != 1) || (param_4 != 0)) {
    return param_1;
  }
  pbVar2 = (byte *)(_DAT_0c72e804 + -1);
  pbVar1 = (byte *)(param_2 + -1);
  while( true ) {
    pbVar2 = pbVar2 + 1;
    pbVar1 = pbVar1 + 1;
    if (*pbVar2 < *pbVar1) {
      return 0xffffffff;
    }
    if (*pbVar1 < *pbVar2) break;
    if (pbVar2 == (byte *)(_DAT_0c72e804 + 5)) {
      return 0;
    }
  }
  return 1;
}



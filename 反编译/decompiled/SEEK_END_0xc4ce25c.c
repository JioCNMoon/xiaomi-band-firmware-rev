/* SEEK_END @ 0xc4ce25c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SEEK_END(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,byte param_5)

{
  code *pcVar1;
  
  if (((param_3 < _DAT_0c4ce3d0) && (param_4 = param_4 + (uint)param_5 * 2, param_4 < 4)) &&
     (pcVar1 = *(code **)(iRam0c4ce280 + param_4 * 4), pcVar1 != (code *)0x0)) {
    (*pcVar1)(0x11);
  }
  return;
}


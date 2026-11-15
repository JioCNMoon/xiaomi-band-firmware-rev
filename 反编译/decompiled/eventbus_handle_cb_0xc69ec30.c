/* eventbus_handle_cb @ 0xc69ec30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool eventbus_handle_cb(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int unaff_r4;
  int unaff_r5;
  float fVar1;
  float unaff_s16;
  float fVar2;
  
  func_0x0c67de50(param_3 >> 10);
  func_0x0c36f26c(2,_DAT_0c69ec70,uRam0c69ec80,(int)*(char *)(iRam0c69ec74 + 2));
  fVar1 = (float)(longlong)unaff_r5;
  fVar2 = unaff_s16 * *(float *)(unaff_r4 + 0x34);
  return fVar1 != fVar2 && fVar1 < fVar2 == (NAN(fVar1) || NAN(fVar2));
}


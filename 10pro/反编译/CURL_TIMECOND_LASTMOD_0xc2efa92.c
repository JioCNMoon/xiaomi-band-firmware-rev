// CURL_TIMECOND_LASTMOD @ 0xc2efa92  (thumb)

undefined1 CURL_TIMECOND_LASTMOD(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  undefined1 auStack_2cc [12];
  undefined1 uStack_2c0;
  undefined4 uStack_290;
  undefined2 uStack_28c;
  
  uStack_290 = *param_2;
  uStack_28c = *(undefined2 *)(param_2 + 1);
  cVar1 = FUN_0c2ec47c(param_1,auStack_2cc,0x51);
  if (cVar1 == '\0') {
    return uStack_2c0;
  }
  return 0xff;
}



// FUN_0c4f9c48 @ 0xc4f9c48  (thumb)

void FUN_0c4f9c48(void)

{
  char cVar1;
  char acStack_10 [8];
  
  readjust_scroll(acStack_10,1);
  cVar1 = FUN_0c31afe0(0x2cbbeacc,0);
  if ((acStack_10[0] == '\x02') && (cVar1 != '\0')) {
    CURLOPT_TIMEOUT_MS(0xe,0);
    return;
  }
  FUN_0c4fae90();
  FUN_0c4ee2c0(0x36,0,0,1,0);
  return;
}



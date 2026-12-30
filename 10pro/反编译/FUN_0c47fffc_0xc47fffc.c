// FUN_0c47fffc @ 0xc47fffc  (thumb)

undefined4 FUN_0c47fffc(void)

{
  undefined4 uVar1;
  char acStack_18 [8];
  int aiStack_10 [2];
  
  readjust_scroll(acStack_18,1);
  if ((acStack_18[0] == '\x02') && (readjust_scroll(aiStack_10,0xc), aiStack_10[0] << 0x1b < 0)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



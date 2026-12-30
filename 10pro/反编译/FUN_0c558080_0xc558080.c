// FUN_0c558080 @ 0xc558080  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c558080(void)

{
  int iVar1;
  uint auStack_18 [2];
  
  readjust_scroll(auStack_18,0xc);
  iVar1 = FUN_0c31afe0(0x2cbd5450,0);
  if ((auStack_18[0] & 0x20000) == 0) {
    FUN_0c130d20(6,0x2cbd58ec,_FUN_0c5580dc,0x2cd36934);
    return 0;
  }
  if ((1 < iVar1 - 1U) && ((int)(auStack_18[0] << 0xd) < 0)) {
    FUN_0c130d20(6,0x2cbd58d8,_FUN_0c5580dc,0x2cd36934);
  }
  return 1;
}



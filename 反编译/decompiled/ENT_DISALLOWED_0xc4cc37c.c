/* ENT_DISALLOWED @ 0xc4cc37c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ENT_DISALLOWED(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (param_2 == 2) {
      uVar1 = *(undefined4 *)(_DAT_0c4cc3cc + param_3 * 4);
    }
    else if (param_2 == 0) {
      uVar1 = *(undefined4 *)(param_4 + param_3 * 0x14 + 8);
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = *(undefined4 *)(param_4 + param_3 * 0x14 + 0x10);
  }
  return uVar1;
}


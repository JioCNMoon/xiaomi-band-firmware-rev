// FUN_0c9cd64e @ 0xc9cd64e  (FUN_0c3a2658)

int FUN_0c9cd64e(undefined4 *param_1)

{
  int iVar1;
  byte *pbVar2;
  int iStack_c;
  
  iStack_c = 0;
  while (iVar1 = func_0x0c9cd620(*(undefined1 *)*param_1), iVar1 != 0) {
    pbVar2 = (byte *)*param_1;
    *param_1 = pbVar2 + 1;
    iStack_c = (uint)*pbVar2 + iStack_c * 10 + -0x30;
  }
  return iStack_c;
}



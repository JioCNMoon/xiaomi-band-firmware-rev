// FUN_0c8c8902 @ 0xc8c8902  (thumb)

int FUN_0c8c8902(undefined4 *param_1)

{
  int iVar1;
  byte *pbVar2;
  int iStack_c;
  
  iStack_c = 0;
  while (iVar1 = FUN_0c8c88d4(*(undefined1 *)*param_1), iVar1 != 0) {
    pbVar2 = (byte *)*param_1;
    *param_1 = pbVar2 + 1;
    iStack_c = (uint)*pbVar2 + iStack_c * 10 + -0x30;
  }
  return iStack_c;
}



// FUN_0c3cfb02 @ 0xc3cfb02  (thumb)

int FUN_0c3cfb02(undefined4 *param_1)

{
  int iVar1;
  byte *pbVar2;
  int iStack_c;
  
  iStack_c = 0;
  while (iVar1 = FUN_0c3cfad4(*(undefined1 *)*param_1), iVar1 != 0) {
    pbVar2 = (byte *)*param_1;
    *param_1 = pbVar2 + 1;
    iStack_c = (uint)*pbVar2 + iStack_c * 10 + -0x30;
  }
  return iStack_c;
}



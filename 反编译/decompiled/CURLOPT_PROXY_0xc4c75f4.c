/* CURLOPT_PROXY @ 0xc4c75f4 */

void CURLOPT_PROXY(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (*(ushort *)(param_4 + 0xd8) == param_1) {
      iVar2 = 4;
    }
    else {
      if (*(ushort *)(param_4 + 0x10c) != param_1) {
        return;
      }
      iVar2 = 5;
    }
  }
  else {
    iVar2 = 3;
  }
  iVar1 = iRam0c4c7644 + -8;
  *(undefined1 *)(iRam0c4c7644 + iVar2 * 0x34 + 0x30) = 1;
  func_0x0c4c519c(iVar1);
  return;
}


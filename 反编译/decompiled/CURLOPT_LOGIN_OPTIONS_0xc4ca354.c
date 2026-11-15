/* CURLOPT_LOGIN_OPTIONS @ 0xc4ca354 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CURLOPT_LOGIN_OPTIONS(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  uint unaff_r4;
  int unaff_r7;
  
  func_0x0c4c89d4();
  iVar3 = 0;
  do {
    iVar2 = iVar3 * 8;
    iVar1 = iVar3 * 8;
    iVar3 = iVar3 + 1;
    if (*(ushort *)(_DAT_0c4ca384 + iVar2) == unaff_r4) {
      pcVar4 = *(code **)(_DAT_0c4ca384 + iVar1 + 4);
      if (pcVar4 == (code *)0x0) {
        return;
      }
      (*pcVar4)(*(undefined4 *)(unaff_r7 + 4));
      return;
    }
  } while (iVar3 != 0x68);
  return;
}


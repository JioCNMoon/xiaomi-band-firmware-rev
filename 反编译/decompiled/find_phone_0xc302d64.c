/* find_phone @ 0xc302d64 */

void find_phone(int param_1)

{
  int iVar1;
  char in_ZR;
  int iStack_c;
  
  if (in_ZR == '\0') {
    return;
  }
  iStack_c = *(int *)(param_1 + 0x14);
  if (*(int *)(iStack_c + 0xc0) != 0) {
    iVar1 = func_0x0c3042f8(7);
    if (iVar1 != 0) {
      func_0x0c130d74(7,uRam0c302db4,uRam0c302db0);
    }
    func_0x0c2e97c4(*(undefined4 *)(iRam0c302dac + 0x28),&iStack_c,*(undefined4 *)(iStack_c + 0xc0))
    ;
    *(undefined4 *)(iStack_c + 0xc0) = 0;
  }
  return;
}


// CURL_SSLVERSION_TLSv1_0 @ 0xc46cd29  (thumb)

void CURL_SSLVERSION_TLSv1_0(int param_1)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  
  func_0x0c9c2d70(param_1 + 0xb8);
  if ((*(char *)(param_1 + 0xa9) == '\x01') && (*(int *)(param_1 + 0xc4) != 0)) {
    if ((int)((uint)*(byte *)(param_1 + 0xb8) << 0x1f) < 0) {
      iVar1 = *(int *)(param_1 + 0xc0);
    }
    else {
      iVar1 = param_1 + 0xb9;
    }
    uStack_1c = 0;
    uStack_18 = 0;
    iStack_14 = 0;
    iVar1 = func_0x0c46c8f8(param_1,iVar1,&uStack_1c);
    if (iVar1 != 0) {
      if ((int)(uStack_1c << 0x1f) < 0) {
        iVar1 = iStack_14;
      }
      else {
        iVar1 = (int)&uStack_1c + 1;
      }
      func_0x0c596cb8(*(undefined4 *)(param_1 + 0xc4),iVar1,0);
    }
    if ((int)(uStack_1c << 0x1f) < 0) {
      func_0x0c9c1eac(iStack_14,uStack_1c & 0xfffffffe);
    }
  }
  return;
}



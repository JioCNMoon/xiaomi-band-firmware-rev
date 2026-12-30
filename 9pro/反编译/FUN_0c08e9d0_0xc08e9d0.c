// FUN_0c08e9d0 @ 0xc08e9d0  (thumb)

undefined4 FUN_0c08e9d0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r7;
  
  iVar1 = CURL_SSLVERSION_TLSv1_2(param_1,0x2c6239ce);
  if (iVar1 == 1) {
    uVar2 = *(undefined4 *)(unaff_r7 + 4);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



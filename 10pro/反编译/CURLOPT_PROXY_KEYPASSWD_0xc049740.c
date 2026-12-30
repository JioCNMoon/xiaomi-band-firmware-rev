// CURLOPT_PROXY_KEYPASSWD @ 0xc049740  (thumb)

undefined4 CURLOPT_PROXY_KEYPASSWD(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = *(ushort *)(param_1 + 8) - 1;
  if (((uVar2 & 0xffff) < 0x12) && ((int)((0x3bdffU >> (uVar2 & 0xff)) << 0x1f) < 0)) {
    uVar1 = FUN_0c049be4();
    return uVar1;
  }
  func_0x0c04cfd4(2,0x2cb34828,0xca,0x2cce040c,0x2cb34860);
  return 0;
}



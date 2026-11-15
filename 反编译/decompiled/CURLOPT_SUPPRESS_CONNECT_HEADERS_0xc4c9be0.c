/* CURLOPT_SUPPRESS_CONNECT_HEADERS @ 0xc4c9be0 */

void CURLOPT_SUPPRESS_CONNECT_HEADERS(void)

{
  int in_r3;
  uint unaff_r4;
  
  if ((unaff_r4 & 0xfffffffb) == 0x49) {
    *(undefined4 *)(in_r3 + 0x4c) = 0;
  }
  else {
    func_0x0c4c89d4(*(undefined4 *)(in_r3 + 0x4c),0,*(undefined4 *)(in_r3 + 0x50));
  }
  return;
}


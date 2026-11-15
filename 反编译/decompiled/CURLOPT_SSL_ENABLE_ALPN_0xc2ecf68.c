/* CURLOPT_SSL_ENABLE_ALPN @ 0xc2ecf68 */

void CURLOPT_SSL_ENABLE_ALPN(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;
  undefined2 unaff_r9;
  undefined4 in_cr4;
  
  coprocessor_load(6,in_cr4,unaff_r5 + -0x100);
  puVar1 = (undefined4 *)func_0x0c2ff2c8();
  *(undefined4 *)(unaff_r7 + 0x40) = puVar1[2];
  *(undefined4 *)(unaff_r7 + 0x44) = 0;
  *(undefined1 *)(unaff_r7 + 0x60) = unaff_r6;
  *(short *)(unaff_r7 + 0x48) = (short)(unaff_r5 + -0x100);
  *(undefined2 *)(unaff_r7 + 0x4a) = unaff_r9;
  if (unaff_r4 == (undefined4 *)0x0) {
    *(undefined1 *)(unaff_r7 + 0x4c) = 0;
  }
  else {
    uVar2 = unaff_r4[1];
    uVar3 = unaff_r4[2];
    uVar4 = unaff_r4[3];
    *(undefined4 *)(unaff_r7 + 0x4c) = *unaff_r4;
    *(undefined4 *)(unaff_r7 + 0x50) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x54) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x58) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x5c) = unaff_r4[4];
  }
  func_0x0c2eeaa8(*puVar1,unaff_r7 + 4,0x123);
  return;
}


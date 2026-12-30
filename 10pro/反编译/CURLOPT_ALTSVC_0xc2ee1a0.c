// CURLOPT_ALTSVC @ 0xc2ee1a0  (thumb)

void CURLOPT_ALTSVC(void)

{
  undefined1 uVar1;
  undefined4 *in_r3;
  
  switch(*in_r3) {
  case 0xde:
    uVar1 = FUN_0c2f17a4(in_r3[0x10],0,in_r3[0x11],in_r3 + 0x12,in_r3[0xf],0,in_r3 + 3);
    *(undefined1 *)(in_r3 + 3) = uVar1;
    return;
  case 0xdf:
    uVar1 = FUN_0c2f1924(in_r3[0xf]);
    *(undefined1 *)(in_r3 + 3) = uVar1;
    return;
  case 0xe0:
    uVar1 = FUN_0c2f18a8(in_r3 + 0x10,in_r3[0xf],in_r3 + 3);
    *(undefined1 *)(in_r3 + 3) = uVar1;
    return;
  case 0xe1:
    uVar1 = FUN_0c2f1994(in_r3[0x10],*(undefined1 *)(in_r3 + 0xf));
    *(undefined1 *)(in_r3 + 3) = uVar1;
    break;
  case 0xe2:
    uVar1 = FUN_0c2f19dc(in_r3[0x10],*(undefined1 *)(in_r3 + 0xf));
    *(undefined1 *)(in_r3 + 3) = uVar1;
    return;
  }
  return;
}



// FUN_0c34b484 @ 0xc34b484  (thumb)

void FUN_0c34b484(void)

{
  undefined1 uVar1;
  undefined4 *in_r3;
  
  switch(*in_r3) {
  case 0xe8:
    uVar1 = FUN_0c350d44(in_r3[0x10],0,in_r3[0x11],in_r3 + 0x12,in_r3[0xf],0,in_r3 + 3);
    *(undefined1 *)(in_r3 + 3) = uVar1;
    return;
  case 0xe9:
    uVar1 = FUN_0c350ec4(in_r3[0xf]);
    *(undefined1 *)(in_r3 + 3) = uVar1;
    return;
  case 0xea:
    uVar1 = FUN_0c350e48(in_r3 + 0x10,in_r3[0xf],in_r3 + 3);
    *(undefined1 *)(in_r3 + 3) = uVar1;
    return;
  case 0xeb:
    uVar1 = FUN_0c350f34(in_r3[0x10],*(undefined1 *)(in_r3 + 0xf));
    *(undefined1 *)(in_r3 + 3) = uVar1;
    break;
  case 0xec:
    uVar1 = FUN_0c350f80(in_r3[0x10],*(undefined1 *)(in_r3 + 0xf));
    *(undefined1 *)(in_r3 + 3) = uVar1;
    return;
  }
  return;
}



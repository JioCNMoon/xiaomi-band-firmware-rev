// FUN_0c58d174 @ 0xc58d174  (thumb)

void FUN_0c58d174(void)

{
  int iVar1;
  int in_r3;
  int *unaff_r4;
  int unaff_r7;
  
  func_0x0c4c7c08(*(undefined4 *)(in_r3 + 0x1c),0);
  FUN_0c58c574(uRam2011e701);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x14),*(undefined4 *)(*unaff_r4 + 0x1c),0xe,0);
  func_0x0c4c8930(unaff_r7 + 0x40);
  iVar1 = *unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x70) = 30000;
  *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(iVar1 + 0x1c);
  *(undefined **)(unaff_r7 + 0x44) = &UNK_0c64c06d;
  *(undefined **)(unaff_r7 + 0x50) = &UNK_0c64d181;
  func_0x0c4c7ce0(unaff_r7 + 0x40);
  return;
}



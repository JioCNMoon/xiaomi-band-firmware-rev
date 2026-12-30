// FUN_0c0f6afc @ 0xc0f6afc  (thumb)

void FUN_0c0f6afc(void)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar1;
  undefined4 in_r3;
  int unaff_r5;
  undefined1 *puStack00000008;
  uint in_stack_00000028;
  undefined1 *puStack000000cc;
  undefined1 *puStack000000dc;
  short sStack0000016c;
  undefined4 uStack00000174;
  undefined2 uStack0000019c;
  undefined2 uStack0000019e;
  undefined1 *puStack000001a0;
  int in_stack_00000384;
  
  puStack00000008 = &stack0x00000160;
  *(short *)(unaff_r5 + 0x1e) = (short)unaff_r5;
  cRam0000000b = (char)((int)in_r3 >> 0x1f);
  cRam0000000e = cRam0000000b;
  *(undefined2 *)((_uStack0000019c & 0xffff) + 0x20) = uStack0000019c;
  sStack0000016c = (short)((int)in_r3 >> 0x1f);
  puStack000000dc = puStack00000008 + in_stack_00000384;
  uStack00000174 = 10;
  puStack000000cc = puStack00000008;
  puStack000001a0 = puStack00000008;
  FUN_0c0961e8(10,&UNK_0c16f759,puStack00000008,in_stack_00000028,in_stack_00000028,
               in_stack_00000028 >> 6,uStack0000019e);
  uVar1 = extraout_r1;
  if (iRam200bb72c != 0) {
    FUN_0c0961e8(iRam200bb72c,&UNK_0c16f759);
    iRam200bb72c = 0;
    uVar1 = extraout_r1_00;
  }
  FUN_0c0f619c(1,uVar1);
  return;
}



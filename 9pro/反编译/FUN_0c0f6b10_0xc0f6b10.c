// FUN_0c0f6b10 @ 0xc0f6b10  (thumb)

void FUN_0c0f6b10(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar2;
  int unaff_r5;
  int iStack00000018;
  uint in_stack_00000038;
  int iStack000000dc;
  int iStack000000ec;
  undefined4 uStack00000184;
  int iStack000001b0;
  int in_stack_00000394;
  
  *(short *)(unaff_r5 + 0x1e) = (short)unaff_r5;
  uVar1 = *(undefined2 *)(param_3 + 0x3e);
  cRam0000000b = (char)((int)param_4 >> 0x1f);
  cRam0000000e = cRam0000000b;
  *(ushort *)(*(ushort *)(param_3 + 0x3c) + 0x20) = *(ushort *)(param_3 + 0x3c);
  *(short *)(param_3 + 0xc) = (short)((int)param_4 >> 0x1f);
  iStack000000ec = in_stack_00000394 + param_3;
  uStack00000184 = 10;
  iStack00000018 = param_3;
  iStack000000dc = param_3;
  iStack000001b0 = param_3;
  FUN_0c0961e8(10,&UNK_0c16f759,param_3,in_stack_00000038,in_stack_00000038,in_stack_00000038 >> 6,
               uVar1);
  uVar2 = extraout_r1;
  if (iRam200bb72c != 0) {
    FUN_0c0961e8(iRam200bb72c,&UNK_0c16f759);
    iRam200bb72c = 0;
    uVar2 = extraout_r1_00;
  }
  FUN_0c0f619c(1,uVar2);
  return;
}



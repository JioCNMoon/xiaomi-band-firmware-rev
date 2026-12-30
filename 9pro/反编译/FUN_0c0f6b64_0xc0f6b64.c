// FUN_0c0f6b64 @ 0xc0f6b64  (thumb)

void FUN_0c0f6b64(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  undefined2 unaff_r4;
  uint in_stack_00000048;
  int iStack000000fc;
  undefined4 uStack00000194;
  int in_stack_000003a4;
  
  uVar1 = *(undefined2 *)(param_3 + 0x3e);
  uRam0000000b = (undefined1)unaff_r4;
  uRam0000000e = uRam0000000b;
  *(short *)(param_4 + 0x20) = (short)param_4;
  *(undefined2 *)(param_3 + 0xc) = unaff_r4;
  iStack000000fc = in_stack_000003a4 + param_3;
  uStack00000194 = 10;
  FUN_0c0961e8(10,&UNK_0c16f759,param_3,in_stack_00000048,in_stack_00000048,in_stack_00000048 >> 6,
               uVar1);
  if (iRam200bb72c != 0) {
    FUN_0c0961e8(iRam200bb72c,&UNK_0c16f759);
    iRam200bb72c = 0;
  }
  FUN_0c0f619c(1);
  return;
}



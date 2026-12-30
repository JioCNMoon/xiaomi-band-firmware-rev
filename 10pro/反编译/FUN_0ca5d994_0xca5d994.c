// FUN_0ca5d994 @ 0xca5d994  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca5d994(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  int unaff_r5;
  uint uVar3;
  code *unaff_r10;
  byte in_stack_0000038f;
  
  *(ushort *)(param_3 + 4) = (ushort)*(byte *)(unaff_r5 + 0x1f);
  bVar1 = *(byte *)(unaff_r5 + 0x1f);
  *(short *)(param_2 + 0x20) = (short)param_4;
  *(ushort *)(param_3 + 4) = (ushort)bVar1;
  *(ushort *)(param_3 + 4) = (ushort)*(byte *)(unaff_r5 + 0x1f);
  *(ushort *)(param_3 + 4) = (ushort)*(byte *)(unaff_r5 + 0x1f);
  *(ushort *)(param_3 + 4) = (ushort)*(byte *)(unaff_r5 + 0x1f);
  iVar2 = param_3 + -0x154;
  *(undefined2 *)(param_3 + -0x150) = 0;
  *(undefined2 *)(param_3 + -0x150) = 0;
  *(ushort *)(param_3 + -0x150) = (ushort)*(byte *)(unaff_r5 + 0x1f);
  *(undefined2 *)(param_3 + -0x150) = 0;
  (*unaff_r10)(~param_4,param_2 + -0x78);
  *(undefined2 *)(iVar2 + 4) = 0;
  uRam7ffc43b4 = (ushort)*(byte *)(unaff_r5 + 0x1f);
  uRam8097840c = (ushort)*(byte *)(unaff_r5 + 0x1f);
  uVar3 = (uint)bRam7ffc4333;
  *(undefined4 *)(uVar3 + 0x7ffc433c) = 0x1043;
  uRam7ffc535b = (ushort)*(byte *)(uVar3 + 0x1f);
  uRam71089318 = 0x1043;
  *(undefined1 *)(bRam7ffc4333 + 0x7ffc433c) = 0x43;
  uRam7ffc435c = 0;
  uRam7ffc431c = (ushort)in_stack_0000038f;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



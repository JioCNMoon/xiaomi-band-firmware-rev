/* gh3x2x_register @ 0xccb5f3a */

/* WARNING: Control flow encountered bad instruction data */

void gh3x2x_register(undefined4 param_1,int param_2,undefined4 param_3,undefined2 param_4)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  undefined2 unaff_r4;
  int unaff_r5;
  undefined2 *unaff_r6;
  int in_stack_000001b4;
  undefined1 in_stack_00000254;
  
  *(undefined2 *)(param_2 + 0x2c) = param_4;
  *(undefined2 *)(param_2 + 0x3c) = unaff_r4;
  iVar3 = *(int *)(param_2 + 0x58);
  *(undefined4 *)(param_2 + 0x38) = param_3;
  *(short *)(param_2 + 0xc) = (short)param_3;
  *unaff_r6 = (short)unaff_r5;
  *(undefined1 *)(iVar3 + 0x1e) = in_stack_00000254;
  *(char *)(param_2 + 0x19) = (char)param_3;
  *(char *)(param_2 + (int)unaff_r6) = (char)unaff_r6;
  unaff_r6[1] = (short)unaff_r5;
  *(short *)(iVar3 + 10) = (short)param_3;
  *(char *)(*(byte *)((int)unaff_r6 + 0x15) + 0x12) = (char)unaff_r5;
  uVar2 = *(ushort *)(unaff_r5 + 0x12);
  bVar1 = *(byte *)(iVar3 + 2);
  *(undefined4 *)(uVar2 + 0x54) = *(undefined4 *)(param_2 + 0x78);
  *(char *)(in_stack_000001b4 + param_2) = (char)in_stack_000001b4;
  *(uint *)(bVar1 + 0x14) = (uint)uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


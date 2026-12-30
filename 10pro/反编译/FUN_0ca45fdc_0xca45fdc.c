// FUN_0ca45fdc @ 0xca45fdc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca46126) */

void FUN_0ca45fdc(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  ushort uVar4;
  undefined2 unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  undefined2 in_stack_00000220;
  byte in_stack_0000022f;
  ushort *in_stack_00000270;
  byte in_stack_000002de;
  int in_stack_000003d0;
  
  *(undefined2 *)(param_4 + param_1) = unaff_r4;
  *(undefined2 *)(param_3 + 4) = 0;
  *(char *)(param_4 + unaff_r6) = (char)unaff_r4;
  software_interrupt(0x5c);
  *(uint *)(*(byte *)(unaff_r6 + 0x1e) + 0x48) = (uint)*(byte *)(unaff_r6 + 0x1e);
  uVar4 = (ushort)(unaff_r5 >> 0x10);
  uVar2 = uVar4 >> 2;
  *(ushort *)(param_3 + 4) = uVar2;
  software_interrupt(0x58);
  *(undefined1 *)(param_4 + 0x15) = *(undefined1 *)((unaff_r5 >> 0x12) + 0x1f);
  *(ushort *)(param_3 + 4) = uVar2;
  *(ushort *)(param_3 + 4) = uVar4 >> 2;
  bVar1 = *(byte *)(unaff_r5 * 0x40 + 0x1e);
  uVar3 = (undefined2)(unaff_r5 >> 2);
  *(undefined2 *)(param_3 + 4) = uVar3;
  *(ushort *)(param_4 + 0x32) = (ushort)bVar1;
  bVar1 = *(byte *)(unaff_r5 * 0x40 + 0x1e);
  *(undefined2 *)(param_3 + 4) = uVar3;
  *(ushort *)(bVar1 + 0x3a) = (ushort)bVar1;
  *(ushort *)(param_2 + 0x20) = (ushort)in_stack_000002de;
  *(undefined2 *)(param_3 + 4) = uVar3;
  *(short *)(param_3 + 0x3a) = (short)&stack0x000002c0;
  *(undefined2 *)(param_3 + 4) = uVar3;
  *(short *)(param_2 + 0x20) = (short)(unaff_r5 << 2);
  *(undefined2 *)(param_3 + 4) = uVar3;
  *(undefined2 *)(param_3 + 4) = uVar3;
  software_interrupt(0x1c);
  uVar3 = (undefined2)(unaff_r5 >> 2);
  *(undefined2 *)(param_3 + 4) = uVar3;
  software_interrupt(0x18);
  software_interrupt(0x1c);
  *(undefined2 *)(param_3 + 4) = uVar3;
  software_interrupt(0x18);
  software_interrupt(0x1c);
  in_stack_00000270[0x10] = (ushort)(unaff_r5 << 2);
  *(undefined2 *)(in_stack_000003d0 + 4) = uVar3;
  software_interrupt(0x18);
  software_interrupt(0x1c);
  *(undefined2 *)(in_stack_000003d0 + 4) = 0;
  *in_stack_00000270 = (ushort)in_stack_0000022f;
  *(undefined2 *)(in_stack_000003d0 + 4) = in_stack_00000220;
  in_stack_00000270[0x10] = (ushort)in_stack_0000022f;
  *(undefined2 *)(in_stack_000003d0 + 4) = in_stack_00000220;
  software_interrupt(8);
  in_stack_00000270[0x10] = (ushort)in_stack_0000022f;
  *(undefined2 *)(in_stack_000003d0 + 4) = in_stack_00000220;
  software_interrupt(4);
  software_interrupt(8);
  software_interrupt(0xc);
  software_interrupt(0x10);
  software_interrupt(0x14);
  *(undefined2 *)(in_stack_000003d0 + 4) = 0x1930;
  in_stack_00000270[0x10] = 0xb1;
  *(undefined2 *)(in_stack_000003d0 + 4) = 0x1930;
  software_interrupt(8);
  *(undefined2 *)(in_stack_000003d0 + 4) = 0x1930;
  software_interrupt(4);
  software_interrupt(8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



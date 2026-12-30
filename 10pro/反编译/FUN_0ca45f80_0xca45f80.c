// FUN_0ca45f80 @ 0xca45f80  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca46126) */

void FUN_0ca45f80(undefined2 param_1,int param_2,int param_3,undefined2 param_4)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  uint unaff_r5;
  int unaff_r6;
  undefined2 unaff_r7;
  undefined2 in_stack_00000220;
  byte in_stack_0000022f;
  ushort *in_stack_00000270;
  byte in_stack_000002de;
  int in_stack_000003d0;
  
  *(undefined2 *)(param_2 + 0x20) = param_1;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(param_2 + 0x20) = param_4;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  software_interrupt(0x70);
  iVar3 = unaff_r5 * 4;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  software_interrupt(0x6c);
  software_interrupt(0x70);
  software_interrupt(0x74);
  *(ushort *)(param_2 + 0x20) = (ushort)*(byte *)(unaff_r6 + 0x1e);
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(ushort *)(param_3 + 4) = (ushort)(unaff_r5 >> 0x1a);
  software_interrupt(0x60);
  bVar1 = *(byte *)((unaff_r5 >> 0x1a) + 0x1f);
  *(ushort *)(iVar3 + (uint)bRam7ffcdd86) = (ushort)bVar1;
  *(byte *)(iVar3 + 0x7ffcdd68) = bVar1;
  software_interrupt(0x5c);
  *(uint *)(bRam7ffcdd86 + 0x48) = (uint)bRam7ffcdd86;
  software_interrupt(0x58);
  *(undefined1 *)(iVar3 + 0x15) = *(undefined1 *)((unaff_r5 >> 0x12) + 0x1f);
  *(ushort *)(iVar3 + 0x32) = (ushort)*(byte *)(unaff_r5 * 0x40 + 0x1e);
  bVar1 = *(byte *)(unaff_r5 * 0x40 + 0x1e);
  *(ushort *)(bVar1 + 0x3a) = (ushort)bVar1;
  *(ushort *)(param_2 + 0x20) = (ushort)in_stack_000002de;
  uRam809702e9 = SUB42(&stack0x000002c0,0);
  *(short *)(param_2 + 0x20) = (short)(unaff_r5 << 2);
  software_interrupt(0x1c);
  uVar2 = (undefined2)(unaff_r5 >> 2);
  software_interrupt(0x18);
  software_interrupt(0x1c);
  software_interrupt(0x18);
  software_interrupt(0x1c);
  uRam809702b3 = uVar2;
  in_stack_00000270[0x10] = (ushort)(unaff_r5 << 2);
  *(undefined2 *)(in_stack_000003d0 + 4) = uVar2;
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



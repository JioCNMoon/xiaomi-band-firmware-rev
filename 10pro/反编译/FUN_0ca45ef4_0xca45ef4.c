// FUN_0ca45ef4 @ 0xca45ef4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca46126) */

void FUN_0ca45ef4(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int unaff_r5;
  int unaff_r6;
  short unaff_r7;
  uint uVar4;
  undefined2 in_stack_00000220;
  byte in_stack_0000022f;
  ushort *in_stack_00000270;
  int in_stack_000003d0;
  
  *(short *)(param_3 + 4) = unaff_r7;
  software_interrupt(0x90);
  uRam000000ae = (ushort)*(byte *)(unaff_r6 + 0x1e);
  *(short *)(param_3 + 4) = unaff_r7;
  software_interrupt(0x8c);
  software_interrupt(0x90);
  software_interrupt(0x94);
  software_interrupt(0x98);
  *(short *)(param_3 + 4) = unaff_r7 + -0x78;
  *(short *)(param_3 + 4) = unaff_r7 + -0xf0;
  sVar2 = unaff_r7 + -0x1cc;
  *(short *)(param_3 + 4) = sVar2;
  software_interrupt(0x84);
  *(short *)(param_3 + 4) = sVar2;
  *(short *)(param_3 + 4) = sVar2;
  software_interrupt(0x78);
  software_interrupt(0x7c);
  software_interrupt(0x80);
  software_interrupt(0x84);
  *(short *)(param_3 + 4) = sVar2;
  *(short *)(param_3 + 4) = sVar2;
  *(short *)(param_3 + 4) = sVar2;
  software_interrupt(0x70);
  iVar3 = (unaff_r5 + -0xc4) * 0x10000000;
  *(short *)(param_3 + 4) = sVar2;
  software_interrupt(0x6c);
  software_interrupt(0x70);
  software_interrupt(0x74);
  *(short *)(param_3 + 4) = sVar2;
  uVar4 = unaff_r5 - 0x1b4U & 0x3f;
  *(short *)(param_3 + 4) = (short)uVar4;
  software_interrupt(0x60);
  bVar1 = *(byte *)(uVar4 + 0x1f);
  *(ushort *)(iVar3 + (uint)bRam7ffcdd86) = (ushort)bVar1;
  *(byte *)(iVar3 + 0x7ffcdd68) = bVar1;
  software_interrupt(0x5c);
  *(uint *)(bRam7ffcdd86 + 0x48) = (uint)bRam7ffcdd86;
  software_interrupt(0x58);
  *(undefined1 *)(iVar3 + 0x15) = *(undefined1 *)(((unaff_r5 - 0x1b4U) * 0x4000000 >> 0x12) + 0x1f);
  *(ushort *)(iVar3 + 0x32) = (ushort)bRam0000001e;
  *(ushort *)(bRam0000001e + 0x3a) = (ushort)bRam0000001e;
  uRam809702e9 = SUB42(&stack0x000002c0,0);
  uRam000000ce = 0;
  software_interrupt(0x1c);
  software_interrupt(0x18);
  software_interrupt(0x1c);
  uRam809702b3 = 0;
  software_interrupt(0x18);
  software_interrupt(0x1c);
  in_stack_00000270[0x10] = 0;
  *(undefined2 *)(in_stack_000003d0 + 4) = 0;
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



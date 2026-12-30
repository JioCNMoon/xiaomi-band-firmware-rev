// FUN_0ca520c4 @ 0xca520c4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0ca520c4(undefined4 param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  int unaff_r5;
  undefined2 unaff_r7;
  int iVar3;
  undefined2 in_stack_000001e0;
  int in_stack_00000250;
  byte in_stack_000002bf;
  
  *(ushort *)(param_2 + 0x20) = (ushort)*(byte *)(param_3 + 0x1f);
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  uVar1 = (undefined2)(unaff_r5 << 10);
  *(undefined2 *)(param_2 + 0x20) = uVar1;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(param_2 + 0x20) = uVar1;
  *(undefined2 *)(param_3 + 4) = in_stack_000001e0;
  *(undefined2 *)(param_3 + 4) = in_stack_000001e0;
  *(ushort *)(param_2 + 0x20) = (ushort)*(byte *)(param_3 + 0x1f);
  *(undefined2 *)(param_3 + 4) = in_stack_000001e0;
                    /* WARNING: Read-only address (ram,0x0ca52178) is written */
                    /* WARNING: Read-only address (ram,0x0ca52254) is written */
  uRam0ca52254 = in_stack_000001e0;
                    /* WARNING: Read-only address (ram,0x0ca5232c) is written */
  _UNK_0ca5232c = in_stack_000001e0;
                    /* WARNING: Read-only address (ram,0x0ca52178) is written */
                    /* WARNING: Read-only address (ram,0x0ca523f4) is written */
  _UNK_0ca523f4 = in_stack_000001e0;
                    /* WARNING: Read-only address (ram,0x0ca5244c) is written */
  _UNK_0ca5244c = in_stack_000001e0;
                    /* WARNING: Read-only address (ram,0x0ca52178) is written */
                    /* WARNING: Read-only address (ram,0x0ca52514) is written */
  _UNK_0ca52514 = in_stack_000001e0;
                    /* WARNING: Read-only address (ram,0x0ca5254c) is written */
                    /* WARNING: Read-only address (ram,0x0ca52178) is written */
                    /* WARNING: Read-only address (ram,0x0ca5254c) is written */
                    /* WARNING: Read-only address (ram,0x0ca5254c) is written */
  _UNK_0ca5254c = in_stack_000001e0;
                    /* WARNING: Read-only address (ram,0x0ca52178) is written */
  uRam0ca52178 = SUB42(&stack0x00000340,0);
                    /* WARNING: Read-only address (ram,0x0ca52178) is written */
                    /* WARNING: Read-only address (ram,0x0ca52178) is written */
  iVar3 = (int)&stack0x00000370 * 0x400;
                    /* WARNING: Read-only address (ram,0x0ca52178) is written */
  iVar2 = (int)&stack0x00000370 * 0x40;
  if (iVar2 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(ushort *)(iVar2 + 0x3e) = (ushort)in_stack_000002bf;
  if (&stack0x00000000 != (undefined1 *)0xfffffe20) {
                    /* WARNING: Read-only address (ram,0x0ca52178) is written */
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  software_bkpt(0x84);
  *(ushort *)(iVar3 + 0x3c) = (ushort)in_stack_000002bf;
  software_bkpt(0xa4);
                    /* WARNING: Read-only address (ram,0x0ca52178) is written */
  software_bkpt(0xc4);
  software_bkpt(0xfc);
                    /* WARNING: Read-only address (ram,0x0ca52158) is written */
  uRam0ca52158 = (ushort)in_stack_000002bf;
  if (iVar2 == 0 || iVar2 < 0 != SCARRY4((int)&stack0x00000370,in_stack_00000250)) {
    *(ushort *)(iVar3 + 0x3c) = (ushort)in_stack_000002bf;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



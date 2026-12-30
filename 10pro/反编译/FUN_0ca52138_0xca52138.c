// FUN_0ca52138 @ 0xca52138  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0ca52138(undefined4 param_1,ushort *param_2)

{
  ushort uVar1;
  int iVar2;
  int unaff_r6;
  undefined2 unaff_r7;
  int iVar3;
  byte in_stack_000002bf;
  
  param_2[0x10] = 0x7f;
  uRam0ca52254 = unaff_r7;
  _UNK_0ca5232c = unaff_r7;
                    /* WARNING: Read-only address (ram,0x0ca52254) is written */
                    /* WARNING: Read-only address (ram,0x0ca5232c) is written */
  param_2[0x10] = 0x7f;
  _UNK_0ca523f4 = unaff_r7;
  _UNK_0ca5244c = unaff_r7;
                    /* WARNING: Read-only address (ram,0x0ca523f4) is written */
                    /* WARNING: Read-only address (ram,0x0ca5244c) is written */
  param_2[0x10] = 0x7f;
  _UNK_0ca52514 = unaff_r7;
                    /* WARNING: Read-only address (ram,0x0ca52514) is written */
                    /* WARNING: Read-only address (ram,0x0ca5254c) is written */
  param_2[0x10] = 0x23f8;
                    /* WARNING: Read-only address (ram,0x0ca5254c) is written */
                    /* WARNING: Read-only address (ram,0x0ca5254c) is written */
  uVar1 = (ushort)&stack0x00000340;
  _UNK_0ca5254c = unaff_r7;
  param_2[0x10] = uVar1;
  param_2[0x10] = (ushort)in_stack_000002bf;
  param_2[0x10] = (ushort)in_stack_000002bf;
  iVar3 = (int)&stack0x00000370 * 0x400;
  param_2[0x10] = uVar1;
  iVar2 = (int)&stack0x00000370 * 0x40;
  if (iVar2 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(ushort *)(iVar2 + 0x3e) = (ushort)in_stack_000002bf;
  if (&stack0x00000000 != (undefined1 *)0xfffffe20) {
    param_2[0x10] = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  software_bkpt(0x84);
  *(ushort *)(iVar3 + 0x3c) = (ushort)in_stack_000002bf;
  software_bkpt(0xa4);
  param_2[0x10] = uVar1;
  software_bkpt(0xc4);
  software_bkpt(0xfc);
  *param_2 = (ushort)in_stack_000002bf;
  if (iVar2 == 0 || iVar2 < 0 != SCARRY4((int)&stack0x00000370,unaff_r6)) {
    *(ushort *)(iVar3 + 0x3c) = (ushort)in_stack_000002bf;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



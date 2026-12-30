// FUN_0ca52168 @ 0xca52168  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca52168(undefined4 param_1,ushort *param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  int unaff_r6;
  undefined2 unaff_r7;
  int iVar3;
  byte in_stack_000002bf;
  
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  param_2[0x10] = 0x23f8;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  uVar1 = (ushort)&stack0x00000340;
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



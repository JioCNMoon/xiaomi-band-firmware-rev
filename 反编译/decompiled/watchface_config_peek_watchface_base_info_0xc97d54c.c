/* watchface_config_peek_watchface_base_info @ 0xc97d54c */

int watchface_config_peek_watchface_base_info(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *unaff_r6;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 uStack00000008;
  uint in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined1 in_stack_00000014;
  undefined4 uStack000001b4;
  
  piVar1 = piRam0c97d59c;
  iVar2 = *unaff_r6;
  piVar4 = (int *)unaff_r6[4];
  iVar3 = unaff_r6[3];
  if (piVar4 != (int *)0x0) {
    uStack000001b4 = in_stack_00000004;
    uStack00000008 = in_stack_00000010;
    iVar3 = *piRam0c97d59c;
    if (iVar3 != 0) goto code_r0x0c97d582;
    iVar2 = func_0x0c97d3bc(in_stack_00000000,(int)(char)piVar4,in_stack_00000004,
                            in_stack_0000000c >> 0x12,in_stack_00000014);
    iVar3 = iVar2;
    piVar4 = piVar1;
  }
  *piVar4 = iVar2;
code_r0x0c97d582:
  return -(uint)(iVar3 == 0);
}


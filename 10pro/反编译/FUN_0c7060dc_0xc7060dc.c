// FUN_0c7060dc @ 0xc7060dc  (thumb)

uint FUN_0c7060dc(void)

{
  uint uVar1;
  int iVar2;
  int unaff_r10;
  int in_r12;
  int in_stack_00000004;
  uint in_stack_00000030;
  
  iVar2 = in_r12;
  while (iVar2 != in_r12) {
    if (iVar2 == -0x2db7abf7) {
      iVar2 = unaff_r10;
      if (in_stack_00000004 != 0xef) {
        iVar2 = in_r12;
      }
    }
    else if (iVar2 == unaff_r10) {
      iVar2 = in_r12;
    }
  }
  FUN_0c705ff4();
  uVar1 = FUN_0c706020();
  return uVar1 & (1 << (in_stack_00000030 & 0xff)) - 1U;
}



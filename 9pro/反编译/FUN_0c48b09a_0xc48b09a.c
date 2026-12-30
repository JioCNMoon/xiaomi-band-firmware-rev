// FUN_0c48b09a @ 0xc48b09a  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c48b09a(undefined2 param_1,uint *param_2,uint param_3)

{
  undefined1 uVar1;
  uint uVar2;
  uint unaff_r4;
  int unaff_r5;
  int iVar3;
  uint unaff_r6;
  int unaff_r7;
  uint in_stack_00000154;
  
  *(undefined2 *)(unaff_r5 + 0x10) = param_1;
  uVar2 = (uint)param_2 >> 0x1a;
  *param_2 = uVar2;
  param_2[1] = param_3;
  param_2[2] = unaff_r4;
  param_2[3] = unaff_r6;
  iVar3 = *(int *)(unaff_r7 + -0xf9);
  if (!SBORROW4(unaff_r7 + -0xa4,0xc9)) {
    uVar1 = (undefined1)iVar3;
    *(undefined1 *)(param_3 + iVar3) = uVar1;
    *(undefined1 *)(param_3 + iVar3) = uVar1;
    *(undefined1 *)(param_3 + iVar3) = uVar1;
    if (unaff_r6 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar2 = (uint)*(ushort *)((int)param_2 + 0x26);
    unaff_r4 = in_stack_00000154;
  }
  *(char *)((int)param_2 + uVar2 + 0x10) = (char)unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



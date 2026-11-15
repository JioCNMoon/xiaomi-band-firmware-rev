//  @ 0xc33f5f0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c33f6e0) */
/* WARNING: Removing unreachable block (ram,0x0c33f6f4) */
/* WARNING: Removing unreachable block (ram,0x0c33f6fe) */
/* WARNING: Removing unreachable block (ram,0x0c33f734) */
/* WARNING: Removing unreachable block (ram,0x0c33f73a) */
/* WARNING: Removing unreachable block (ram,0x0c33f73c) */
/* WARNING: Removing unreachable block (ram,0x0c33f740) */
/* WARNING: Removing unreachable block (ram,0x0c33f744) */
/* WARNING: Removing unreachable block (ram,0x0c33f748) */
/* WARNING: Removing unreachable block (ram,0x0c33f750) */
/* WARNING: Removing unreachable block (ram,0x0c33f75e) */
/* WARNING: Removing unreachable block (ram,0x0c33f756) */
/* WARNING: Removing unreachable block (ram,0x0c33f70c) */
/* WARNING: Removing unreachable block (ram,0x0c33f724) */
/* WARNING: Removing unreachable block (ram,0x0c33f72e) */

int FUN_0c33f5f0(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int unaff_r5;
  int *piVar4;
  undefined1 in_stack_00000000;
  int in_stack_00000004;
  int in_stack_00000008;
  undefined4 in_stack_00000014;
  int in_stack_00000018;
  undefined4 in_stack_00000020;
  undefined1 in_stack_00000024;
  int in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  
  *(undefined1 *)(unaff_r5 + in_stack_00000008) = in_stack_00000000;
  *(undefined2 *)(unaff_r5 + 10) = 10;
  *(undefined1 *)(in_stack_00000004 + unaff_r5) = 0xd;
  *(undefined1 *)(in_stack_00000028 + in_stack_00000018) = in_stack_00000024;
  in_stack_00000028 = in_stack_00000020;
  _in_stack_00000024 = in_stack_00000030;
  in_stack_00000020 = in_stack_0000002c;
  iVar1 = func_0x0c338d74(0xd,in_stack_00000014);
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    func_0x0c4349c0(&stack0x00000008,0,0x14);
    if (cRam200d54a8 != '\0') {
      func_0x0c06b56e(0x200d54c4);
      piVar2 = piRam200d54c0;
      piVar4 = (int *)piRam200d54c0[1];
      while (piVar2 != (int *)0x200d54bc) {
        func_0x0c3391b8();
        piVar2 = piVar4;
        piVar4 = (int *)piVar4[1];
      }
      *piRam200d54c0 = iRam200d54bc;
      *(int **)(iRam200d54bc + 4) = piRam200d54c0;
      iRam200d54bc = 0;
      piRam200d54c0 = (int *)0x0;
      func_0x0c03cc28(0x200d54c4);
      func_0x0c323de0(&UNK_0c3a21a1,0);
      in_stack_00000008 = CONCAT31(in_stack_00000008._1_3_,5);
      FUN_0c33e298(&stack0x00000008);
    }
    iVar1 = func_0x0c3413d0(7);
    if (iVar1 != 0) {
      func_0x0c06b0e8(7,0x2c6fbc90);
    }
    uRam200d5498 = 0;
    iVar3 = func_0x0c323e7c(2,&UNK_0c3a8309,0);
    iVar1 = iVar3;
    if ((iVar3 != 0) && (iVar1 = func_0x0c3413d0(3), iVar1 != 0)) {
      func_0x0c06b0e8(3,0x2c6fbcb8,iVar3);
      iVar1 = 0;
    }
  }
  return iVar1;
}



// FUN_0c3fcd94 @ 0xc3fcd94  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c3fcd94(void)

{
  bool bVar1;
  undefined1 unaff_r4;
  int unaff_r7;
  int iVar2;
  int iVar3;
  int in_stack_00000390;
  
  iVar2 = unaff_r7 + -0xef;
  do {
    *(undefined1 *)(in_stack_00000390 + -0x8d) = unaff_r4;
    iVar3 = iVar2 + -0xea;
    bVar1 = iVar2 < 0xea;
    in_stack_00000390 = in_stack_00000390 + -0x9a;
    iVar2 = iVar3;
  } while (iVar3 == 0 || bVar1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



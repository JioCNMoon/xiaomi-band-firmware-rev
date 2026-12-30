// FUN_0c269c48 @ 0xc269c48  (thumb)

undefined4 FUN_0c269c48(void)

{
  int iVar1;
  int in_stack_00000004;
  undefined4 in_stack_00000008;
  
  (*pcRam200c9aec)(*(undefined4 *)(in_stack_00000004 + 0x10));
  *(undefined4 *)(in_stack_00000004 + 0xc) = 0;
  *(undefined4 *)(in_stack_00000004 + 0x10) = 0;
  iVar1 = FUN_0c254e04(0x2cb471c4,0,0,0,0,6,0x82,8,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0x2cb31d9c,
                       0x2cb31d9c);
  if (iVar1 != 0) {
    FUN_0c235214(in_stack_00000008,iVar1,0x20,&UNK_0c301a7d);
    return 0;
  }
  return 0x1b;
}



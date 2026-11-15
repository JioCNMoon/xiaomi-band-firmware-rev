//  @ 0xc3eb398  (thumb)

void FUN_0c3eb398(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_stack_00000284;
  
  iVar1 = func_0x0c0fff02(&UNK_0c3eb658,0xffffffff);
  if (iVar1 == 0) {
    func_0x0c3ef1b4(&UNK_0c3eb658);
  }
  else {
    uVar2 = func_0x0c0fff38(&UNK_0c3eb658,0xffffffff,0);
    iVar1 = func_0x0c434888();
    if ((*(byte *)(in_stack_00000284 + 0x28) & 1) == 0) {
      uVar3 = func_0x0c1d998c(*(undefined4 *)(in_stack_00000284 + 0x24),iVar1 + 1);
    }
    else {
      uVar3 = func_0x0c1d78e8();
    }
    *(undefined4 *)(in_stack_00000284 + 0x24) = uVar3;
    func_0x0c0669b4(uVar3,uVar2);
    *(byte *)(in_stack_00000284 + 0x28) = *(byte *)(in_stack_00000284 + 0x28) & 0xfe;
    func_0x0c1bb0da(in_stack_00000284);
    func_0x0c1bb38a(in_stack_00000284);
  }
  return;
}



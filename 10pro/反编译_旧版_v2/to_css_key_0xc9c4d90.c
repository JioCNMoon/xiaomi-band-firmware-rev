// to_css_key @ 0xc9c4d90  (FUN_0c3a2658)

int to_css_key(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_stack_00000000;
  
  iVar1 = func_0x0c9e50a0();
  if (iVar1 == 0) {
    func_0x0c130d20(3,0x2ccb1d78,0x2cb8991c,0x2cdbd148,in_stack_00000000);
  }
  else {
    iVar2 = func_0x0c138fcc(1,0x10);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 8) = iVar1;
      *(undefined1 *)(iVar2 + 0xc) = 1;
      return iVar2;
    }
    func_0x0c9e5108(iVar1);
    func_0x0c130d20(3,0x2ccb1d98,0x2cb8991c,0x2cdbd148,in_stack_00000000);
  }
  return 0;
}



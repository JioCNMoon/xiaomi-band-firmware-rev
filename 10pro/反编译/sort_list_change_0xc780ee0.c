// sort_list_change @ 0xc780ee0  (FUN_0c3a2658)

void sort_list_change(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = func_0x0c7a282c();
  iVar2 = func_0x0c7a2548(uVar1,0x2cc83eb8);
  if (iVar2 + -1 != 0) {
    func_0x0c7a2480(uVar1,0x2cc83eb8,iVar2 + -1);
    return;
  }
  func_0x0c7897d8();
  func_0x0c7a2480(uVar1,0x2cc83eb8,0);
  return;
}



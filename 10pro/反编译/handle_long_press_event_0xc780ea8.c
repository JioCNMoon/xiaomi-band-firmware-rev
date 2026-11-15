// handle_long_press_event @ 0xc780ea8  (FUN_0c3a2658)

void handle_long_press_event(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = func_0x0c7a282c();
  iVar2 = func_0x0c7a2548(uVar1,0x2cc83eb8);
  if (iVar2 == 0) {
    func_0x0c7a2458(uVar1);
    func_0x0c789728();
  }
  func_0x0c7a2480(uVar1,0x2cc83eb8,iVar2 + 1);
  return;
}



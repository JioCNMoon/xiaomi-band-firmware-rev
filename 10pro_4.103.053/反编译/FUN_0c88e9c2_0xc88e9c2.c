// FUN_0c88e9c2 @ 0xc88e9c2  (thumb)

void FUN_0c88e9c2(int param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  
  if (*(char *)(param_1 + 0x44) != '\0') {
    *(undefined1 *)(param_1 + 0x54) = 1;
    uVar1 = func_0x0c597770();
    func_0x0c5968d0(uVar1,unaff_r4 + 0x48);
    (*(code *)0x2c72d1)();
    return;
  }
  return;
}



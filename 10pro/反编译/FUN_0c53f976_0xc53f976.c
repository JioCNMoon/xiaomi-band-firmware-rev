// FUN_0c53f976 @ 0xc53f976  (thumb)

void FUN_0c53f976(void)

{
  int iVar1;
  int in_r3;
  undefined1 auStack_a8 [4];
  int iStack_a4;
  undefined1 auStack_a0 [148];
  
  iStack_a4 = 0;
  FUN_0c9fe910(0x2cbcd504,0x2cbcd4e0,auStack_a8 + in_r3);
  if (iStack_a4 == 0) {
    func_0x0c4c8db0(auStack_a0,0x2cd34fc8,0x90);
    iVar1 = FUN_0c9fe7ac(0x2cbcd504,0x2cbcd558,auStack_a0,0x90);
    if (iVar1 != iStack_a4 * 0x30) {
      FUN_0c130d20(6,0x2cbcdb84,0x2cbcdc44,0x2cd2f984);
    }
    iStack_a4 = 3;
    iVar1 = FUN_0c9fe7ac(0x2cbcd504,0x2cbcd4e0,&iStack_a4);
    if (iVar1 != 4) {
      FUN_0c130d20(6,0x2cbcd528,0x2cbcdc44,0x2cd2f984,iVar1);
      return;
    }
  }
  return;
}



//  @ 0xc324b94  (thumb)

void FUN_0c324b94(void)

{
  int iVar1;
  
  while (iVar1 = func_0x0c30e8ce(0x200d5320), iVar1 != 0) {
    if (*(int *)(iVar1 + 0xc) != 0) {
      if (*(byte *)(iVar1 + 4) < 3) {
        FUN_0c3245a8();
      }
      else {
        translateY(*(int *)(iVar1 + 0xc),0);
      }
    }
    func_0x0c070790(iVar1 + -8);
  }
  return;
}



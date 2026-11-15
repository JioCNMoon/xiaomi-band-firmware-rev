//  @ 0xc4fa334  (thumb)

void FUN_0c4fa334(void)

{
  int iVar1;
  undefined1 auStack_38 [48];
  
  if (iRam200efd7c == 0) {
    func_0x0c201738(0x2c7c2646);
  }
  else if ((*(char *)(iRam200efd7c + 0x196) == '\0') || (*(char *)(iRam200efd7c + 0x110) == '\0')) {
    func_0x0c4fb472(auStack_38);
    iVar1 = func_0x0c4fb5a4(auStack_38,iRam200efd7c + 0x196,iRam200efd7c + 0x110);
    if (iVar1 != 0) {
      func_0x0c201738(0x2c7c2675);
    }
    func_0x0c4fb4ee(auStack_38);
  }
  return;
}



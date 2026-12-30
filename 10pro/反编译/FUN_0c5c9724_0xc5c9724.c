// FUN_0c5c9724 @ 0xc5c9724  (thumb)

void FUN_0c5c9724(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = func_0x0c4c9518();
  if (iVar2 == 0) {
    FUN_0c5cc3f8(9);
  }
  else {
    iVar2 = func_0x0c4c9518();
    if (iVar2 == 0) {
      FUN_0c5cc3f8(10);
    }
    else {
      iVar2 = 0;
      do {
        iVar1 = func_0x0c4c9518();
        if (iVar1 == 0) {
          FUN_0c5cc370(*(undefined2 *)(iVar2 * 0xc + 0x2cd40d90),0);
          return;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != 0x22);
      FUN_0c130d20(7,0x2cbf27ac);
    }
  }
  return;
}



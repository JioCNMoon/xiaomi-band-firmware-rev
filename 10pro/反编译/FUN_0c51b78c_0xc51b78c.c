// FUN_0c51b78c @ 0xc51b78c  (thumb)

void FUN_0c51b78c(void)

{
  int iVar1;
  int iVar2;
  
  (**(code **)(iRam200eb658 + 0x3c))();
  (**(code **)(iRam200eb658 + 0x44))();
  for (iVar1 = func_0x0c4c9050(0x200d872c); iVar1 != 0; iVar1 = func_0x0c4c8810(0x200d872c,iVar1)) {
    iVar2 = func_0x0c4c9518();
    if ((iVar2 == 0) && (iVar2 = (**(code **)(iRam200eb658 + 0xc))(iVar1), iVar2 != 0)) {
      FUN_0c453b2c(*(undefined2 *)(iVar2 + 0x10));
      (*pcRam200eb668)(iVar2);
    }
  }
  return;
}



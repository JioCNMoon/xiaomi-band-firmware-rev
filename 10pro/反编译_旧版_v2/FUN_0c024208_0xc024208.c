// FUN_0c024208 @ 0xc024208  (FUN_0c3a2658)

void FUN_0c024208(int param_1)

{
  char cVar1;
  int iVar2;
  
  func_0x0c028ce8();
  cVar1 = *(char *)(param_1 + 0x200b27d0);
  *(undefined1 *)(param_1 + 0x200b27d0) = 0xff;
  iVar2 = *(int *)(param_1 * 4 + 0x200b27e4);
  func_0x0c028cf6();
  if (cVar1 != -1) {
    func_0x0c02959c(cVar1);
    func_0x0c0294bc(cVar1);
    if (iVar2 != 0) {
      *(undefined1 *)(param_1 + 0x200b27f4) = 0;
      DataMemoryBarrier(0x1f);
      return;
    }
  }
  return;
}



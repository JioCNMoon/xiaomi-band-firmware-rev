// lock_timeout_cb @ 0xc777ba0  (FUN_0c3a2658)

void lock_timeout_cb(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x20);
  if ((int)(uVar2 << 0xe) < 0) {
    if ((int)(uVar2 << 0xf) < 0) {
      for (iVar1 = *(int *)(*piRam2013c484 + 8); (iVar1 != 0 && (param_1 != *(int *)(iVar1 + 8)));
          iVar1 = *(int *)(iVar1 + -8)) {
      }
      func_0x0c77783c();
      return;
    }
  }
  else if ((uVar2 & 0x10040) == 0) {
    *(undefined1 *)(param_1 + 0x26) = 0xd;
  }
  else if (-1 < (int)(uVar2 << 0x10)) {
    if ((int)(uVar2 << 0x19) < 0) {
      *(undefined1 *)(param_1 + 0x26) = 0xd;
      func_0x0c777c04();
      return;
    }
    if ((int)(uVar2 << 0xf) < 0) {
      func_0x0c777c04();
      return;
    }
  }
  return;
}



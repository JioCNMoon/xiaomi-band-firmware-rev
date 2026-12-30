// finish_callback @ 0xc021246  (FUN_0c3a2658)

void finish_callback(void)

{
  int iVar1;
  
  iVar1 = func_0x0c02944c(0x58);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x48) = 0;
    *(undefined4 *)(iVar1 + 0x50) = 0xb5;
  }
  return;
}



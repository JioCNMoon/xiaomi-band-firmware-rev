// reminder_remove @ 0xc074c84  (FUN_0c3a2658)

int reminder_remove(void)

{
  int iVar1;
  
  iVar1 = func_0x0c0a9c1c(0x201031ac);
  if (iVar1 != 0) {
    func_0x0c0a9c00(iVar1,4);
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(byte *)(iVar1 + 0x1c) = *(byte *)(iVar1 + 0x1c) & 0xf0 | 0xc;
  }
  return iVar1;
}



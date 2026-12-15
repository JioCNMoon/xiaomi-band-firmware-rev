// FUN_0c60503c @ 0xc60503c  (thumb)

void FUN_0c60503c(void)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_44 [6];
  undefined2 uStack_3e;
  
  if (iRam20105300 != 0) {
    iVar1 = FUN_0c8a2f00(*(undefined4 *)(iRam20105300 + 0x18),*(undefined4 *)(iRam20105300 + 0x1c),
                         *(undefined4 *)(iRam20105300 + 0x20));
    if ((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 0x68), iVar2 != 0)) {
      if (*(char *)(iVar2 + 0x28) != '\0') {
        FUN_0ca2a488(iVar2 + 0x28);
        *(undefined1 *)(iVar2 + 0x28) = 0;
      }
      func_0x0c596b38(iVar2);
      *(undefined4 *)(iVar1 + 0x68) = 0;
    }
    FUN_0c8a2c38(*(undefined4 *)(iRam20105300 + 0x18),*(undefined4 *)(iRam20105300 + 0x1c),
                 *(undefined4 *)(iRam20105300 + 0x20));
    func_0x0c596e18(auStack_44,0,0x2c);
    uStack_3e = 0x13;
    (*pcRam200eae94)(auStack_44);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc47070,0x2cc454b0,0x2cdc57e0);
  return;
}



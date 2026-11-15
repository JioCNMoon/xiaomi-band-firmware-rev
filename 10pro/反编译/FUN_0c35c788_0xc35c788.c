// FUN_0c35c788 @ 0xc35c788  (FUN_0c3a2658)

void FUN_0c35c788(void)

{
  int iVar1;
  undefined4 in_r3;
  int iVar2;
  
  iVar2 = 0x200cc4e5;
  do {
    while (iVar1 = func_0x0c3581d8(*(undefined1 *)(iVar2 + -1),iVar2), iVar1 != 0) {
      iVar2 = iVar2 + 2;
      func_0x0c130d20(3,0x2cb6fc80);
      if (iVar2 == 0x200cc54b) goto LAB_0c35c7b8;
    }
    iVar2 = iVar2 + 2;
  } while (iVar2 != 0x200cc54b);
LAB_0c35c7b8:
  func_0x0c130d20(6,0x2cb70410,0x2cb703fc,0x33,in_r3);
  return;
}



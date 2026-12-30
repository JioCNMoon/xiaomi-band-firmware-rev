// FUN_0c350944 @ 0xc350944  (thumb)

undefined4 FUN_0c350944(void)

{
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  uint *unaff_r7;
  undefined1 uVar1;
  undefined1 *unaff_r9;
  
  electronic();
  if ((unaff_r5 | unaff_r6) == (*unaff_r7 & unaff_r5 | unaff_r6)) {
    uVar1 = 5;
LAB_0c350816:
    *unaff_r9 = uVar1;
    func_0x0c4c8980(unaff_r7 + 1,0,0xb4);
    FUN_0c12a8bc(unaff_r7 + 1,0xb4,0x2cb6e698,uVar1);
    electronic(unaff_r7 + 1);
    return 0;
  }
  if (5 < *(ushort *)(unaff_r4 + 0x34)) {
    FUN_0c34e3b8();
    func_0x0c4c8980(unaff_r7 + 1,0,0xb4);
    FUN_0c12a8bc(unaff_r7 + 1,0xb4,0x2cb6e674,*unaff_r7);
    electronic(unaff_r7 + 1);
    if ((unaff_r5 | unaff_r6) == (*unaff_r7 & unaff_r5 | unaff_r6)) {
      uVar1 = 6;
      goto LAB_0c350816;
    }
  }
  if (5 < *(ushort *)(unaff_r4 + 0x3c)) {
    FUN_0c34e3b8();
    func_0x0c4c8980(unaff_r7 + 1,0,0xb4);
    FUN_0c12a8bc(unaff_r7 + 1,0xb4,0x2cb6e674,*unaff_r7);
    electronic(unaff_r7 + 1);
    if ((unaff_r5 | unaff_r6) == (unaff_r5 & *unaff_r7 | unaff_r6)) {
      uVar1 = 7;
      goto LAB_0c350816;
    }
  }
  return 0xfffffffb;
}



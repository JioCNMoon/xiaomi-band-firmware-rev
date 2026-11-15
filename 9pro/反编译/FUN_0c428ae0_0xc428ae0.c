//  @ 0xc428ae0  (thumb)

undefined4 FUN_0c428ae0(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  do {
    func_0x0c46a8b8();
    if (*(char *)(unaff_r7 + 3) != '\t') {
      func_0x0c3072d8();
    }
    unaff_r5 = unaff_r5 + 1;
  } while (unaff_r5 <= *(uint *)(unaff_r4 + 0xf8));
  if (((unaff_r8 == 0) || (unaff_r6 == 0)) || (iVar1 = func_0x0c30ca58(), iVar1 != 0)) {
    uVar2 = 0;
  }
  else {
    func_0x0c2ff1ae(0xfffffff4);
    uVar2 = 0xffffffff;
  }
  func_0x0c302580();
  return uVar2;
}



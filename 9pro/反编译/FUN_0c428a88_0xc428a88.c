//  @ 0xc428a88  (thumb)

undefined4 FUN_0c428a88(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  uint uVar3;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  iVar1 = func_0x0c307958();
  if (iVar1 != 0) {
    func_0x0c307a4c();
  }
  func_0x0c307652();
  if (*(int *)(unaff_r4 + 0xe4) == 0) {
    iVar1 = func_0x0c307f74();
    if ((iVar1 == 1) && (*(int *)(unaff_r4 + 0xe4) == 0)) {
      for (uVar3 = *(uint *)(unaff_r4 + 0xf4); uVar3 <= *(uint *)(unaff_r4 + 0xf8);
          uVar3 = uVar3 + 1) {
        func_0x0c46a8b8();
        if (*(char *)(unaff_r7 + 3) != '\t') {
          func_0x0c3072d8();
        }
      }
    }
    if (((unaff_r8 == 0) || (unaff_r6 == 0)) || (iVar1 = func_0x0c30ca58(), iVar1 != 0)) {
      uVar2 = 0;
      goto LAB_0c428ad4;
    }
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0xfffffff0;
  }
  func_0x0c2ff1ae(uVar2);
  uVar2 = 0xffffffff;
LAB_0c428ad4:
  func_0x0c302580();
  return uVar2;
}



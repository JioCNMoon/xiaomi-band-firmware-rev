// on_destroy @ 0xc1725ce  (thumb)

undefined4 on_destroy(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  undefined1 *unaff_r4;
  undefined1 *puVar3;
  undefined4 uStack00000000;
  
  uStack00000000 = in_r3;
  func_0x0c14ec14();
  iVar1 = func_0x0c152500();
  if (-1 < iVar1) {
    puVar3 = unaff_r4;
    if (iVar1 != 0) {
      puVar3 = unaff_r4 + 1;
      *unaff_r4 = 0x75;
    }
    uStack00000000 = 0x2c65ed5f;
    func_0x0c1520f8();
    iVar1 = func_0x0c152500();
    if (-1 < iVar1) {
      if (iVar1 != 0) {
        *puVar3 = 0x79;
      }
      uVar2 = func_0x0c14e91c();
      return uVar2;
    }
  }
  return 0;
}



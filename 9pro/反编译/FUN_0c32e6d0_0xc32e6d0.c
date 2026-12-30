// FUN_0c32e6d0 @ 0xc32e6d0  (thumb)

void FUN_0c32e6d0(void)

{
  undefined4 *puVar1;
  undefined4 *unaff_r10;
  
  if (unaff_r10[2] != 0) {
    puVar1 = (undefined4 *)FUN_0c071170(0x14);
    func_0x0c4349c0();
    *(undefined1 *)((int)puVar1 + 0xe) = *(undefined1 *)(unaff_r10 + 4);
    *puVar1 = unaff_r10[3];
    (*(code *)unaff_r10[2])();
  }
  FUN_0c42659c();
  if ((int)((uint)*(byte *)((int)unaff_r10 + 0x11) << 0x1f) < 0) {
    FUN_0c070790(*unaff_r10);
  }
  FUN_0c070790();
  return;
}



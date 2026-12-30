// FUN_0c4aba54 @ 0xc4aba54  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4aba54(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_r5;
  int unaff_r7;
  
  if (param_1 == 0) {
    func_0x0c4c8960(uRam20113308,1);
  }
  uVar1 = _FUN_0c4abaa0;
  *(undefined2 *)(unaff_r7 + 4) = 0xaaaa;
  *(undefined1 *)(unaff_r7 + 6) = 0xaa;
  FUN_0c125c38(uVar1);
  iVar2 = func_0x0c4c9518();
  if (iVar2 == 0) {
    *(undefined2 *)(unaff_r7 + 4) = 0x2424;
    *(undefined1 *)(unaff_r7 + 6) = 0xf2;
  }
  func_0x0c4c8a70(*unaff_r5,*(undefined4 *)(unaff_r7 + 4),0);
  return;
}



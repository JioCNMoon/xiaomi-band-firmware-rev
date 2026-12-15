// FUN_0cb94850 @ 0xcb94850  (thumb)

undefined1 * FUN_0cb94850(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  
  iVar1 = FUN_0ca4ed90(param_1,0x2ce9d6ec,0xc);
  if ((iVar1 == 0) && (iVar1 = FUN_0ca4ed90(param_1 + 0xe,0x2ce9d6fa,2), iVar1 == 0)) {
    puVar2 = (undefined1 *)FUN_0cbb5f3c(3);
    *puVar2 = 2;
    func_0x0cbbb388(puVar2 + 1,param_1 + 0xc,2);
    return puVar2;
  }
  puVar2 = (undefined1 *)FUN_0cbb5f3c(0x11);
  *puVar2 = 0x10;
  func_0x0cbbb388(puVar2 + 1,param_1,0x10);
  return puVar2;
}



// FUN_0c339260 @ 0xc339260  (thumb)

int FUN_0c339260(undefined1 param_1)

{
  int iVar1;
  
  iVar1 = iRam200d54a0;
  if ((iRam200d54a0 != 0) && (iVar1 = FUN_0c071170(0x124), iVar1 != 0)) {
    *(undefined1 *)(iVar1 + 8) = param_1;
    func_0x0c4349c0(iVar1 + 0xc,0,0x118);
  }
  return iVar1;
}



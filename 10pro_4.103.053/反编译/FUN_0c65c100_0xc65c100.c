// FUN_0c65c100 @ 0xc65c100  (thumb)

void FUN_0c65c100(void)

{
  int iVar1;
  
  iVar1 = func_0x0c5967e8(iRam20106c6c + 0x1c);
  if (iVar1 == 0) {
    func_0x0c596ba8(iRam20106c6c + 0x1c,0);
  }
  iVar1 = iRam20106c6c;
  if (*(int *)(iRam20106c6c + 0x18) != 0) {
    func_0x0c596ec8();
    iVar1 = iRam20106c6c;
    *(undefined4 *)(iRam20106c6c + 0x18) = 0;
  }
  FUN_0c657b40(*(undefined4 *)(iVar1 + 4));
  if (iRam20106c6c != 0) {
    func_0x0c596b38();
    iRam20106c6c = 0;
  }
  return;
}



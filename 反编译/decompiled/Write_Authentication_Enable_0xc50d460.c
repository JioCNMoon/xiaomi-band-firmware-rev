/* Write_Authentication_Enable @ 0xc50d460 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Write_Authentication_Enable(void)

{
  undefined4 uVar1;
  int iVar2;
  
  func_0x0c4c94e4();
  iVar2 = *_DAT_0c50d4a8;
  if (iVar2 != 0) {
    uVar1 = func_0x0c125c8c(uRam0c50d4ac);
    func_0x0c9886dc(iVar2,uRam0c50d4b0,uVar1);
  }
  return;
}


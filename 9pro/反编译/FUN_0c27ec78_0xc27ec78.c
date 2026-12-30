// FUN_0c27ec78 @ 0xc27ec78  (thumb)

void FUN_0c27ec78(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c07112c(0x9f0);
  if (iVar1 == 0) {
    FUN_0c06b0e8(3,0x2c6b2acc,0x2c6bf31a,0x2c6c0591,0x9f0);
  }
  else {
    func_0x0c4349f0(iVar1,uRam200c8b48,0x9f0);
    iVar2 = resource_manager_get_theme_color_group_table(&UNK_0c2fb329,iVar1,0);
    if (iVar2 < 0) {
      FUN_0c06b0e8(4,0x2c6b2af1,0x2c6bf31a,0x2c6c0591);
      FUN_0c27b328(iVar1);
    }
  }
  return;
}



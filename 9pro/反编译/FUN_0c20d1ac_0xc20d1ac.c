// FUN_0c20d1ac @ 0xc20d1ac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c20d1ac(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  while( true ) {
    FUN_0c068350();
    iVar1 = func_0x0c434888();
    iVar2 = func_0x0c434888();
    FUN_0c068350(unaff_r7 + iVar1,300 - iVar2);
    unaff_r4 = unaff_r4 + 1;
    if ((int)(uint)*(ushort *)(unaff_r5 + 8) <= unaff_r4) {
      iVar1 = FUN_0c06756c();
      if (iVar1 == 0) {
        FUN_0c06b0e8(3,_FUN_0c20d260,0x2c69902c,0x2c696bdc);
      }
      else {
        if ((iRam200ca82c == 0) && (iRam200ca82c = FUN_0c07112c(300), iRam200ca82c == 0)) {
          FUN_0c06b0e8(3,0x2c695f0f,0x2c69902c,0x2c696bdc);
        }
        if (iRam200ca82c != 0) {
          func_0x0c4349f0();
        }
        iVar2 = resource_manager_get_theme_color_group_table(&UNK_0c288cd9,iVar1,0);
        if (iVar2 < 0) {
          FUN_0c06b0e8(3,0x2c695f75,0x2c69902c,0x2c696bdc);
          bts_set_link_policy(iVar1);
        }
      }
      return;
    }
    if (*(int *)(*(int *)(unaff_r5 + 0xc) + unaff_r4 * 4) == 0) break;
    if (unaff_r4 != 0) {
      func_0x0c434888();
      func_0x0c434888();
    }
  }
  return;
}



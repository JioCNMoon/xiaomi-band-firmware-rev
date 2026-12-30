// FUN_0c28b9dc @ 0xc28b9dc  (thumb)

void FUN_0c28b9dc(void)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  FUN_0c06b0e8(6,0x2c6c4433,0x2c69dc67,0x2c6c6038,0x200c8eb8);
  iVar1 = FUN_0c3d393c(0x200c8eb8);
  uStack_18 = 0;
  uStack_14 = 0;
  if (iVar1 != 0) {
    uStack_18._0_1_ = 10;
    uStack_18._1_3_ = 0;
    bg_img_opa(0x20001,&uStack_18,1);
    uStack_18 = CONCAT31(uStack_18._1_3_,6);
    uStack_14 = 0x200c8eb8;
    bg_img_opa(0x20001,&uStack_18,1);
    FUN_0c3d2f40(0x200c8eb8);
    FUN_0c3d9b40(0x200c8eb8);
  }
  FUN_0c46f83c();
  if (iVar1 != 0) {
    FUN_0c28b874();
    FUN_0c28b8bc(0);
    uStack_18 = CONCAT31(uStack_18._1_3_,7);
    uStack_14 = 0;
    bg_img_opa(0x20001,&uStack_18,1);
  }
  FUN_0c2929e8(1);
  return;
}



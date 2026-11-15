//  @ 0xc28f7d4  (thumb)

void FUN_0c28f7d4(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  func_0x0c09996e(0x200c8e60);
  uStack_20 = 0;
  uStack_1c = 0;
  if (cRam200c8eb8 == '\0') {
    if (*(int *)(iRam200cacd0 + 0x44) != 0) {
      func_0x0c0675c0(0x200c8ef8,*(int *)(iRam200cacd0 + 0x44) + 8,0x40);
    }
  }
  else {
    iVar1 = func_0x0c066608(0x200c8eb8,param_1,0x40);
    if (iVar1 != 0) {
      uStack_20._0_1_ = 10;
      func_0x0c3b466c(0x20001,&uStack_20,1);
      uStack_1c = 0x200c8eb8;
      uStack_20 = CONCAT31(uStack_20._1_3_,6);
      func_0x0c3b466c(0x20001,&uStack_20,1);
      func_0x0c3d2f40(0x200c8eb8);
    }
  }
  func_0x0c06b0e8(6,0x2c6c51bf,0x2c69dc67,0x2c6c613d,param_2,0x200c8ef8);
  if (param_2 == 0) {
    func_0x0c46f83c();
  }
  else {
    func_0x0c0675c0(0x200c8eb8,param_1,0x40);
    func_0x0c094de8(uRam200c8d8c);
    func_0x0c099a74(0x200c8e60,&UNK_0c30b9dd,param_2 * 60000,0,0,0);
  }
  return;
}



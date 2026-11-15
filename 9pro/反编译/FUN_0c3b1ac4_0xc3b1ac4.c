//  @ 0xc3b1ac4  (thumb)

int FUN_0c3b1ac4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    if (*(int *)(param_1 + 0x34) == 0) {
      uVar1 = func_0x0c38e47c();
    }
    else {
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x14);
    }
    uVar1 = func_0x0c1bf09c(uVar1);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    func_0x0c37db40();
    func_0x0c1bba44(*(undefined4 *)(param_1 + 0x14),0x4000);
    func_0x0c1bba44(*(undefined4 *)(param_1 + 0x14),0x80000);
    func_0x0c1c1158(*(undefined4 *)(param_1 + 0x14),&UNK_0c429371,0x2b,param_1);
    uVar1 = func_0x0c1bef90(0x2c683710,*(undefined4 *)(param_1 + 0x14));
    func_0x0c1be908();
    *(undefined4 *)(param_1 + 0x254) = uVar1;
    func_0x0c37db40(uVar1);
    func_0x0c37db2e(*(undefined4 *)(param_1 + 0x254));
    func_0x0c1bba44(*(undefined4 *)(param_1 + 0x254),0x4000);
    FUN_0c3ab2b2(param_1,0x2c6797c4);
    func_0x0c37f3e2(param_1,0x2c6547ab);
    FUN_0c3ab2c4(param_1,0x2c74e79d);
    FUN_0c3ab2f0(param_1,0x2c6797c4);
    func_0x0c1c2f4a(*(undefined4 *)(param_1 + 0x254),0xff,0);
    func_0x0c1c2f3a(*(undefined4 *)(param_1 + 0x254),0xff333333,0);
    func_0x0c1c309a(*(undefined4 *)(param_1 + 0x254),0x7fff,0);
    func_0x0c1c2f4a(*(undefined4 *)(param_1 + 0x254),0xff,0x30000);
    func_0x0c1c2f3a(*(undefined4 *)(param_1 + 0x254),0xff0d84ff,0x30000);
    func_0x0c1c309a(*(undefined4 *)(param_1 + 0x254),0x7fff,0x30000);
    func_0x0c1c2f4a(*(undefined4 *)(param_1 + 0x254),0xff,0x20000);
    func_0x0c1c2f3a(*(undefined4 *)(param_1 + 0x254),0xff0d84ff,0x20000);
    func_0x0c1c309a(*(undefined4 *)(param_1 + 0x254),0x7fff,0x20000);
    iVar2 = func_0x0c382d38(param_1);
    if (iVar2 == 0) {
      func_0x0c386944(param_1,0x2c74949e);
      func_0x0c3869c6(param_1,0x2c7494a4);
      FUN_0c3ab298(param_1,0x2c7494a4);
      func_0x0c3843e8(param_1,0x2c744a44);
      func_0x0c384424(param_1,0x2c744a44);
    }
  }
  else {
    iVar2 = 3;
  }
  return iVar2;
}



//  @ 0xc3a1000  (thumb)

int FUN_0c3a1000(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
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
    iVar2 = func_0x0c382d38(param_1);
    if (iVar2 == 0) {
      func_0x0c1bbaba(*(undefined4 *)(param_1 + 0x14),0x10);
      iVar3 = func_0x0c1bf09c(*(undefined4 *)(param_1 + 0x14));
      *(int *)(param_1 + 0x240) = iVar3;
      *(int *)(iVar3 + 0x10) = param_1;
      func_0x0c37db40(*(undefined4 *)(param_1 + 0x240));
      func_0x0c37db2e(*(undefined4 *)(param_1 + 0x240));
      func_0x0c1c1158(*(undefined4 *)(param_1 + 0x240),&UNK_0c425e21,0,param_1);
      func_0x0c1be9ee(*(undefined4 *)(param_1 + 0x240),0);
      func_0x0c1bba44(*(undefined4 *)(param_1 + 0x240),0x10);
      func_0x0c1bba44(*(undefined4 *)(param_1 + 0x240),0x4000);
      func_0x0c1bbaba(*(undefined4 *)(param_1 + 0x240),0x20);
      func_0x0c1bbaba(*(undefined4 *)(param_1 + 0x240),0x40);
      uVar1 = func_0x0c1bf09c(*(undefined4 *)(param_1 + 0x240));
      func_0x0c37db40();
      func_0x0c1bbaba(uVar1,2);
      func_0x0c1bba44(uVar1,0x40000);
      func_0x0c1bba44(uVar1,0x4000);
      func_0x0c1bba44(uVar1,0x8000);
      func_0x0c1bba44(uVar1,0x20000);
      func_0x0c1c96dc(uVar1,4,2);
      func_0x0c1d920c();
      func_0x0c1d9f22(param_1 + 0x2b4,0x7fff);
      func_0x0c1d920c(param_1 + 700);
      *(undefined4 *)(param_1 + 0x2b0) = uVar1;
      uVar1 = func_0x0c1da288(&UNK_0c421e25,3000,param_1);
      *(undefined4 *)(param_1 + 0x244) = uVar1;
      iVar3 = func_0x0c1da288(0xc421899,8,param_1);
      *(int *)(param_1 + 0x248) = iVar3;
      *(byte *)(iVar3 + 0x14) = *(byte *)(iVar3 + 0x14) | 1;
      *(undefined4 *)(param_1 + 0x304) = 0x3f4ccccd;
      *(undefined4 *)(param_1 + 0x2e4) = 0;
      *(undefined4 *)(param_1 + 0x2e8) = 0;
      *(undefined4 *)(param_1 + 0x2f8) = 0x40a00000;
      *(undefined4 *)(param_1 + 0x2dc) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x2e0) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x2ec) = 0;
      *(undefined4 *)(param_1 + 0x2f0) = 0;
      *(undefined4 *)(param_1 + 0x2f4) = 0;
      FUN_0c3a0ee0(param_1,0x2c6797c4);
      FUN_0c39e802(param_1,0x2c6af372);
      FUN_0c3a0f30(param_1,0x2c7462aa);
      FUN_0c39e476(param_1,0x2c68ec59);
      FUN_0c39e2fe(param_1,0x2c68ec59);
      FUN_0c39e4c2(param_1,0x2c6af372);
      FUN_0c3a0fe0(param_1,0x2c7462da);
      FUN_0c3a0ff0(param_1,0x2c7462da);
      FUN_0c39e49c(param_1,0x2c68ec59);
      uVar1 = func_0x0c3b4d30(0x2c7462b1);
      *(undefined4 *)(param_1 + 0x274) = uVar1;
      uVar1 = func_0x0c3b4d30(0x2c7462c4);
      *(undefined4 *)(param_1 + 0x278) = uVar1;
      FUN_0c3a0e48(param_1,0x2c742850);
      FUN_0c3a0e64(param_1,0x2c7462d6);
      func_0x0c0783be(param_1 + 0x294,0x2c7504cb);
    }
  }
  else {
    iVar2 = 3;
  }
  return iVar2;
}



//  @ 0xc21a5f4  (thumb)

int FUN_0c21a5f4(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uStack_1c;
  
  iVar1 = (**(code **)(iRam200a1de8 + 0x70))(*param_2);
  if (iVar1 != 0) {
    iVar1 = (**(code **)(iRam200a1de8 + 0x70))(*param_2);
    if (iVar1 != 0) {
      uVar2 = (**(code **)(iVar1 + 0x2c))(param_2[1]);
      uStack_1c = 0;
      iVar1 = func_0x0c1deba0(param_1);
      func_0x0c1e17d8(iVar1,uVar2);
      func_0x0c1baf58(iVar1,0x130,0xc1);
      func_0x0c1c4020(uVar2,&uStack_1c);
      if (((uStack_1c & 0x1ffc00) != 0) && ((uStack_1c & 0xffe00000) != 0)) {
        func_0x0c1def2c(iVar1,0x13000 / ((uStack_1c << 0xb) >> 0x15) & 0xffff);
      }
      if (iVar1 != 0) {
        func_0x0c1c2fca(iVar1,0xcc,0);
        func_0x0c1bba44(iVar1,2);
        func_0x0c1bbaba(iVar1,0x10);
        func_0x0c1bba44(iVar1,0x80000);
        func_0x0c1c1158(iVar1,&UNK_0c29d1f5,5,0);
        func_0x0c1c1158(iVar1,&UNK_0c2978bf,0x14,0);
        uVar2 = func_0x0c1deba0(iVar1);
        func_0x0c1bba44(uVar2,2);
        func_0x0c1e17d8(uVar2,0x2c697b0f);
        func_0x0c1bafe2(uVar2,1,0x10e,0xfffffff8);
        func_0x0c1be9dc(uVar2,0x14);
        func_0x0c1c1158(uVar2,&UNK_0c29a4b1,4,0);
        func_0x0c482318(iVar1);
        func_0x0c1be980(iVar1);
        return iVar1;
      }
    }
    func_0x0c06b0e8(3,0x2c69a679,0x2c6ea7f5,0x2c69bff9,0x2c6a1a1e);
    iVar1 = 0;
  }
  return iVar1;
}



// FUN_0c44d864 @ 0xc44d864  (thumb)

int FUN_0c44d864(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = (**(code **)(iRam200eb658 + 0x70))(*param_2);
  if (iVar1 != 0) {
    iVar1 = (**(code **)(iRam200eb658 + 0x70))(*param_2);
    if (iVar1 != 0) {
      uVar2 = (**(code **)(iVar1 + 0x2c))(param_2[1]);
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      iVar1 = func_0x0c4c8d58(param_1);
      func_0x0c4c7fa0(iVar1,uVar2);
      func_0x0c4c8628(iVar1,0x130,0xc1);
      func_0x0c4c7b90(uVar2,&uStack_24);
      if (((uStack_20 & 0xffff) != 0) && (uStack_20._2_2_ != 0)) {
        func_0x0c4c81b8(iVar1,0x13000 / (uStack_20 & 0xffff));
      }
      if (iVar1 != 0) {
        func_0x0c4c7d88(iVar1,0xcc,0);
        func_0x0c4c8960(iVar1,2);
        func_0x0c4c91b0(iVar1,0x10);
        func_0x0c4c8960(iVar1,0x100000);
        func_0x0c4c83f0(iVar1,&UNK_0c50f2a9,5,0);
        func_0x0c4c83f0(iVar1,&UNK_0c50d7c1,0x16,0);
        uVar2 = func_0x0c4c8ba0(iVar1,0);
        func_0x0c4c7eb8();
        func_0x0c4c8628(uVar2,0x36);
        func_0x0c4c9188(uVar2,1,0x10b,0xfffffff5);
        func_0x0c4c8960(uVar2,2);
        uVar3 = func_0x0c4c8d58(uVar2,0);
        func_0x0c4c7fa0(uVar3,0x2cb96b7c);
        func_0x0c4c9188(uVar3,9,0);
        func_0x0c4c83f0(uVar2,&UNK_0c50e8ad,4,0);
        func_0x0c4c7cf0(iVar1);
        func_0x0c4c8f70(iVar1);
        return iVar1;
      }
    }
    FUN_0c130d20(3,0x2cb98944,0x2cb98d18,0x2cd1f8fc,0x2cb85898);
  }
  return 0;
}



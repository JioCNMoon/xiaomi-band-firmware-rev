// FUN_0c472780 @ 0xc472780  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c472780(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0c130d20(6,0x2cba0884,_FUN_0c4729b4,0x2cd224fc);
  scrollbar_invalidate(0xd,1,0);
  FUN_0c981584(_FUN_0c4729c0,0,0);
  iRam200d11d0 = 0;
  uRam200d11d4 = 0;
  uRam200d11e0 = 0;
  uRam200d11e4 = 0;
  uRam200d11d8 = 0;
  uRam200d11dc = 0;
  FUN_0c46bc20(1);
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cba0830,_FUN_0c4729b4,0x2cd224f0);
  }
  else {
    chartDataSetsParse(param_2);
    func_0x0c4c8628(param_2,0x150,0x1e0);
    iRam200d11d0 = param_2;
    uRam200d11e0 = func_0x0c4c8d58(param_2,0);
    func_0x0c4c7fa0(uRam200d11e0,0x2cba08a4);
    func_0x0c4c9188(uRam200d11e0,2,0,0x76);
    uVar1 = func_0x0c4c8138(param_2);
    func_0x0c4c8628(uVar1,0xe6);
    func_0x0c4c8618(uVar1,0x10e);
    func_0x0c4c9428(0,0x43b40000,uVar1);
    func_0x0c4c7ef8(uVar1,0,0x30000);
    func_0x0c4c91b0(uVar1,2);
    func_0x0c4c8028(uVar1,0,100);
    func_0x0c4c7ef0(uVar1,0);
    func_0x0c4c82e0(uVar1,0x72c59,0);
    func_0x0c4c8a98(uVar1,10,0);
    func_0x0c4c80c8(uVar1,1,0);
    func_0x0c4c82e0(uVar1,0x277af7,0x20000);
    func_0x0c4c8a98(uVar1,10,0x20000);
    func_0x0c4c80c8(uVar1,1,0x20000);
    uRam200d11e4 = uVar1;
    func_0x0c4c9188(uVar1,2,0,0x68);
    func_0x0c4c8960(uRam200d11e4,1);
    uVar1 = FUN_0c99fd64(param_2);
    uRam200d11d4 = uVar1;
    uVar2 = Keyboard(0x2010d0d8);
    FUN_0c99fdf8(uVar1,uVar2,0x2cbbd668,0);
    FUN_0c99fdcc(uRam200d11d4,0,0xffffff);
    uVar1 = uRam200d11d4;
    uVar2 = Keyboard(_FUN_0c4729d8);
    FUN_0c99fdf8(uVar1,uVar2,0x2cb417c4,0x2cbdfc00);
    FUN_0c99fdcc(uRam200d11d4,1,0xffffff);
    func_0x0c4c9188(uRam200d11d4,2,0,0xb1);
    func_0x0c4c8960(uRam200d11d4,1);
    uRam200d11d8 = func_0x0c4c8f30(param_2);
    func_0x0c4c8bf8(uRam200d11d8,0);
    clear_data(uRam200d11d8,0);
    func_0x0c4c8830(uRam200d11d8,2,0);
    func_0x0c4c8a70(uRam200d11d8,0xffffff,0);
    uVar1 = uRam200d11d8;
    uVar2 = FUN_0c125c38(0x2cba08cc);
    func_0x0c4c9490(uVar1,uVar2);
    func_0x0c4c8628(uRam200d11d8,0x144,0x200007d1);
    func_0x0c4c8bf8(uRam200d11d8,0);
    func_0x0c4c8ef0(uRam200d11d8,uRam200d11e0,0xe,0,0x14);
  }
  uRam200d11e8 = func_0x0c4c7ed0(&UNK_0c531925,uRam200d1206,0);
  return;
}



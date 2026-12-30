// FUN_0c4725ec @ 0xc4725ec  (thumb)

void FUN_0c4725ec(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_0c130d20(6,0x2cba0808,0x2cb60da8,0x2cd22448);
  if (param_2 != 0) {
    LOG10E(0x11);
    chartDataSetsParse(param_2);
    func_0x0c4c8628(param_2,0x150,0x1e0);
    uVar1 = func_0x0c4c8d58(param_2,0);
    func_0x0c4c7fa0(uVar1,0x2cba0190);
    func_0x0c4c9188(uVar1,2,0,0x24);
    uVar2 = func_0x0c4c8f30(param_2);
    func_0x0c4c8830(uVar2,2,0);
    func_0x0c4c8a70(uVar2,0xffffff,0);
    FUN_0c3ff898(uVar2,0x2010d06c,0xff,0);
    uVar3 = FUN_0c125c38(0x2cba0850);
    func_0x0c4c9490(uVar2,uVar3);
    func_0x0c4c8628(uVar2,0x144,0x200007d1);
    func_0x0c4c8bf8(uVar2,0);
    func_0x0c4c8ef0(uVar2,uVar1,0xe,0,0x18);
    uVar1 = func_0x0c4c8f30(param_2);
    func_0x0c4c8830(uVar1,2,0);
    func_0x0c4c8a70(uVar1,0xffffff,0);
    FUN_0c3ff898(uVar1,0x2010ce2c,0xff,0);
    uVar3 = FUN_0c125c38(0x2cba0868);
    func_0x0c4c9490(uVar1,uVar3);
    func_0x0c4c8628(uVar1,0x144,0x200007d1);
    func_0x0c4c8bf8(uVar1,0);
    func_0x0c4c8ef0(uVar1,uVar2,0xe,0,8);
    uVar2 = FUN_0c125c38(0x2cba0234);
    uVar2 = FUN_0c472340(param_2,uVar2);
    func_0x0c4c83f0(uVar2,&UNK_0c532311,7,0);
    func_0x0c4c8ef0(uVar2,uVar1,0xe,0,0x18);
    return;
  }
  FUN_0c130d20(3,0x2cba0830,0x2cb60da8,0x2cd22434);
  return;
}



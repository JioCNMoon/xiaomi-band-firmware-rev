// FUN_0cb2b860 @ 0xcb2b860  (thumb)

undefined4
FUN_0cb2b860(undefined4 param_1,int param_2,undefined4 param_3,uint *param_4,int param_5,
            undefined4 param_6,undefined4 param_7,uint param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_19c [244];
  undefined1 auStack_a8 [132];
  
  if (param_8 < 0x10) {
    uVar2 = 0xffffffff;
  }
  else if (param_5 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = FUN_0cb2b802(param_2);
    FUN_0cb2a138(0x2cd175ec,0x2cbbff2c,0x2cd175e0,0x2ce93780,0x494,iVar1);
    *param_4 = iVar1 + param_2;
    FUN_0cb2a138(0x2cd17618,0x2cbbff2c,0x2cd175e0,0x2ce93780,0x496,iVar1 + param_2);
    iVar1 = FUN_0c61c1d8(*param_4);
    func_0x0cbbb510(iVar1,0,*param_4);
    func_0x0cbbb388(iVar1,param_1,param_2);
    FUN_0cb2b840(iVar1,param_2);
    func_0x0cbbb510(auStack_a8,0,0x80);
    FUN_0cb2a8e6(iVar1,*param_4,auStack_a8);
    FUN_0cb2a138(0x2cd17644,0x2cbbff2c,0x2cd175e0,0x2ce93780,0x49e,auStack_a8);
    func_0x0cbbb510(auStack_19c,0,0xf4);
    FUN_0cb2ac30(param_7,param_8 << 3,auStack_19c);
    FUN_0cb2b704(iVar1,param_3,param_5,0,*param_4 >> 4,0,auStack_19c);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      FUN_0c61c250(iVar1);
      uVar2 = 0;
    }
  }
  return uVar2;
}



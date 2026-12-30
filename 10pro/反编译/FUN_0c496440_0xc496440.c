// FUN_0c496440 @ 0xc496440  (thumb)

void FUN_0c496440(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uStack_1c;
  
  param_3 = param_3 << 0x1f;
  uRam00000068 = param_2;
  FUN_0c130d20(4,0x2cbaad04,0x2cb96350,0x2cd249f4);
  iRam201123a8 = param_3;
  iRam201123b0 = func_0x0c4c7a40(0x58);
  if (iRam201123b0 != 0) {
    func_0x0c4c9520(iRam201123b0,0,0x58);
    FUN_0c9a7244(param_3);
    FUN_0c9a7244(param_3);
    uRam201123b4 = func_0x0c4c81e0(param_3,0);
    func_0x0c4c8628(uRam201123b4,0x150,0x1e0);
    func_0x0c4c91b0(uRam201123b4,0x10);
    func_0x0c4c8770(uRam201123b4,0);
    uStack_1c = uStack_1c & 0xff000000;
    func_0x0c4c8cb8(uRam201123b4,uStack_1c);
    iVar1 = FUN_0c9b2544();
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    uRam201123a0 = (undefined1)iVar1;
    FUN_0c130d20(6,0x2cbaad20,0x2cba8be0,0x2cd249f4,iVar1);
    uRam201123ac = FUN_0c125c38(0x2cbaa81c);
    FUN_0c496248(iRam201123a8);
    FUN_0c9a7288(param_3,1);
    return;
  }
  FUN_0c130d20(3,0x2cbaa278,0x2cb96350,0x2cd249f4);
  return;
}



// FUN_0c161b24 @ 0xc161b24  (thumb)

uint FUN_0c161b24(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  if (*(char *)(param_1 * 0x18 + 0x200f76c4) == '\0') {
    func_0x0c4c83c0(0x10,0x2cccbfde,0x200f76c4,0,param_4);
    FUN_0c124180(0x2ccd410f,0x59e,0x2cccbff3);
  }
  FUN_0c161ac8();
  uVar1 = FUN_0c16116c(param_1,param_2);
  if (uVar1 == 0) {
    FUN_0c161210();
    func_0x0c4c9228(param_1,6,0);
    func_0x0c4c9228(param_1,0xd8,param_2 << 6);
    func_0x0c4c8788(param_1);
    FUN_0c1614f0(param_1);
    uVar1 = FUN_0c1614cc(param_1);
    func_0x0c4c8528(param_1);
    uVar1 = uVar1 & 4;
    if (uVar1 != 0) {
      uVar1 = 0x13;
    }
    return uVar1;
  }
  return uVar1;
}



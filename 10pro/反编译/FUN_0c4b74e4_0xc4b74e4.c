// FUN_0c4b74e4 @ 0xc4b74e4  (thumb)

void FUN_0c4b74e4(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  
  func_0x0c4c8980(param_2,0,0x2c);
  uVar3 = uRam2cb8c084;
  uVar2 = uRam2cb444ec;
  uVar1 = uRam2cb444e8;
  if (param_1 == 0) {
    if (param_3 != 0) {
      *param_2 = uRam2cb444e4;
      param_2[1] = uVar1;
      *(char *)(param_2 + 2) = (char)uVar2;
      return;
    }
    *param_2 = uRam2cb8c080;
    *(short *)(param_2 + 1) = (short)uVar3;
    return;
  }
  uVar4 = FUN_0c4df85c(4,param_1 + 0x54);
  uVar5 = (uVar4 % 0xe10) / 0x3c;
  if ((param_3 == 0) && ((uVar4 / 0xe10 & 0xffff) == 0)) {
    FUN_0c12a8bc(param_2,0x14,0x2cbb030c,uVar5,uVar4 % 0x3c);
    return;
  }
  FUN_0c12a8bc(param_2,0x14,0x2cbb02fc,uVar4 / 0xe10 & 0xffff,uVar5,uVar4 % 0x3c);
  return;
}



// FUN_0c3c6aa4 @ 0xc3c6aa4  (thumb)

uint FUN_0c3c6aa4(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)(param_1 + 2);
  if ((uVar1 != 0) &&
     (uVar1 = FUN_0c3c6a02(param_1,param_2 >> 0x10,param_3,uVar1,param_4), uVar1 != 0)) {
    uVar1 = FUN_0c3c6a1e(uVar1,param_2 & 0xffff);
  }
  if (uVar1 != 0) {
    uVar1 = 1;
  }
  return uVar1;
}



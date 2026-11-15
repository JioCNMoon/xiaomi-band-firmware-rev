//  @ 0xc374e58  (thumb)

int FUN_0c374e58(byte *param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((int)((uint)*param_1 << 0x1f) < 0) {
    uVar2 = *(uint *)(param_1 + 4);
  }
  else {
    uVar2 = (uint)(*param_1 >> 1);
  }
  if (uVar2 == 1) {
    iVar1 = func_0x0c4593c0(param_1,0x2c5e8ede);
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    else {
      iVar1 = func_0x0c4593c0(param_1,0x2c6960a1);
      if (iVar1 == 0) {
        iVar1 = 2;
      }
      else {
        iVar1 = func_0x0c4593c0(param_1,0x2c740031,1);
        iVar1 = (uint)(iVar1 == 0) << 2;
      }
    }
  }
  else if (uVar2 == 2) {
    iVar1 = func_0x0c4593c0(param_1,0x2c64aedc);
    if (iVar1 == 0) {
      iVar1 = 3;
    }
    else {
      iVar1 = func_0x0c4593c0(param_1,0x2c64aed9,2);
      if (iVar1 == 0) {
        iVar1 = 5;
      }
      else {
        iVar1 = 0;
      }
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}



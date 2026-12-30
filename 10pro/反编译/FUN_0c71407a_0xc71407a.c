// FUN_0c71407a @ 0xc71407a  (thumb)

undefined4 FUN_0c71407a(int param_1,int param_2,undefined4 param_3,undefined2 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined2 auStack_12 [3];
  
  auStack_12[0] = param_4;
  if (param_1 == 0) {
    uRam20139002 = uRam200defe0;
    FUN_0c641c70();
    func_0x0c4c8db0(0x20139008,0,0x10);
    if (param_2 == 0) {
      return 1;
    }
  }
  else {
    iVar1 = FUN_0c130b48(param_1,0x20139008,0x10);
    if (iVar1 != 0) {
      uRam20139002 = uRam200defe0;
      FUN_0c641c70();
      func_0x0c4c8db0(0x20139008,param_1,0x10);
    }
    if (param_2 == 0) {
      iVar1 = FUN_0c641f2c(0x2cc220d8,0x2013901c,auStack_12);
      if (iVar1 != 0) {
        return 1;
      }
      iRam2013901c = iRam2013901c + 0x200;
      uVar2 = FUN_0c714708(0x2cc220e8);
      goto joined_r0x0c7140ee;
    }
  }
  iRam2013901c = 0;
  uVar2 = FUN_0c714708(0x2cc220e8);
joined_r0x0c7140ee:
  if (3 < uVar2) {
    FUN_0c6427d0(0x2cc2213c,iRam2013901c);
  }
  uVar3 = FUN_0c641f74(0x2cc220d8,0x2013901c,4);
  return uVar3;
}



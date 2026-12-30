// FUN_0c0248e0 @ 0xc0248e0  (thumb)

int FUN_0c0248e0(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = FUN_0c028ce8();
  iVar2 = FUN_0c024250(1,param_1);
  if ((iVar2 == 0) && (bRam200b2548 == param_1)) {
    uVar3 = func_0x0c029474(uRam200b27f9);
    if (uVar3 < 4) {
      FUN_0c0240e8(1,uVar3);
      bRam200b2548 = (byte)uVar3;
    }
    else {
      bRam200b2548 = 0;
    }
  }
  FUN_0c028cf6(uVar1);
  return iVar2;
}



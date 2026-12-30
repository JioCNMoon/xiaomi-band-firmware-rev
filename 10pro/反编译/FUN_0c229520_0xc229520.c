// FUN_0c229520 @ 0xc229520  (thumb)

int FUN_0c229520(undefined4 *param_1,uint param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_15c [112];
  undefined1 auStack_ec [96];
  uint uStack_8c;
  int iStack_88;
  undefined1 auStack_84 [96];
  uint uStack_24;
  
  uVar4 = param_2 | 0x400;
  FUN_0c12a8bc(auStack_15c,0x70,0x2cb40090,*param_1,param_3);
  iVar1 = FUN_0c110a98(auStack_15c,uVar4);
  if (iVar1 < 0) {
    FUN_0c130ab8(auStack_ec,auStack_15c,0x60);
    uStack_8c = (uint)*(ushort *)(param_1 + 1);
    uStack_24 = (param_2 << 1) >> 0x1f;
    iStack_88 = param_4;
    if (param_5 == 0) {
      func_0x0c4c8980(auStack_84,0,0x60);
    }
    else {
      func_0x0c4c8db0(auStack_84,param_5,0x60);
    }
    iVar1 = FUN_0c110a98(0x2cb2515c,0x402);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar2 = FUN_0c1101a4(iVar1,0xa89,auStack_ec);
    piVar3 = (int *)FUN_0c1245bc();
    iVar5 = *piVar3;
    FUN_0c0f9e48(iVar1);
    if (iVar2 < 0) {
      if (iVar5 != 0x11) {
        return iVar2;
      }
      iVar1 = FUN_0c110a98(auStack_15c,uVar4);
      if (iVar1 < 0) {
        return iVar1;
      }
    }
    else {
      iVar1 = FUN_0c110a98(auStack_15c,uVar4);
      if (iVar1 < 0) {
        return iVar1;
      }
      if (iVar5 != 0x11) {
        FUN_0c1101a4(iVar1,0xa83,param_1);
      }
    }
  }
  if (param_4 == 0) {
    return iVar1;
  }
  FUN_0c1101a4(iVar1,0xa84,param_4);
  return iVar1;
}



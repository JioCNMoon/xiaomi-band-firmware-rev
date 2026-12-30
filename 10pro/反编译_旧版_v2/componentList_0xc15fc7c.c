// componentList @ 0xc15fc7c  (FUN_0c3a2658)

uint componentList(uint param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  short *psVar4;
  
  iVar1 = FUN_0c15f85c();
  if (param_1 < 0x10000) {
    psVar4 = *(short **)(iVar1 + 0xc);
    uVar3 = *(undefined4 *)(iVar1 + 0x10);
    func_0x0c129b1c(uVar3);
    uVar2 = (uint)*(ushort *)(iVar1 + 0x14);
    *(ushort *)(iVar1 + 0x14) = *(ushort *)(iVar1 + 0x14) & ~(ushort)param_1;
    if (0 < *psVar4) {
      func_0x0c12a358(psVar4);
    }
    O7N(uVar3);
  }
  else {
    uVar2 = 0x80000000;
  }
  return uVar2;
}



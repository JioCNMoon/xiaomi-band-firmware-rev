// coordinateType @ 0xc15fc5c  (FUN_0c3a2658)

uint coordinateType(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  short *psVar5;
  
  uVar1 = *param_2;
  iVar2 = FUN_0c15f85c(uVar1,param_2[1],param_2[2],param_2[3] - 0x9a,param_2[4]);
  if (uVar1 < 0x10000) {
    psVar5 = *(short **)(iVar2 + 0xc);
    uVar4 = *(undefined4 *)(iVar2 + 0x10);
    func_0x0c129b1c(uVar4);
    uVar3 = (uint)*(ushort *)(iVar2 + 0x14);
    *(ushort *)(iVar2 + 0x14) = *(ushort *)(iVar2 + 0x14) & ~(ushort)uVar1;
    if (0 < *psVar5) {
      func_0x0c12a358(psVar5);
    }
    O7N(uVar4);
  }
  else {
    uVar3 = 0x80000000;
  }
  return uVar3;
}



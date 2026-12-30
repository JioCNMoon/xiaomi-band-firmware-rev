// FUN_0c2f5584 @ 0xc2f5584  (thumb)

int FUN_0c2f5584(undefined4 param_1)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 auStack_74 [68];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  uVar1 = func_0x0c4c85b0();
  if (0x40 < uVar1) {
    return 7;
  }
  FUN_0c129b1c(0x20103c64);
  if (cRam20103c80 == '\x04') {
    iVar5 = FUN_0c130c48(0x20103af0,param_1,0x40);
    if ((iVar5 != 0) && (iVar5 = FUN_0c2fb73c(param_1), iVar5 == 0)) {
      FUN_0c130bd8(0x20103af0,param_1,0x40);
      FUN_0c130ab8(auStack_74,0x20103af0,0x40);
      uStack_30 = uRam20103b38;
      uStack_28 = (uint)bRam20103b40;
      uStack_2c = uRam20103b3c;
      uStack_24 = (uint)bRam20103b41;
      FUN_0c2f1bec(auStack_74);
      FUN_0c144f08(0x20103c64);
      if (iRam20103c84 == 0) {
        return 0;
      }
      uVar6 = *(undefined4 *)(iRam20103c84 + 4);
      iVar7 = iRam20103c84 + 8;
      FUN_0c129b1c(iVar7);
      for (iVar5 = FUN_0c2e920c(uVar6); iVar5 != 0; iVar5 = FUN_0c2e922c(uVar6,iVar5)) {
        piVar2 = (int *)FUN_0c2e9250(iVar5);
        piVar3 = (int *)*piVar2;
        if ((int *)*piVar2 == (int *)0x0) {
          piVar3 = piVar2;
        }
        if ((piVar2[1] != 0) && (pcVar4 = *(code **)(piVar2[1] + 0x10), pcVar4 != (code *)0x0)) {
          (*pcVar4)(piVar3,param_1);
        }
      }
      FUN_0c144f08(iVar7);
      return 0;
    }
  }
  else {
    iVar5 = 2;
  }
  FUN_0c144f08(0x20103c64);
  return iVar5;
}



// FUN_0c4a40d0 @ 0xc4a40d0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4a40d0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 auStack_28 [8];
  
  iVar6 = param_1 + 9;
  uVar4 = (uint)*(byte *)(param_1 + 0x51);
  uVar2 = FUN_0c2e8f98(iVar6);
  uVar7 = (uint)*(byte *)(param_1 + 0x50);
  iVar5 = param_1 + 0xf;
  FUN_0c130d20(6,0x2cbacc64,0x2cba5818,0x2cd255c4,uVar4,uVar2,iVar5,uVar7);
  cVar1 = cRam20112d57;
  if (cRam20112d57 != '\0') {
    FUN_0c130d20(6,0x2cbacc98,0x2cba5818,0x2cd255c4,uVar4,uVar2,iVar5,uVar7);
    return;
  }
  FUN_0c130d20(6,0x2cb88160,0x2cba5818,0x2cd25638,uVar4,uVar2,iVar5,uVar7);
  if (iRam20112d60 != 0) {
    *_FUN_0c4a4248 = 0;
    cRam20112d56 = cVar1;
    FUN_0c2ef550();
  }
  iVar3 = FUN_0c4a3fc8(auStack_28);
  iVar5 = iRam20112d60;
  if (iVar3 == 0) {
    uVar2 = FUN_0c2e8f98(auStack_28);
    FUN_0c130d20(6,0x2cbaccb4,0x2cba5818,0x2cd255c4,uVar2);
    iVar6 = *(int *)(iRam200d33ac + 4);
    iVar5 = iRam200d33ac;
    while (iVar3 = iVar6, iVar5 != 0x200d33a8) {
      iVar6 = FUN_0c130b48(iVar5 + 9,auStack_28,6);
      if (iVar6 == 0) {
        *(undefined1 *)(iVar5 + 8) = 4;
        *(undefined1 *)(param_1 + 8) = 3;
        *(undefined1 *)(param_1 + 0x50) = 1;
        FUN_0c981584(0x160005,0,0);
        if (iRam20112d60 == 0) {
          return;
        }
        cRam20112d57 = 1;
        uVar2 = FUN_0c2e8f98(auStack_28);
        FUN_0c130d20(6,0x2cbacb28,0x2cba5818,0x2cd25650,uVar2);
        FUN_0c2ef3b0(iRam20112d60,auStack_28);
        return;
      }
      iVar6 = *(int *)(iVar3 + 4);
      iVar5 = iVar3;
    }
    FUN_0c130d20(3,0x2cbaccd8,0x2cba5818,0x2cd255c4,uVar2);
  }
  else {
    *(undefined1 *)(param_1 + 8) = 1;
    if (iVar5 != 0) {
      cRam20112d57 = '\x01';
      uVar2 = FUN_0c2e8f98(iVar6);
      FUN_0c130d20(6,0x2cbacb08,0x2cba5818,0x2cd25664,uVar2);
      FUN_0c2ef378(iRam20112d60,iVar6);
    }
    *(undefined1 *)(param_1 + 0x50) = 1;
    FUN_0c981584(0x160005,0);
  }
  return;
}



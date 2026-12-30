// FUN_0c4a43a8 @ 0xc4a43a8  (thumb)

void FUN_0c4a43a8(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  uVar4 = FUN_0c2e8f98(param_2);
  iVar7 = param_3;
  FUN_0c130d20(6,0x2cbac664,0x2cba5818,0x2cd252a0,uVar4,param_3);
  uVar1 = (undefined1)param_3;
  if (param_3 == 2) {
    uRam20112d57 = 0;
    if (iRam20112d60 != 0) {
      uVar4 = FUN_0c2e8f98(param_2);
      FUN_0c130d20(6,0x2cbaccf4,0x2cba5818,0x2cd2528c,uVar4,iVar7);
      FUN_0c2f0db0(iRam20112d60,param_2);
    }
  }
  else if ((param_3 == 0) && (uRam20112d57 = uVar1, iRam20112d60 != 0)) {
    uVar4 = FUN_0c2e8f98(param_2);
    FUN_0c130d20(6,0x2cbacd20,0x2cba5818,0x2cd25274,uVar4,iVar7);
    FUN_0c2f0de8(iRam20112d60,param_2);
  }
  iVar5 = *(int *)(iRam200d33ac + 4);
  iVar3 = iRam200d33ac;
  while( true ) {
    iVar2 = iVar5;
    if (iVar3 == 0x200d33a8) {
      uVar4 = FUN_0c2e8f98(param_2);
      FUN_0c130d20(3,0x2cbac680,0x2cba5818,0x2cd25250,uVar4,iVar7);
      return;
    }
    iVar5 = FUN_0c130b48(iVar3 + 9,param_2,6);
    if (iVar5 == 0) break;
    iVar5 = *(int *)(iVar2 + 4);
    iVar3 = iVar2;
  }
  *(undefined1 *)(iVar3 + 0x50) = uVar1;
  FUN_0c981584(0x160006,iVar3,1);
  if (param_3 == 2) {
    uVar4 = FUN_0c2e8f98(param_2);
    FUN_0c130d20(6,0x2cbacd4c,0x2cba5818,0x2cd25250,uVar4);
    SeApi_Set_DefaulCard_lower_layer(0x2cbac8a4);
    *(undefined1 *)(iVar3 + 8) = 0;
    FUN_0c4a1840();
  }
  else {
    if (param_3 != 0) {
      return;
    }
    uVar4 = FUN_0c2e8f98(param_2);
    uVar6 = (uint)*(byte *)(iVar3 + 8);
    FUN_0c130d20(6,0x2cbacd74,0x2cba5818,0x2cd25250,uVar4,uVar6);
    iVar7 = iRam200d33ac;
    if (*(char *)(iVar3 + 8) == '\x04') {
      *(undefined1 *)(iVar3 + 8) = uVar1;
      iVar3 = *(int *)(iVar7 + 4);
      while( true ) {
        iVar5 = iVar3;
        if (iVar7 == 0x200d33a8) {
          FUN_0c130d20(3,0x2cbacda8,0x2cba5818,0x2cd25250,uVar4,uVar6);
          return;
        }
        if (*(char *)(iVar7 + 8) == '\x03') break;
        iVar3 = *(int *)(iVar5 + 4);
        iVar7 = iVar5;
      }
      *(undefined1 *)(iVar7 + 8) = 0;
      FUN_0c4a40d0();
      return;
    }
    if (*(char *)(iVar3 + 8) == '\x01') {
      SeApi_Set_DefaulCard_lower_layer(0x2cbac8a4);
      FUN_0c4a2d78();
      *(undefined1 *)(iVar3 + 8) = uVar1;
      return;
    }
  }
  if (iRam20112d8c == 0) {
    return;
  }
  FUN_0c4a29a0(1);
  return;
}



// FUN_0c4a1a24 @ 0xc4a1a24  (thumb)

void FUN_0c4a1a24(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 auStack_40 [32];
  
  puVar6 = auStack_40;
  uVar2 = FUN_0c2e8f98(param_2);
  uVar4 = param_3;
  FUN_0c130d20(6,0x2cbac664,0x2cba5818,0x2cd252f0,uVar2,param_3);
  iVar3 = *(int *)(iRam200d33ac + 4);
  iVar5 = iRam200d33ac;
  while( true ) {
    iVar1 = iVar3;
    if (iVar5 == 0x200d33a8) {
      uVar2 = FUN_0c2e8f98(param_2);
      FUN_0c130d20(3,0x2cbac680,0x2cba5818,0x2cd252c4,uVar2,uVar4);
      return;
    }
    iVar3 = FUN_0c130b48(iVar5 + 9,param_2,6);
    if (iVar3 == 0) break;
    iVar3 = *(int *)(iVar1 + 4);
    iVar5 = iVar1;
  }
  *(char *)(iVar5 + 0x50) = (char)param_3;
  FUN_0c981584(0x160019,iVar5,1);
  func_0x0c4c8980(puVar6,0,0x20);
  uVar4 = FUN_0c2e8f98(param_2);
  FUN_0c12a8bc(puVar6,0x1f,0x2cb417c4,uVar4);
  iVar3 = FUN_0c31ad64(0x2cbac6cc,puVar6);
  iVar5 = iVar3;
  if (iVar3 != 0) {
    iVar5 = 1;
  }
  FUN_0c130d20(6,0x2cbac6e4,0x2cba5818,0x2cd252c4,iVar5,puVar6);
  if (iVar3 == 0) {
    return;
  }
  FUN_0c130d20(3,0x2cbac6a0,0x2cba5818,0x2cd252c4,iVar5,puVar6);
  return;
}



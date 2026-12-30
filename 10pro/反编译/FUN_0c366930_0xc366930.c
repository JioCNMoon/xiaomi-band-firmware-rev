// FUN_0c366930 @ 0xc366930  (thumb)

void FUN_0c366930(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  param_1 = (undefined4 *)*param_1;
  iVar2 = param_1[1];
  iVar4 = param_1[8];
  if (iVar2 == 0x2ccf2fc4) {
    iVar2 = 10;
    uVar6 = 1;
    iVar4 = param_1[0x2f] + 0x98;
    goto LAB_0c366980;
  }
  if ((iVar2 != 0x2ccf2e2c) && (iVar2 != 0x2ccf2efc)) {
    if ((iVar2 == 0x2ccf2e3c) && (param_1[2] == 1)) {
      iVar2 = 0x10;
      iVar4 = param_1[0x2f] + 0x98;
      uVar6 = 1;
      goto LAB_0c366980;
    }
    if (iVar2 == 0x2ccf2e5c) {
      iVar2 = 0x32;
      uVar6 = 1;
      iVar4 = param_1[0x2f] + 0x98;
      goto LAB_0c366980;
    }
    if (iVar2 == 0x2cd46414) {
      iVar2 = 4;
      uVar6 = 1;
      iVar4 = param_1[0x2f] + 0x98;
      goto LAB_0c366980;
    }
    if (iVar2 != 0x2cd1138c) {
      iVar2 = 1;
      uVar6 = 0;
      goto LAB_0c366980;
    }
  }
  iVar2 = 5;
  uVar6 = 1;
  iVar4 = param_1[0x2f] + 0x98;
LAB_0c366980:
  iVar1 = FUN_0c11129c(*param_1,iVar4,iVar2 * (uint)*(ushort *)(param_1 + 5));
  uVar3 = (uint)*(ushort *)(param_1 + 5);
  iVar5 = iVar1 / (int)uVar3;
  if (iVar5 < 1) {
    FUN_0c130d20(3,0x2cb71500,0x2cb71484,*(undefined4 *)param_1[1],uVar3,iVar2,iVar1);
  }
  else {
    iVar2 = 0;
    while( true ) {
      iVar1 = iVar2 * uVar3;
      iVar2 = iVar2 + 1;
      FUN_0c36632c(param_1,iVar1 + iVar4,uVar3,uVar6);
      if (iVar5 == iVar2) break;
      uVar3 = (uint)*(ushort *)(param_1 + 5);
    }
  }
  if (param_1[0x2e] == 0) {
    (**(code **)(*(int *)param_1[0x2f] + 0x48))((int *)param_1[0x2f],param_1);
  }
  (**(code **)(*(int *)param_1[0x2f] + 0x60))();
  return;
}



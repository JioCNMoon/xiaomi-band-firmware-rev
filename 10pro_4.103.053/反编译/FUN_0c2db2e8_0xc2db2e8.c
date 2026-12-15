// FUN_0c2db2e8 @ 0xc2db2e8  (thumb)

undefined4 FUN_0c2db2e8(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  uVar5 = param_1[3];
  uVar3 = param_2 + param_1[0xc] + param_1[0x15];
  if (uVar3 <= uVar5) {
    return 0;
  }
  if ((int)uVar5 < 0) {
    return 6;
  }
  uVar3 = uVar3 + 1 & 0xfffffffe;
  iVar1 = *param_1;
  iVar4 = param_1[0xd];
  if ((int)uVar3 < 0) {
    uVar2 = 6;
LAB_0c2db33e:
    param_1[0xd] = iVar4;
    return uVar2;
  }
  if (uVar3 == 0) {
    if (iVar4 != 0) {
      (**(code **)(iVar1 + 8))(iVar1,iVar4);
    }
    iVar1 = 0;
    param_1[0xd] = 0;
    param_1[3] = 0;
    goto LAB_0c2db32e;
  }
  if (0x3ffffff < (int)uVar3) {
    uVar2 = 10;
    goto LAB_0c2db33e;
  }
  if (uVar5 == 0) {
    iVar1 = (**(code **)(iVar1 + 4))(iVar1,uVar3 << 5);
    if (iVar1 == 0) {
      param_1[0xd] = 0;
      return 0x40;
    }
    iVar6 = 0;
LAB_0c2db358:
    func_0x0c596e18(iVar1 + iVar6,0,(uVar3 - uVar5) * 0x20);
  }
  else {
    iVar6 = uVar5 << 5;
    iVar1 = (**(code **)(iVar1 + 0xc))(iVar1,iVar6);
    if (iVar1 == 0) {
      uVar2 = 0x40;
      goto LAB_0c2db33e;
    }
    if ((int)uVar5 < (int)uVar3) goto LAB_0c2db358;
  }
  param_1[0xd] = iVar1;
  param_1[3] = uVar3;
  iVar1 = iVar1 + param_1[0xc] * 0x20;
LAB_0c2db32e:
  param_1[0x16] = iVar1;
  return 0;
}



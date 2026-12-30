// FUN_0c27df3c @ 0xc27df3c  (thumb)

undefined4 FUN_0c27df3c(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  uVar5 = param_1[3];
  uVar3 = param_2 + param_1[0xc] + param_1[0x15];
  if (uVar3 <= uVar5) {
    return 0;
  }
  uVar3 = uVar3 + 1;
  uVar6 = uVar3 & 0xfffffffe;
  iVar1 = *param_1;
  iVar4 = param_1[0xd];
  if ((int)(uVar3 | uVar5) < 0) {
    uVar2 = 6;
LAB_0c27df88:
    param_1[0xd] = iVar4;
    return uVar2;
  }
  if (uVar6 == 0) {
    if (iVar4 != 0) {
      (**(code **)(iVar1 + 8))(iVar1,iVar4);
    }
    iVar1 = 0;
    param_1[0xd] = 0;
    param_1[3] = 0;
    goto LAB_0c27df82;
  }
  if (0x3ffffff < (int)uVar6) {
    return 10;
  }
  if (uVar5 == 0) {
    iVar1 = (**(code **)(iVar1 + 4))(iVar1,uVar6 << 5);
    if (iVar1 == 0) {
      param_1[0xd] = 0;
      return 0x40;
    }
    iVar7 = 0;
LAB_0c27dfaa:
    func_0x0c4c8980(iVar1 + iVar7,0,(uVar6 - uVar5) * 0x20);
  }
  else {
    iVar7 = uVar5 << 5;
    iVar1 = (**(code **)(iVar1 + 0xc))(iVar1,iVar7);
    if (iVar1 == 0) {
      uVar2 = 0x40;
      goto LAB_0c27df88;
    }
    if ((int)uVar5 < (int)uVar6) goto LAB_0c27dfaa;
  }
  param_1[0xd] = iVar1;
  param_1[3] = uVar6;
  iVar1 = iVar1 + param_1[0xc] * 0x20;
LAB_0c27df82:
  param_1[0x16] = iVar1;
  return 0;
}



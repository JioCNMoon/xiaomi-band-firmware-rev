// FUN_0c15f918 @ 0xc15f918  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c15f918(int param_1,uint param_2,undefined4 param_3)

{
  ushort uVar1;
  ushort uVar2;
  bool bVar3;
  ushort uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  short *psVar8;
  undefined4 uVar9;
  char in_CY;
  uint uVar10;
  
  if (in_CY != '\0') {
    return 0x80000000;
  }
  if (param_1 == 0) {
    return 0xfffffffc;
  }
  psVar8 = *(short **)(param_1 + 0xc);
  uVar9 = *(undefined4 *)(param_1 + 0x10);
  uVar6 = 0;
  bVar3 = (bool)isCurrentModePrivileged();
  if (bVar3) {
    uVar6 = getCurrentExceptionNumber();
    uVar6 = uVar6 & 0x1f;
  }
  uVar10 = param_2;
  if (uVar6 == 0) {
    FUN_0c129b1c(uVar9);
  }
  uVar1 = *(ushort *)(param_1 + 0x14);
  uVar2 = *(ushort *)(param_1 + 0x16);
  uVar6 = (uint)uVar1 | param_2 & 0xffff;
  uVar4 = (ushort)uVar6;
  *(ushort *)(param_1 + 0x14) = uVar4;
  if (uVar2 == 0xffff) {
    if (uVar6 != 0) {
      *(ushort *)(param_1 + 0x16) = uVar4;
      *(undefined2 *)(param_1 + 0x14) = 0;
      if (*psVar8 < 1) {
        iVar7 = evt_sendconfirm(psVar8);
        goto LAB_0c15f952;
      }
    }
  }
  else if ((((uint)uVar2 & ~uVar6) == 0) &&
          (*(ushort *)(param_1 + 0x14) = uVar4 & ~uVar2, *psVar8 < 1)) {
    if (iRam20100770 == param_1) {
      FUN_0c130d20(1,_original,0x2ccd3be1,param_1,(int)*psVar8,uVar10,param_3);
    }
    iVar7 = evt_sendconfirm(psVar8);
    if (iRam20100770 == param_1) {
      FUN_0c130d20(1,_original,0x2ccd3be1,param_1,(int)*psVar8);
    }
    goto LAB_0c15f952;
  }
  iVar7 = 0;
LAB_0c15f952:
  uVar6 = 0;
  bVar3 = (bool)isCurrentModePrivileged();
  if (bVar3) {
    uVar6 = getCurrentExceptionNumber();
    uVar6 = uVar6 & 0x1f;
  }
  if (uVar6 == 0) {
    FUN_0c144f08(uVar9);
  }
  if (iVar7 != 0) {
    puVar5 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cccb4f1,0x2ccd3bd5,iVar7,*puVar5,uVar10,param_3);
  }
  return (uint)uVar1;
}



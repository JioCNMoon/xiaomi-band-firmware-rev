// btdrv_apb_rf_reg_read_2 @ 0xcabc0d4  (thumb)

undefined4
btdrv_apb_rf_reg_read_2
          (undefined1 *param_1,int param_2,byte *param_3,int param_4,ushort *param_5,ushort param_6,
          undefined1 *param_7)

{
  ushort uVar1;
  undefined2 uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  undefined1 uStack_c0;
  undefined1 uStack_bf;
  undefined1 auStack_be [158];
  
  uVar10 = (uint)*param_5;
  uVar7 = (uint)*(ushort *)(param_3 + 8) - (uint)*(ushort *)(param_3 + 10);
  uVar8 = uVar7 & 0xffff;
  iVar4 = **(int **)(param_3 + 4) + (uint)*(ushort *)(param_3 + 10);
  if ((uint)param_6 < uVar8 + uVar10) {
    func_0x0cbbb388(iVar4,param_4 + uVar10,param_6 - uVar10);
    *(ushort *)(param_3 + 10) = (*(short *)(param_3 + 10) - *param_5) + param_6;
    *param_5 = param_6;
    return 7;
  }
  func_0x0cbbb388(iVar4,param_4 + uVar10,uVar8);
  uVar1 = *(ushort *)(param_3 + 10);
  *(short *)(param_3 + 10) = (short)(uVar1 + uVar8);
  *(undefined1 *)(**(int **)(param_3 + 4) + (uVar1 + uVar8 & 0xffff)) = 0;
  puVar9 = param_1 + -0x34;
  *param_5 = (short)uVar7 + *param_5;
  uVar7 = FUN_0caaf2b4(0x2cd0c4e0);
  if (3 < uVar7) {
    FUN_0c1e805c(0x2cd0c6ac,*param_3,*(undefined2 *)(param_3 + 10));
  }
  bVar6 = *param_3;
  if (bVar6 == 0) {
    if (*(short *)(param_3 + 10) == 0) {
      *param_3 = 1;
      if (1 < param_3[1]) {
        return 3;
      }
      goto LAB_0cabc228;
    }
    uVar7 = FUN_0caaf2b4(0x2cd0c4e0);
    if (3 < uVar7) {
      FUN_0c1e805c(0x2cd0c6d0,**(undefined4 **)(param_3 + 4));
    }
    bVar6 = *param_3;
  }
  bVar6 = bVar6 + 1;
  *param_3 = bVar6;
  if ((uint)bVar6 < (uint)param_3[1]) {
    if (*(char *)(bVar6 + 0x2ce4701c) != -0x10) {
      return 3;
    }
    iVar4 = FUN_0cabd184(puVar9,*(undefined4 *)(param_2 + 8),param_2 + 0x1c);
    if (iVar4 != 0) {
      uVar7 = FUN_0caaf2b4(0x2cd0c4e0);
      if (3 < uVar7) {
        iVar4 = *(int *)(param_2 + 0x1c);
        if (iVar4 == 0) {
          iVar4 = 0x2cbe70b8;
        }
        FUN_0c1e805c(0x2cd0c6ec,*(undefined4 *)(param_2 + 8),iVar4);
      }
      *(undefined1 *)(param_2 + 4) = *param_1;
      *(undefined1 *)(param_2 + 5) = param_1[2];
      *param_7 = 2;
      return 0;
    }
    iVar4 = *(int *)(param_2 + 8);
    uVar2 = *(undefined2 *)(param_1 + 8);
    if ((iVar4 == 0) || (uVar7 = func_0x0cbbb1f8(iVar4), uVar7 < 0x9c)) {
      uStack_c0 = 1;
      FUN_0caaf7b4(&uStack_bf,iVar4,0x9f);
      iVar5 = func_0x0cbbb1f8(iVar4);
      auStack_be[iVar5] = 0;
      sVar3 = func_0x0cbbb1f8(iVar4);
      FUN_0c1e82c0(uVar2,&uStack_c0,sVar3 + 3);
    }
    else {
      uVar7 = FUN_0caaf2b4(0x2cd0c4e0);
      if (1 < uVar7) {
        FUN_0c1e805c(0x2cd0c714,0x2ce46f04,iVar4);
      }
    }
    return 1;
  }
LAB_0cabc228:
  *(undefined1 *)(param_2 + 4) = *param_1;
  *(undefined1 *)(param_2 + 5) = param_1[2];
  FUN_0cabd120(puVar9,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0x1c));
  FUN_0cabd22c(puVar9);
  *param_7 = 2;
  return 0;
}



// btdrv_apb_rf_reg_read @ 0xcabc0d5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
btdrv_apb_rf_reg_read
          (undefined1 *param_1,int param_2,byte *param_3,int param_4,ushort *param_5,ushort param_6,
          undefined1 *param_7)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  uint uVar11;
  undefined1 uStack_c0;
  undefined1 uStack_bf;
  undefined1 auStack_be [158];
  
  uVar11 = (uint)*param_5;
  uVar8 = (uint)*(ushort *)(param_3 + 8) - (uint)*(ushort *)(param_3 + 10);
  uVar9 = uVar8 & 0xffff;
  iVar5 = **(int **)(param_3 + 4) + (uint)*(ushort *)(param_3 + 10);
  if ((uint)param_6 < uVar9 + uVar11) {
    func_0x0cbbb388(iVar5,param_4 + uVar11,param_6 - uVar11);
    *(ushort *)(param_3 + 10) = (*(short *)(param_3 + 10) - *param_5) + param_6;
    *param_5 = param_6;
    return 7;
  }
  func_0x0cbbb388(iVar5,param_4 + uVar11,uVar9);
  uVar1 = *(ushort *)(param_3 + 10);
  *(short *)(param_3 + 10) = (short)(uVar1 + uVar9);
  uVar3 = _DAT_0cabc26c;
  *(undefined1 *)(**(int **)(param_3 + 4) + (uVar1 + uVar9 & 0xffff)) = 0;
  puVar10 = param_1 + -0x34;
  *param_5 = (short)uVar8 + *param_5;
  uVar8 = func_0x0caaf2b4(uVar3);
  if (3 < uVar8) {
    func_0x0c1e805c(_DAT_0cabc27c,*param_3,*(undefined2 *)(param_3 + 10));
  }
  bVar7 = *param_3;
  if (bVar7 == 0) {
    if (*(short *)(param_3 + 10) == 0) {
      *param_3 = 1;
      if (1 < param_3[1]) {
        return 3;
      }
      goto LAB_0cabc228;
    }
    uVar8 = func_0x0caaf2b4(_DAT_0cabc26c);
    if (3 < uVar8) {
      func_0x0c1e805c(_DAT_0cabc280,**(undefined4 **)(param_3 + 4));
    }
    bVar7 = *param_3;
  }
  bVar7 = bVar7 + 1;
  *param_3 = bVar7;
  if ((uint)bVar7 < (uint)param_3[1]) {
    if (*(char *)(_DAT_0cabc270 + (uint)bVar7) != -0x10) {
      return 3;
    }
    iVar5 = func_0x0cabd184(puVar10,*(undefined4 *)(param_2 + 8),param_2 + 0x1c);
    if (iVar5 == 0) {
      iVar5 = *(int *)(param_2 + 8);
      uVar2 = *(undefined2 *)(param_1 + 8);
      if ((iVar5 == 0) || (uVar8 = func_0x0cbbb1f8(iVar5), uVar8 < 0x9c)) {
        uStack_c0 = 1;
        func_0x0caaf7b4(&uStack_bf,iVar5,0x9f);
        iVar6 = func_0x0cbbb1f8(iVar5);
        auStack_be[iVar6] = 0;
        sVar4 = func_0x0cbbb1f8(iVar5);
        func_0x0c1e82c0(uVar2,&uStack_c0,sVar4 + 3);
      }
      else {
        uVar8 = func_0x0caaf2b4(_DAT_0cabc26c);
        if (1 < uVar8) {
          func_0x0c1e805c(_DAT_0cabc288,_DAT_0cabc284,iVar5);
        }
      }
      return 1;
    }
    uVar8 = func_0x0caaf2b4(_DAT_0cabc26c);
    if (3 < uVar8) {
      iVar5 = *(int *)(param_2 + 0x1c);
      if (*(int *)(param_2 + 0x1c) == 0) {
        iVar5 = _DAT_0cabc274;
      }
      func_0x0c1e805c(_DAT_0cabc278,*(undefined4 *)(param_2 + 8),iVar5);
    }
    *(undefined1 *)(param_2 + 4) = *param_1;
    *(undefined1 *)(param_2 + 5) = param_1[2];
    *param_7 = 2;
    return 0;
  }
LAB_0cabc228:
  *(undefined1 *)(param_2 + 4) = *param_1;
  *(undefined1 *)(param_2 + 5) = param_1[2];
  func_0x0cabd120(puVar10,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0x1c));
  func_0x0cabd22c(puVar10);
  *param_7 = 2;
  return 0;
}



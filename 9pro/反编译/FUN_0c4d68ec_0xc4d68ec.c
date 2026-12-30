// FUN_0c4d68ec @ 0xc4d68ec  (thumb)

undefined4
FUN_0c4d68ec(undefined1 *param_1,int param_2,byte *param_3,int param_4,ushort *param_5,
            ushort param_6,undefined1 *param_7)

{
  ushort uVar1;
  ushort uVar2;
  undefined2 uVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  uint uVar9;
  undefined1 *puVar10;
  uint uVar11;
  undefined1 uStack_c0;
  undefined1 uStack_bf;
  undefined1 auStack_be [158];
  
  uVar1 = *(ushort *)(param_3 + 8);
  uVar5 = (uint)*(ushort *)(param_3 + 10);
  uVar11 = (uint)*param_5;
  uVar9 = uVar1 - uVar5 & 0xffff;
  if ((uint)param_6 < uVar9 + uVar11) {
    func_0x0c4349f0(uVar5 + **(int **)(param_3 + 4),param_4 + uVar11,param_6 - uVar11);
    *(ushort *)(param_3 + 10) = (*(short *)(param_3 + 10) - *param_5) + param_6;
    *param_5 = param_6;
    return 7;
  }
  puVar10 = param_1 + -0x34;
  func_0x0c4349f0(uVar5 + **(int **)(param_3 + 4),param_4 + uVar11,uVar9);
  uVar2 = *(ushort *)(param_3 + 10);
  *(short *)(param_3 + 10) = (short)(uVar2 + uVar9);
  *(undefined1 *)(**(int **)(param_3 + 4) + (uVar2 + uVar9 & 0xffff)) = 0;
  *param_5 = (short)(uVar1 - uVar5) + *param_5;
  uVar5 = FUN_0c4ca1c8(0x2c7b6c38);
  if (3 < uVar5) {
    draw_alipay_select_list(0x2c7b6c90,*param_3,*(undefined2 *)(param_3 + 10));
  }
  bVar8 = *param_3;
  if (bVar8 == 0) {
    if (*(short *)(param_3 + 10) == 0) {
      *param_3 = 1;
      if (1 < param_3[1]) {
        return 3;
      }
      goto LAB_0c4d6a50;
    }
    uVar5 = FUN_0c4ca1c8(0x2c7b6c38);
    if (3 < uVar5) {
      draw_alipay_select_list(0x2c7b6cb4,**(undefined4 **)(param_3 + 4));
    }
    bVar8 = *param_3;
  }
  bVar8 = bVar8 + 1;
  *param_3 = bVar8;
  if ((uint)bVar8 < (uint)param_3[1]) {
    if (*(char *)(bVar8 + 0x2c7b74f8) != -0x10) {
      return 3;
    }
    iVar6 = FUN_0c4d776c(puVar10,*(undefined4 *)(param_2 + 8),param_2 + 0x1c);
    if (iVar6 == 0) {
      iVar6 = *(int *)(param_2 + 8);
      uVar3 = *(undefined2 *)(param_1 + 8);
      if ((iVar6 != 0) && (uVar5 = func_0x0c434888(iVar6), 0x9b < uVar5)) {
        uVar5 = FUN_0c4ca1c8(0x2c7b6c38);
        if (1 < uVar5) {
          draw_alipay_select_list(0x2c7b6cf8,0x2c7b7420,iVar6);
        }
        return 1;
      }
      uStack_c0 = 1;
      FUN_0c4ca488(&uStack_bf,iVar6,0x9f);
      iVar7 = func_0x0c434888(iVar6);
      auStack_be[iVar7] = 0;
      sVar4 = func_0x0c434888(iVar6);
      FUN_0c0e0f8c(uVar3,&uStack_c0,sVar4 + 3);
      return 1;
    }
    uVar5 = FUN_0c4ca1c8(0x2c7b6c38);
    if (3 < uVar5) {
      iVar6 = *(int *)(param_2 + 0x1c);
      if (iVar6 == 0) {
        iVar6 = 0x2c7b6c88;
      }
      draw_alipay_select_list(0x2c7b6cd0,*(undefined4 *)(param_2 + 8),iVar6);
    }
    *(undefined1 *)(param_2 + 4) = *param_1;
    *(undefined1 *)(param_2 + 5) = param_1[2];
    *param_7 = 2;
    return 0;
  }
LAB_0c4d6a50:
  *(undefined1 *)(param_2 + 4) = *param_1;
  *(undefined1 *)(param_2 + 5) = param_1[2];
  FUN_0c4d7700(puVar10,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0x1c));
  FUN_0c4d7814(puVar10);
  *param_7 = 2;
  return 0;
}



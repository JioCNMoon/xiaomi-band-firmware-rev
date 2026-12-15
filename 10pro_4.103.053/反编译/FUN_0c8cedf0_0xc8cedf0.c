// FUN_0c8cedf0 @ 0xc8cedf0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c8cedf0(undefined4 param_1,int param_2,undefined4 param_3,uint param_4,int *param_5)

{
  ushort uVar1;
  byte *pbVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar8;
  int iVar9;
  undefined1 uVar10;
  uint uVar11;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint *puVar7;
  
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  iStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  if ((param_2 == 0) || (param_5 == (int *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cccb604,0x2cc66bd0,0x2cdff300);
    return 0xffffffff;
  }
  pbVar2 = (byte *)FUN_0c8cce64();
  if (pbVar2 == (byte *)0x0) {
    FUN_0ca4ef40(3,0,_FUN_0c8cf024,0x2cc66bd0,0x2cdff300);
    return 0xffffffff;
  }
  uVar11 = (uint)pbVar2[1];
  if (uVar11 <= param_4) {
    FUN_0ca4ef40(3,0,0x2cccb61c,0x2cc66bd0,0x2cdff300,param_4,uVar11);
    FUN_0ca57f88(pbVar2);
    return 0xffffffff;
  }
  uVar8 = ((uint)*(ushort *)(pbVar2 + 2) << 0x1b) >> 0x1d;
  if ((((uint)*(ushort *)(pbVar2 + 2) << 0x16) >> 0x18 & 6) == 0) {
    iVar9 = iStack_48 + 0xc;
    if (uVar8 == 1) {
      puVar4 = (uint *)FUN_0c8cccec(param_1,iVar9,uVar11 * 4);
      if (puVar4 == (uint *)0x0) {
        FUN_0ca57f88(pbVar2);
        FUN_0ca4ef40(3,0,0x2cccb658,0x2cc66bd0,0x2cdff300);
        return 0xffffffff;
      }
      uVar5 = param_4;
      if (param_4 != 0) {
        uVar5 = 0;
        puVar6 = puVar4;
        do {
          puVar7 = puVar6 + 1;
          uVar5 = uVar5 + (*puVar6 & 0xffffff);
          puVar6 = puVar7;
        } while (puVar7 != puVar4 + param_4);
      }
      iVar9 = uVar11 * 4 + iVar9 + uVar5;
      uVar11 = puVar4[param_4] & 0xffffff;
      FUN_0c8ccdac();
    }
    else {
      uVar11 = *(uint *)(pbVar2 + 8) / uVar11;
      iVar9 = uVar11 * param_4 + iVar9;
    }
    iVar9 = FUN_0c8ccc40(param_1,iVar9,uVar11);
    if (iVar9 == 0) {
      FUN_0ca57f88(pbVar2);
      FUN_0ca4ef40(3,0,0x2cccb678,0x2cc66bd0,0x2cdff300);
      return 0xffffffff;
    }
    uVar5 = (uint)*pbVar2;
    if ((uVar5 < 0x11) && (*(char *)(uVar5 + 0x2cdff3c0) != '\0')) {
      uVar1 = *(ushort *)(pbVar2 + 4);
      iVar3 = func_0x0c595d38();
      uVar10 = 0;
      if (*pbVar2 < 0x11) {
        uVar10 = *(undefined1 *)(*pbVar2 + 0x2cdff3c0);
      }
      uStack_40 = *(undefined4 *)(pbVar2 + 4);
      uStack_44._0_2_ = CONCAT11(uVar10,(undefined1)uStack_44);
      uStack_3c = CONCAT22(uStack_3c._2_2_,(short)((uint)uVar1 * iVar3 + 7 >> 3));
      if (uVar8 == 1) {
        uStack_38 = 0;
        iStack_34 = 0;
        iVar3 = FUN_0c8ce4dc(iVar9,uVar11);
        if (iVar3 == 0) {
          FUN_0ca4ef40(3,0,0x2cccb698,0x2cc66bd0,0x2cdff300);
          goto LAB_0c8cef06;
        }
        uStack_38 = (uint)(*(int *)(iVar9 + 4) << 4) >> 8;
        iStack_34 = iVar3;
      }
      else {
        iVar3 = 0;
        uStack_38 = uVar11;
        iStack_34 = iVar9;
      }
      iVar9 = FUN_0c8fca9c(&uStack_44);
      if (iVar9 != 0) {
        *param_5 = iVar9;
        FUN_0c86d698(0,iVar3);
        FUN_0ca57f88(pbVar2);
        return 0;
      }
      FUN_0ca4ef40(3,0,_FUN_0c8cf020,0x2cc66bd0,0x2cdff300);
      goto LAB_0c8cef08;
    }
    FUN_0ca4ef40(3,0,0x2cccb3ec,0x2cc66bd0,0x2cdff300,uVar5);
  }
  else {
    FUN_0ca4ef40(3,0,0x2cccb410,0x2cc66bd0,0x2cdff300,uVar8);
  }
LAB_0c8cef06:
  iVar3 = 0;
LAB_0c8cef08:
  FUN_0c86d698(0,iVar3);
  FUN_0ca57f88(pbVar2);
  return 0xffffffff;
}



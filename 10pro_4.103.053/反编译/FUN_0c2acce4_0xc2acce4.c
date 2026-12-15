// FUN_0c2acce4 @ 0xc2acce4  (thumb)

undefined4 FUN_0c2acce4(int param_1,byte *param_2,uint param_3,int *param_4,undefined1 *param_5)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined1 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  undefined1 auStack_2c [8];
  
  iVar8 = *(int *)(param_1 + 0x18);
  *param_4 = 0;
  iVar9 = (int)param_3 >> 0x1f;
  if ((((int)((uint)*(byte *)(param_1 + 0x65f) << 0x1d) < 0) &&
      (-1 < (int)((uint)*(byte *)(param_1 + 0x126) << 0x1c))) &&
     (iVar6 = FUN_0c2b98f0(param_1,1,param_2,param_3), iVar6 != 0)) {
code_r0x0c2aceee:
    *param_5 = (char)iVar6;
    return 6;
  }
LAB_0c2acd10:
  if (param_3 == 0 && iVar9 == 0) {
    return 0;
  }
code_r0x0c2acd16:
  switch(*(undefined1 *)(iVar8 + 0x18)) {
  case 0:
    bVar1 = *param_2;
    bVar2 = *(byte *)(iVar8 + 0x19);
    uVar5 = (uint)bVar2;
    if ((bVar1 - 0x30 < 10) || ((bVar1 & 0xffffffdf) - 0x41 < 6)) {
      if (0xf < uVar5) {
        return 1;
      }
      bVar11 = param_3 == 0;
      param_3 = param_3 - 1;
      *(byte *)(iVar8 + uVar5 + 0x1a) = bVar1;
      param_2 = param_2 + 1;
      iVar9 = iVar9 - (uint)bVar11;
      *(byte *)(iVar8 + 0x19) = bVar2 + 1;
      goto LAB_0c2acd10;
    }
    if (uVar5 != 0) {
      *(undefined1 *)(uVar5 + iVar8 + 0x1a) = 0;
      iVar6 = FUN_0c2be6b0(iVar8 + 0x1a,auStack_2c,0x10,iVar8 + 0x10);
      if (iVar6 == 0) {
        *(undefined1 *)(iVar8 + 0x18) = 1;
        goto code_r0x0c2acd16;
      }
    }
    return 2;
  case 1:
    if (*param_2 == 10) {
      uVar5 = *(uint *)(iVar8 + 0x10) | *(uint *)(iVar8 + 0x14);
      bVar11 = uVar5 == 0;
      if (bVar11) {
        uVar5 = 5;
      }
      uVar7 = (undefined1)uVar5;
      if (!bVar11) {
        uVar7 = 2;
      }
      *(undefined1 *)(iVar8 + 0x18) = uVar7;
    }
    goto code_r0x0c2acde8;
  case 2:
    uVar5 = *(uint *)(iVar8 + 0x10);
    iVar6 = *(int *)(iVar8 + 0x14);
    if ((int)((iVar9 - iVar6) - (uint)(param_3 < uVar5)) < 0 !=
        (SBORROW4(iVar9,iVar6) != SBORROW4(iVar9 - iVar6,(uint)(param_3 < uVar5)))) {
      iVar6 = iVar9;
      uVar5 = param_3;
    }
    uVar5 = FUN_0c2ca5c4(uVar5,iVar6);
    if (((-1 < (int)((uint)*(byte *)(param_1 + 0x65f) << 0x1d)) &&
        (-1 < (int)((uint)*(byte *)(param_1 + 0x126) << 0x1c))) &&
       (iVar6 = FUN_0c2b98f0(param_1,1,param_2,uVar5), iVar6 != 0)) goto code_r0x0c2aceee;
    *param_4 = *param_4 + uVar5;
    iVar10 = *(uint *)(iVar8 + 0x10) - uVar5;
    iVar6 = *(int *)(iVar8 + 0x14) - (uint)(*(uint *)(iVar8 + 0x10) < uVar5);
    *(int *)(iVar8 + 0x10) = iVar10;
    *(int *)(iVar8 + 0x14) = iVar6;
    if (iVar10 == 0 && iVar6 == 0) {
      *(undefined1 *)(iVar8 + 0x18) = 3;
    }
    bVar11 = param_3 < uVar5;
    param_3 = param_3 - uVar5;
    param_2 = param_2 + uVar5;
    iVar9 = iVar9 - (uint)bVar11;
    goto LAB_0c2acd10;
  case 3:
    if (*param_2 == 10) {
      iVar6 = *(int *)(param_1 + 0x18);
      *(undefined2 *)(iVar6 + 0x18) = 0;
      FUN_0c29e2c0(iVar6 + 0x22c,0x1000);
      goto code_r0x0c2acde8;
    }
    if (*param_2 == 0xd) goto code_r0x0c2acde8;
    break;
  case 4:
    if (*param_2 == 10) {
      uVar3 = FUN_0c2ca5c4(param_3 - 1,iVar9 - (uint)(param_3 == 0));
      *(undefined4 *)(iVar8 + 0x10) = uVar3;
      *(undefined4 *)(iVar8 + 0x14) = 0;
      return 0xffffffff;
    }
    break;
  case 5:
    if ((*param_2 != 0xd) && (*param_2 != 10)) {
      iVar6 = FUN_0c29e350(iVar8 + 0x22c,param_2,1);
      if (iVar6 != 0) {
        return 5;
      }
      goto code_r0x0c2acde8;
    }
    iVar10 = iVar8 + 0x22c;
    iVar6 = FUN_0c29e4d4(iVar10);
    if (iVar6 != 0) {
      iVar6 = FUN_0c29e350(iVar10,0x2ccf4404,2);
      if (iVar6 != 0) {
        return 5;
      }
      uVar3 = FUN_0c29e4d4(iVar10);
      uVar4 = FUN_0c29e4f4(iVar10);
      if (((int)((uint)*(byte *)(param_1 + 0x65f) << 0x1d) < 0) ||
         (iVar6 = FUN_0c2b98f0(param_1,0x44,uVar3,uVar4), iVar6 == 0)) goto code_r0x0c2acdb8;
      goto code_r0x0c2aceee;
    }
    *(undefined1 *)(iVar8 + 0x18) = 7;
    goto code_r0x0c2acd16;
  case 6:
    if (*param_2 == 10) {
      bVar11 = param_3 == 0;
      param_3 = param_3 - 1;
      iVar9 = iVar9 - (uint)bVar11;
      *(undefined1 *)(iVar8 + 0x18) = 7;
      param_2 = param_2 + 1;
      if (param_3 == 0 && iVar9 == 0) {
        return 0;
      }
      goto code_r0x0c2acd16;
    }
    break;
  case 7:
    if (*param_2 == 0xd) {
      bVar11 = param_3 == 0;
      param_3 = param_3 - 1;
      param_2 = param_2 + 1;
      iVar9 = iVar9 - (uint)bVar11;
      *(undefined1 *)(iVar8 + 0x18) = 4;
      goto LAB_0c2acd10;
    }
    if (*param_2 == 10) {
      uVar7 = 4;
    }
    else {
      uVar7 = 5;
    }
    *(undefined1 *)(iVar8 + 0x18) = uVar7;
    goto code_r0x0c2acd16;
  default:
    goto LAB_0c2acf40;
  }
  return 3;
LAB_0c2acf40:
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
code_r0x0c2acdb8:
  FUN_0c29e2f4(iVar10);
  *(undefined1 *)(iVar8 + 0x18) = 6;
  if (*param_2 != 10) goto code_r0x0c2acde8;
  goto code_r0x0c2acd16;
code_r0x0c2acde8:
  bVar11 = param_3 == 0;
  param_3 = param_3 - 1;
  param_2 = param_2 + 1;
  iVar9 = iVar9 - (uint)bVar11;
  goto LAB_0c2acd10;
}



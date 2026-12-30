// FUN_0c119280 @ 0xc119280  (thumb)

undefined4 FUN_0c119280(byte *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte bVar10;
  byte *unaff_r9;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  undefined2 auStack_48 [2];
  byte *pbStack_44;
  byte *pbStack_40;
  undefined1 auStack_3c [4];
  byte *pbStack_38;
  undefined2 uStack_34;
  
  if ((iRam200bbe4c << 0x1e < 0) && (pcRam200bbe78 != (code *)0x0)) {
    auStack_48[0] = 0;
    pbStack_44 = param_1;
    pbStack_40 = param_2;
    (*pcRam200bbe78)(1,auStack_48);
    return 0;
  }
  if (param_2 == (byte *)0x0) {
    if (iRam200bbf94 != 0) {
      auStack_48[0] = *(undefined2 *)(iRam200bbf94 + 8);
      pbStack_44 = param_2;
      pbStack_40 = param_2;
      (**(code **)(iRam200bbf94 + 0xc))(1,auStack_48);
    }
  }
  else {
    iVar2 = FUN_0c11520c(param_1,param_2,1);
    if (iVar2 != 0) {
      return 3;
    }
    if (iRam200bbf94 != 0) {
      *(byte *)(iRam200bbf94 + 10) = *(byte *)(iRam200bbf94 + 10) & 0xfb;
    }
    bVar10 = 0;
    for (pbVar9 = param_1; pbVar9 != (byte *)0x0; pbVar9 = pbVar8 + pbVar9[1] + uVar4 + uVar12) {
      bVar1 = *pbVar9;
      uVar12 = (uint)pbVar9[1];
      if ((bVar1 & 0x10) == 0) {
        pbVar3 = pbVar9 + 6;
      }
      else {
        pbVar3 = pbVar9 + 3;
      }
      uVar4 = bVar1 & 8;
      bVar13 = (bVar1 & 8) == 0;
      if (bVar13) {
        unaff_r9 = pbVar3;
      }
      uVar7 = bVar1 & 7;
      if (!bVar13) {
        unaff_r9 = pbVar3 + 1;
      }
      pbVar8 = unaff_r9;
      if (uVar12 == 0) {
        pbVar8 = (byte *)0x0;
      }
      uVar11 = (uint)pbVar9[2];
      if ((bVar1 & 0x10) == 0) {
        uVar11 = (uint)pbVar9[3] * 0x10000 + (uint)pbVar9[4] * 0x100 + (uint)pbVar9[5] +
                 uVar11 * 0x1000000;
      }
      if ((bVar1 & 8) != 0) {
        uVar4 = (uint)*pbVar3;
      }
      if (uVar11 == 0) {
        unaff_r9 = (byte *)0x0;
      }
      else {
        unaff_r9 = unaff_r9 + uVar4 + uVar12;
      }
      iVar2 = lb_content(0,uVar7,pbVar8,uVar12,unaff_r9,uVar11);
      if (iVar2 == 0) {
        iVar2 = iRam200bbf94;
      }
      pbVar3 = unaff_r9 + (uVar11 - (int)pbVar9);
      for (; iVar2 != 0; iVar2 = lb_content(iVar2,uVar7,pbVar8,uVar12,unaff_r9,uVar11,pbVar3)) {
        if (-1 < (int)((uint)*(byte *)(iVar2 + 10) << 0x1d)) {
          auStack_48[0] = *(undefined2 *)(iVar2 + 8);
          pbStack_40 = pbVar3;
          if (unaff_r9 == (byte *)0x0) {
            bVar1 = *pbVar9;
            uVar12 = (uint)pbVar9[1];
            if ((int)((uint)bVar1 << 0x1b) < 0) {
              pbVar5 = pbVar9 + 3;
            }
            else {
              pbVar5 = pbVar9 + 6;
            }
            uVar4 = bVar1 & 8;
            pbVar6 = pbVar5;
            if ((bVar1 & 8) != 0) {
              pbVar6 = pbVar5 + 1;
              uVar4 = (uint)*pbVar5;
            }
            pbStack_40 = pbVar6 + (uVar4 - (int)pbVar9);
          }
          bVar1 = *(byte *)(iVar2 + 10);
          pbStack_44 = pbVar9;
          if ((bVar1 & 1) != 0) {
            *(byte *)(iVar2 + 10) = *(byte *)(iVar2 + 10) | 4;
            pbStack_44 = param_1;
            pbStack_40 = param_2;
            bVar10 = bVar1 & 1;
          }
          (**(code **)(iVar2 + 0xc))(1,auStack_48);
        }
      }
      uVar12 = (uint)*pbVar9;
      if ((int)(uVar12 << 0x19) < 0) break;
      uVar4 = (uint)pbVar9[2];
      if ((int)(uVar12 << 0x1b) < 0) {
        pbVar3 = pbVar9 + 3;
      }
      else {
        pbVar3 = pbVar9 + 6;
        uVar4 = (uint)pbVar9[3] * 0x10000 + (uint)pbVar9[4] * 0x100 + (uint)pbVar9[5] +
                uVar4 * 0x1000000;
      }
      uVar12 = uVar12 & 8;
      pbVar8 = pbVar3;
      if ((*pbVar9 & 8) != 0) {
        pbVar8 = pbVar3 + 1;
        uVar12 = (uint)*pbVar3;
      }
    }
    if (bVar10 == 0) {
      auStack_3c[0] = 0;
      uStack_34 = SUB42(param_2,0);
      pbStack_38 = param_1;
      media_data_write_manage_file(9,auStack_3c);
      return 0;
    }
  }
  return 0;
}



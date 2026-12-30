// FUN_0c076750 @ 0xc076750  (thumb)

void FUN_0c076750(byte *param_1,byte *param_2,byte *param_3,int param_4,int *param_5,int *param_6,
                 undefined4 param_7)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint uVar16;
  byte *pbStack_40;
  byte bStack_34;
  undefined1 auStack_33 [3];
  uint uStack_30;
  undefined1 *puStack_2c;
  
  piVar2 = (int *)FUN_0c0735ec(param_7,0x200b7930);
  piVar3 = (int *)FUN_0c0735ec(param_7,0x200b7944);
  (**(code **)(*piVar3 + 0x14))(&bStack_34,piVar3);
  *param_6 = param_4;
  if ((*param_1 == 0x2d) || (pbVar15 = param_1, *param_1 == 0x2b)) {
    uVar4 = (**(code **)(*piVar2 + 0x2c))(piVar2);
    puVar9 = (undefined4 *)*param_6;
    *param_6 = (int)(puVar9 + 1);
    *puVar9 = uVar4;
    pbVar15 = param_1 + 1;
  }
  pbVar6 = pbVar15;
  if ((((int)param_3 - (int)pbVar15 < 2) || (*pbVar15 != 0x30)) || ((pbVar15[1] & 0xdf) != 0x58)) {
    do {
      pbVar14 = pbVar6;
      if (param_3 <= pbVar14) break;
      pbVar6 = pbVar14 + 1;
    } while (*pbVar14 - 0x30 < 10);
  }
  else {
    uVar4 = (**(code **)(*piVar2 + 0x2c))(piVar2);
    puVar9 = (undefined4 *)*param_6;
    pbVar12 = pbVar15 + 2;
    *param_6 = (int)(puVar9 + 1);
    *puVar9 = uVar4;
    uVar4 = (**(code **)(*piVar2 + 0x2c))(piVar2,pbVar15[1]);
    puVar9 = (undefined4 *)*param_6;
    *param_6 = (int)(puVar9 + 1);
    *puVar9 = uVar4;
    pbVar6 = pbVar12;
    do {
      pbVar14 = pbVar6;
      pbVar15 = pbVar12;
      if (param_3 <= pbVar14) break;
      pbVar6 = pbVar14 + 1;
    } while ((*pbVar14 - 0x30 < 10) || ((*pbVar14 & 0xffffffdf) - 0x41 < 6));
  }
  uVar11 = uStack_30;
  if (-1 < (int)((uint)bStack_34 << 0x1f)) {
    uVar11 = (uint)(bStack_34 >> 1);
  }
  if (uVar11 == 0) {
    (**(code **)(*piVar2 + 0x30))(piVar2,pbVar15,pbVar14,*param_6);
    *param_6 = *param_6 + ((int)pbVar14 - (int)pbVar15) * 4;
  }
  else {
    pbVar12 = pbVar15;
    pbVar6 = pbVar14;
    if (pbVar15 != pbVar14) {
      for (; pbVar6 = pbVar6 + -1, pbVar12 < pbVar6; pbVar12 = pbVar12 + 1) {
        bVar1 = *pbVar12;
        *pbVar12 = *pbVar6;
        *pbVar6 = bVar1;
      }
    }
    uVar4 = (**(code **)(*piVar3 + 0x10))(piVar3);
    uVar11 = 0;
    uVar16 = 0;
    pbStack_40 = pbVar15;
    while (pbStack_40 < pbVar14) {
      puVar7 = puStack_2c;
      if (-1 < (int)((uint)bStack_34 << 0x1f)) {
        puVar7 = auStack_33;
      }
      if (((byte)puVar7[uVar11] != 0) && ((byte)puVar7[uVar11] == uVar16)) {
        uVar16 = 0;
        puVar9 = (undefined4 *)*param_6;
        *param_6 = (int)(puVar9 + 1);
        *puVar9 = uVar4;
        uVar8 = uStack_30;
        if (-1 < (int)((uint)bStack_34 << 0x1f)) {
          uVar8 = (uint)(bStack_34 >> 1);
        }
        if (uVar11 < uVar8 - 1) {
          uVar11 = uVar11 + 1;
        }
      }
      uVar5 = (**(code **)(*piVar2 + 0x2c))(piVar2,*pbStack_40);
      puVar9 = (undefined4 *)*param_6;
      *param_6 = (int)(puVar9 + 1);
      uVar16 = uVar16 + 1;
      *puVar9 = uVar5;
      pbStack_40 = pbStack_40 + 1;
    }
    puVar13 = (undefined4 *)(param_4 + ((int)pbVar15 - (int)param_1) * 4);
    puVar9 = (undefined4 *)*param_6;
    if (puVar13 != puVar9) {
      for (; puVar9 = puVar9 + -1, puVar13 < puVar9; puVar13 = puVar13 + 1) {
        uVar4 = *puVar13;
        *puVar13 = *puVar9;
        *puVar9 = uVar4;
      }
    }
  }
  do {
    pbVar15 = pbVar14;
    if (param_3 <= pbVar14) {
LAB_0c076858:
      (**(code **)(*piVar2 + 0x30))(piVar2,pbVar15,param_3,*param_6);
      iVar10 = *param_6 + ((int)param_3 - (int)pbVar15) * 4;
      *param_6 = iVar10;
      if (param_3 != param_2) {
        iVar10 = param_4 + ((int)param_2 - (int)param_1) * 4;
      }
      *param_5 = iVar10;
      FUN_0c0761d8(&bStack_34);
      return;
    }
    pbVar15 = pbVar14 + 1;
    if (*pbVar14 == 0x2e) {
      uVar4 = (**(code **)(*piVar3 + 0xc))(piVar3);
      puVar9 = (undefined4 *)*param_6;
      *param_6 = (int)(puVar9 + 1);
      *puVar9 = uVar4;
      goto LAB_0c076858;
    }
    uVar4 = (**(code **)(*piVar2 + 0x2c))(piVar2);
    puVar9 = (undefined4 *)*param_6;
    *param_6 = (int)(puVar9 + 1);
    *puVar9 = uVar4;
    pbVar14 = pbVar15;
  } while( true );
}



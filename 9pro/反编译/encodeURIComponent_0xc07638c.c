// encodeURIComponent @ 0xc07638c  (thumb)

void encodeURIComponent(byte *param_1,byte *param_2,byte *param_3,int param_4,undefined4 *param_5,
                       int *param_6,undefined4 param_7)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int *piVar4;
  int *piVar5;
  byte *pbVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  byte *pbStack_40;
  byte bStack_34;
  undefined1 auStack_33 [3];
  uint uStack_30;
  undefined1 *puStack_2c;
  
  piVar4 = (int *)FUN_0c0735ec(param_7,0x200b7928);
  piVar5 = (int *)FUN_0c0735ec(param_7,0x200b793c);
  (**(code **)(*piVar5 + 0x14))(&bStack_34,piVar5);
  *param_6 = param_4;
  if ((*param_1 == 0x2d) || (pbVar12 = param_1, *param_1 == 0x2b)) {
    uVar2 = (**(code **)(*piVar4 + 0x1c))(piVar4);
    puVar8 = (undefined1 *)*param_6;
    *param_6 = (int)(puVar8 + 1);
    *puVar8 = uVar2;
    pbVar12 = param_1 + 1;
  }
  pbVar6 = pbVar12;
  if ((((int)param_3 - (int)pbVar12 < 2) || (*pbVar12 != 0x30)) || ((pbVar12[1] & 0xdf) != 0x58)) {
    do {
      pbVar11 = pbVar6;
      if (param_3 <= pbVar11) break;
      pbVar6 = pbVar11 + 1;
    } while (*pbVar11 - 0x30 < 10);
  }
  else {
    uVar2 = (**(code **)(*piVar4 + 0x1c))(piVar4);
    puVar8 = (undefined1 *)*param_6;
    pbVar10 = pbVar12 + 2;
    *param_6 = (int)(puVar8 + 1);
    *puVar8 = uVar2;
    uVar2 = (**(code **)(*piVar4 + 0x1c))(piVar4,pbVar12[1]);
    puVar8 = (undefined1 *)*param_6;
    *param_6 = (int)(puVar8 + 1);
    *puVar8 = uVar2;
    pbVar6 = pbVar10;
    do {
      pbVar11 = pbVar6;
      pbVar12 = pbVar10;
      if (param_3 <= pbVar11) break;
      pbVar6 = pbVar11 + 1;
    } while ((*pbVar11 - 0x30 < 10) || ((*pbVar11 & 0xffffffdf) - 0x41 < 6));
  }
  uVar9 = uStack_30;
  if (-1 < (int)((uint)bStack_34 << 0x1f)) {
    uVar9 = (uint)(bStack_34 >> 1);
  }
  if (uVar9 == 0) {
    (**(code **)(*piVar4 + 0x20))(piVar4,pbVar12,pbVar11,*param_6);
    *param_6 = (int)(pbVar11 + (*param_6 - (int)pbVar12));
  }
  else {
    pbVar10 = pbVar12;
    pbVar6 = pbVar11;
    if (pbVar12 != pbVar11) {
      for (; pbVar6 = pbVar6 + -1, pbVar10 < pbVar6; pbVar10 = pbVar10 + 1) {
        bVar1 = *pbVar10;
        *pbVar10 = *pbVar6;
        *pbVar6 = bVar1;
      }
    }
    uVar2 = (**(code **)(*piVar5 + 0x10))(piVar5);
    uVar9 = 0;
    uVar13 = 0;
    pbStack_40 = pbVar12;
    while (pbStack_40 < pbVar11) {
      puVar8 = puStack_2c;
      if (-1 < (int)((uint)bStack_34 << 0x1f)) {
        puVar8 = auStack_33;
      }
      if (((byte)puVar8[uVar9] != 0) && ((byte)puVar8[uVar9] == uVar13)) {
        uVar13 = 0;
        puVar8 = (undefined1 *)*param_6;
        *param_6 = (int)(puVar8 + 1);
        *puVar8 = uVar2;
        uVar7 = uStack_30;
        if (-1 < (int)((uint)bStack_34 << 0x1f)) {
          uVar7 = (uint)(bStack_34 >> 1);
        }
        if (uVar9 < uVar7 - 1) {
          uVar9 = uVar9 + 1;
        }
      }
      uVar3 = (**(code **)(*piVar4 + 0x1c))(piVar4,*pbStack_40);
      puVar8 = (undefined1 *)*param_6;
      *param_6 = (int)(puVar8 + 1);
      uVar13 = uVar13 + 1;
      *puVar8 = uVar3;
      pbStack_40 = pbStack_40 + 1;
    }
    pbVar12 = pbVar12 + (param_4 - (int)param_1);
    pbVar6 = (byte *)*param_6;
    if (pbVar12 != pbVar6) {
      for (; pbVar6 = pbVar6 + -1, pbVar12 < pbVar6; pbVar12 = pbVar12 + 1) {
        bVar1 = *pbVar12;
        *pbVar12 = *pbVar6;
        *pbVar6 = bVar1;
      }
    }
  }
  do {
    pbVar12 = pbVar11;
    if (param_3 <= pbVar11) {
LAB_0c076490:
      (**(code **)(*piVar4 + 0x20))(piVar4,pbVar12,param_3,*param_6);
      pbVar12 = param_3 + (*param_6 - (int)pbVar12);
      *param_6 = (int)pbVar12;
      if (param_3 != param_2) {
        pbVar12 = param_2 + (param_4 - (int)param_1);
      }
      *param_5 = pbVar12;
      encodeURI(&bStack_34);
      return;
    }
    pbVar12 = pbVar11 + 1;
    if (*pbVar11 == 0x2e) {
      uVar2 = (**(code **)(*piVar5 + 0xc))(piVar5);
      puVar8 = (undefined1 *)*param_6;
      *param_6 = (int)(puVar8 + 1);
      *puVar8 = uVar2;
      goto LAB_0c076490;
    }
    uVar2 = (**(code **)(*piVar4 + 0x1c))(piVar4);
    puVar8 = (undefined1 *)*param_6;
    *param_6 = (int)(puVar8 + 1);
    *puVar8 = uVar2;
    pbVar11 = pbVar12;
  } while( true );
}



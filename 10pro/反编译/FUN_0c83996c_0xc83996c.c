// FUN_0c83996c @ 0xc83996c  (thumb)

undefined4 FUN_0c83996c(int param_1,byte *param_2,byte *param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  byte *pbVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int iVar7;
  code *pcVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined2 uStack_2e;
  int iStack_2c;
  
  pcVar8 = *(code **)(**(int **)(param_1 + 0xc) + 0x28);
  if (pcVar8 == (code *)&UNK_0c898879) {
    iVar2 = (*(int **)(param_1 + 0xc))[0x19];
  }
  else {
    iVar2 = (*pcVar8)();
  }
  bVar1 = *param_2;
  uVar9 = *(undefined4 *)(iVar2 + 0x14);
  if ((bVar1 & 1) == 0) {
    uVar12 = (uint)(bVar1 >> 1);
    uVar10 = uVar12 + 1;
    if (10 < uVar10) goto LAB_0c839b7e;
LAB_0c8399b2:
    uStack_34 = (uVar10 & 0x7f) << 1;
    uStack_30 = 0;
    uStack_2f = 0;
    uStack_2e = 0;
    iStack_2c = 0;
  }
  else {
    uVar12 = *(uint *)(param_2 + 4);
    uVar10 = uVar12 + 1;
    if (0xffffffef < uVar10) {
      uVar9 = heapcheck();
      return uVar9;
    }
    if (uVar10 < 0xb) goto LAB_0c8399b2;
LAB_0c839b7e:
    uVar13 = uVar12 + 0x11 & 0xfffffff0;
    iStack_2c = FUN_0c689664(uVar13);
    uStack_34 = uVar13 | 1;
    bVar1 = *param_2;
    uStack_30 = (undefined1)uVar10;
    uStack_2f = (undefined1)(uVar10 >> 8);
    uStack_2e = (undefined2)(uVar10 >> 0x10);
  }
  iVar2 = iStack_2c;
  if (-1 < (int)(uStack_34 << 0x1f)) {
    iVar2 = (int)&uStack_34 + 1;
  }
  if ((bVar1 & 1) == 0) {
    pbVar5 = param_2 + 1;
  }
  else {
    pbVar5 = *(byte **)(param_2 + 8);
  }
  if (uVar12 != 0) {
    iVar2 = func_0x0c4c7d80(iVar2,pbVar5,uVar12);
  }
  *(undefined1 *)(iVar2 + uVar12) = 0x2f;
  *(undefined1 *)(iVar2 + uVar10) = 0;
  if ((int)((uint)*param_3 << 0x1f) < 0) {
    uVar10 = *(uint *)(param_3 + 4);
    param_3 = *(byte **)(param_3 + 8);
  }
  else {
    uVar10 = (uint)(*param_3 >> 1);
    param_3 = param_3 + 1;
  }
  puVar3 = (uint *)FUN_0c15d1c0(&uStack_34,param_3,uVar10);
  uStack_4c = *puVar3;
  uStack_48 = puVar3[1];
  uStack_44 = puVar3[2];
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  if ((int)(uStack_34 << 0x1f) < 0) {
    FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
  }
  uVar14 = FUN_0c837c8c(param_1,&uStack_4c);
  uVar15 = FUN_0c7d62a8();
  uVar6 = (undefined4)((ulonglong)uVar15 >> 0x20);
  if ((int)uVar15 != 0) {
    uStack_2f = 0;
    uStack_34._1_3_ = (undefined3)uRam2cca27e4;
    uStack_34 = CONCAT31(uStack_34._1_3_,8);
    uStack_30 = (undefined1)((uint)uRam2cca27e4 >> 0x18);
    puVar3 = (uint *)FUN_0c15cf50(&uStack_34,0);
    uStack_40 = *puVar3;
    uStack_3c = puVar3[1];
    uStack_38 = puVar3[2];
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    if ((int)(uStack_34 << 0x1f) < 0) {
      FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
    }
    FUN_0c8591a0(&uStack_34,param_2,&uStack_40);
    iVar2 = iStack_2c;
    if (-1 < (int)(uStack_34 << 0x1f)) {
      iVar2 = (int)&uStack_34 + 1;
    }
    iVar2 = FUN_0c851c0c(iVar2);
    if (iVar2 == 0) {
      if ((int)((uStack_34 & 0xff) << 0x1f) < 0) {
        iVar7 = CONCAT22(uStack_2e,CONCAT11(uStack_2f,uStack_30)) + -1;
        uStack_30 = (undefined1)iVar7;
        uStack_2f = (undefined1)((uint)iVar7 >> 8);
        uStack_2e = (undefined2)((uint)iVar7 >> 0x10);
        iVar2 = iStack_2c;
      }
      else {
        iVar7 = (uStack_34 >> 1 & 0x7f) - 1;
        uStack_34 = CONCAT31(uStack_34._1_3_,(char)iVar7 * '\x02');
        iVar2 = (int)&uStack_34 + 1;
      }
      *(undefined1 *)(iVar2 + iVar7) = 0;
      piVar4 = *(int **)(param_1 + 0xc);
      iVar2 = iStack_2c;
      if (-1 < (int)(uStack_34 << 0x1f)) {
        iVar2 = (int)&uStack_34 + 1;
      }
      if (*(code **)(*piVar4 + 0x40) == (code *)0xc895529) {
        if ((int)((uint)*(byte *)(piVar4 + 0xd) << 0x1f) < 0) {
          iVar7 = piVar4[0xf];
        }
        else {
          iVar7 = (int)piVar4 + 0x35;
        }
      }
      else {
        iVar7 = (**(code **)(*piVar4 + 0x40))();
      }
      uVar14 = FUN_0c851e1c(uVar9,iVar2,iVar7);
      iVar2 = FUN_0c7d6290();
    }
    else {
      piVar4 = *(int **)(param_1 + 0xc);
      iVar2 = iStack_2c;
      if (-1 < (int)((uStack_34 & 0xff) << 0x1f)) {
        iVar2 = (int)&uStack_34 + 1;
      }
      if (*(code **)(*piVar4 + 0x40) == (code *)0xc895529) {
        if ((int)((uint)*(byte *)(piVar4 + 0xd) << 0x1f) < 0) {
          iVar7 = piVar4[0xf];
        }
        else {
          iVar7 = (int)piVar4 + 0x35;
        }
      }
      else {
        iVar7 = (**(code **)(*piVar4 + 0x40))();
      }
      uVar14 = FUN_0c851cdc(uVar9,iVar2,iVar7);
      iVar2 = FUN_0c7d6290();
    }
    if (iVar2 != 0) {
      goto_sport_waiting_page(uVar9);
      if ((int)(uStack_34 << 0x1f) < 0) {
        FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
      }
      if ((int)(uStack_40 << 0x1f) < 0) {
        FUN_0c688864(uStack_38,uStack_40 & 0xfffffffe);
      }
      uVar9 = 0;
      goto joined_r0x0c839c14;
    }
    FUN_0c837d70(param_1,&uStack_4c,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
    uVar6 = extraout_r1;
    if ((int)(uStack_34 << 0x1f) < 0) {
      FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
      uVar6 = extraout_r1_03;
    }
    if ((int)(uStack_40 << 0x1f) < 0) {
      FUN_0c688864(uStack_38,uStack_40 & 0xfffffffe);
      uVar6 = extraout_r1_02;
    }
  }
  uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uStack_34 = 0;
  uVar15 = FUN_0c837ba0(param_1,uVar6,(int)uVar14,uVar11,&uStack_34);
  uVar10 = uStack_44;
  if (-1 < (int)(uStack_4c << 0x1f)) {
    uVar10 = (int)&uStack_4c + 1;
  }
  FUN_0c8381c8(param_1,uVar9,param_4,uVar10,uVar15,uVar10);
  FUN_0c7d63f8(uVar9,extraout_r1_00,(int)uVar14,uVar11);
  FUN_0c7d63f8(uVar9,extraout_r1_01,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
  uVar9 = 1;
joined_r0x0c839c14:
  if (-1 < (int)(uStack_4c << 0x1f)) {
    return uVar9;
  }
  FUN_0c688864(uStack_44,uStack_4c & 0xfffffffe);
  return uVar9;
}



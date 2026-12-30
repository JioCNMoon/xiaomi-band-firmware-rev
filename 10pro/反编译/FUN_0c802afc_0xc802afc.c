// FUN_0c802afc @ 0xc802afc  (thumb)

uint FUN_0c802afc(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5
                 ,undefined4 param_6,int *param_7,int param_8)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 uVar6;
  uint uVar7;
  code *pcVar8;
  undefined4 uVar9;
  uint uVar10;
  uint *puVar11;
  undefined4 unaff_r10;
  uint uVar12;
  uint uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  int iStack_84;
  uint uStack_80;
  undefined4 uStack_70;
  uint uStack_6c;
  uint uStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  int iStack_44;
  uint auStack_40 [2];
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  uVar14 = CONCAT44(param_7,unaff_r10);
  puVar11 = &uStack_70;
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  iVar1 = FUN_0c7d6260(param_2);
  if (iVar1 == 0) {
    param_2 = 0x2cc9a980;
    pcVar8 = (code *)0x187;
    FUN_0c85475c(3,0x2cc960e0,0x2cc9a888,0x187,0x2cc9a980,0x2cc9a8b8,0x2cb343d8,0x2cc9a8a8);
    piVar4 = (int *)FUN_0c124180(0x2cc9a80c,0x187,0);
LAB_0c802e6a:
    (*pcVar8)(piVar4,auStack_40,&uStack_34);
    uVar6 = extraout_r1_02;
  }
  else {
    piVar4 = param_7;
    if (param_7 != (int *)0x0) {
      while (iVar3 = (**(code **)(*piVar4 + 8))(piVar4), iVar3 != 1) {
        piVar2 = (int *)FUN_0c7f833c(piVar4);
        if ((piVar4 == piVar2) || (piVar4 = (int *)FUN_0c7f833c(piVar4), piVar4 == (int *)0x0))
        goto LAB_0c802df0;
      }
      uVar15 = FUN_0c7e3d34();
      if ((int)uVar15 != 0) {
        uVar14 = FUN_0c7d7130(param_2,(int)((ulonglong)uVar15 >> 0x20),param_5,param_6,0x2cc4dacc);
        if ((int)uVar14 == 0) {
          iVar3 = FUN_0c7d7130(param_2,(int)((ulonglong)uVar14 >> 0x20),param_5,param_6,0x2cc9aa08);
          if (iVar3 != 0) {
            uVar10 = 0;
            if ((int)((uint)*(byte *)(param_1 + 0x4c) << 0x1f) < 0) goto LAB_0c802f14;
            uStack_64 = *(uint *)(param_1 + 0x4c);
            uStack_60 = *(uint *)(param_1 + 0x50);
            iStack_5c = *(int *)(param_1 + 0x54);
            goto LAB_0c802ca0;
          }
        }
        else {
          if ((int)((uint)*(byte *)(param_1 + 0x40) << 0x1f) < 0) {
            uVar10 = *(uint *)(param_1 + 0x44);
            iVar1 = *(int *)(param_1 + 0x48);
            if (uVar10 < 0xb) {
              uStack_4c = CONCAT31(uStack_4c._1_3_,(char)(uVar10 << 1));
              iVar3 = (int)&uStack_4c + 1;
            }
            else {
              if (0xffffffef < uVar10) goto LAB_0c802f10;
              uVar12 = uVar10 + 0x10 & 0xfffffff0;
              iVar3 = FUN_0c689664(uVar12);
              uStack_4c = uVar12 | 1;
              uStack_48 = uVar10;
              iStack_44 = iVar3;
            }
            func_0x0c4c7d80(iVar3,iVar1,uVar10 + 1);
          }
          else {
            uStack_4c = *(uint *)(param_1 + 0x40);
            uStack_48 = *(uint *)(param_1 + 0x44);
            iStack_44 = *(int *)(param_1 + 0x48);
          }
          auStack_40[0] = 0;
          FUN_0c7ff970(&uStack_34,&uStack_4c,auStack_40);
          if ((int)(uStack_70 << 0x1f) < 0) {
            FUN_0c688864(uStack_68,uStack_70 & 0xfffffffe);
          }
          uStack_70 = uStack_34;
          uStack_6c = uStack_30;
          uStack_68 = uStack_2c;
          if ((int)(auStack_40[0] << 0x1f) < 0) {
            FUN_0c688864(uStack_38,auStack_40[0] & 0xfffffffe);
          }
          if ((int)(uStack_4c << 0x1f) < 0) {
            FUN_0c688864(iStack_44,uStack_4c & 0xfffffffe);
          }
        }
        goto LAB_0c802bc8;
      }
    }
LAB_0c802df0:
    FUN_0c85475c(3,0x2cc9a248,0x2cc9a230,0x9d,param_7);
    uVar14 = CONCAT44(0x2cb343d8,piVar4);
    uVar9 = 0x2cc9a8b8;
    param_2 = 0x2cc9a9c4;
    FUN_0c85475c(3,0x2cc960e0,0x2cc9a888,0x18a,0x2cc9a9c4,0x2cc9a8b8,0x2cb343d8,0x2cc9a748);
    FUN_0c124180(0x2cc9a80c,0x18a,0);
    uVar6 = extraout_r1_00;
LAB_0c802e2a:
    uVar15 = common_settings_ecb(uVar9,uVar6,puVar11,iVar1);
    uVar6 = (undefined4)((ulonglong)uVar15 >> 0x20);
    FUN_0c7f970c(param_4,uVar6,(int)uVar15,uVar6);
    uVar6 = extraout_r1_01;
  }
LAB_0c802c50:
  FUN_0c7d63f8(param_2,uVar6,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
  uVar10 = 1;
  goto LAB_0c802c5c;
LAB_0c802bc8:
  uVar10 = uStack_68;
  if (-1 < (int)(uStack_70 << 0x1f)) {
    uVar10 = (int)&uStack_70 + 1;
  }
  uVar14 = heartrate_measure_cb(param_2,uVar10);
  uVar10 = (uint)((ulonglong)uVar14 >> 0x20);
  puVar11 = (uint *)0x0;
  iVar1 = 3;
  param_4 = FUN_0c8027f0(param_2,uVar10,(int)uVar14,uVar10,param_3,param_4,param_5,param_6,0,3);
  if (param_4 == 0) {
    uVar10 = uStack_68;
    if (-1 < (int)(uStack_70 << 0x1f)) {
      uVar10 = (int)&uStack_70 + 1;
    }
    FUN_0c85475c(1,0x2cc9aa18,0x2cc9a888,0x1aa,uVar10);
    uVar6 = extraout_r1;
    goto LAB_0c802c50;
  }
  piVar4 = *(int **)(param_8 + 0x10);
  auStack_40[0] = param_4;
  uStack_34 = param_1;
  if (piVar4 != (int *)0x0) {
    pcVar8 = *(code **)(*piVar4 + 0x18);
    if (pcVar8 != (code *)&UNK_0c8bf1bd) goto LAB_0c802e6a;
    uVar9 = *(undefined4 *)(piVar4[1] + 8);
    *(uint *)(param_4 + 0x2c) = *(uint *)(param_4 + 0x2c) & 0xfffff0ff | 0x200;
    FUN_0c7f8370(param_1,param_4);
    uVar15 = FUN_0c7d62a8(0,3);
    uVar6 = (undefined4)((ulonglong)uVar15 >> 0x20);
    if ((int)uVar15 != 0) goto LAB_0c802c50;
    goto LAB_0c802e2a;
  }
LAB_0c802f10:
  do {
    heapcheck();
LAB_0c802f14:
    uVar12 = *(uint *)(param_1 + 0x50);
    uVar6 = *(undefined4 *)(param_1 + 0x54);
    if (uVar12 < 0xb) {
      uStack_64 = CONCAT31(uStack_64._1_3_,(char)(uVar12 << 1));
      iVar3 = (int)&uStack_64 + 1;
    }
    else {
      if (0xffffffef < uVar12) goto LAB_0c802f10;
      uVar7 = uVar12 + 0x10 & 0xfffffff0;
      iVar3 = FUN_0c689664(uVar7);
      uStack_64 = uVar7 | 1;
      uStack_60 = uVar12;
      iStack_5c = iVar3;
    }
    func_0x0c4c7d80(iVar3,uVar6,uVar12 + 1);
LAB_0c802ca0:
    uVar12 = FUN_0c15d314(&uStack_64,0x2f,0);
    iVar3 = FUN_0c15d7d4(&uStack_64,0x2f,0xffffffff);
    if ((uVar12 == 0xffffffff) || (iVar3 == -1)) {
      FUN_0c85475c(3,0x2cc9a0ec,0x2cc9a888,0x196);
      goto LAB_0c802ee2;
    }
    uStack_80 = uStack_64 & 1;
    if ((uStack_64 & 1) == 0) {
      uVar7 = uStack_64 >> 1 & 0x7f;
      if (uVar12 <= uVar7) {
        uVar7 = uVar12;
      }
      iStack_84 = (int)&uStack_64 + 1;
    }
    else {
      uVar7 = uStack_60;
      if (uVar12 <= uStack_60) {
        uVar7 = uVar12;
      }
      iStack_84 = iStack_5c;
      if (0xffffffef < uVar7) goto LAB_0c802f10;
    }
    if (uVar7 < 0xb) {
      uStack_58 = CONCAT31(uStack_58._1_3_,(char)(uVar7 << 1));
      iVar3 = (int)&uStack_58 + 1;
      if (uVar7 != 0) goto LAB_0c803004;
    }
    else {
      uVar13 = uVar7 + 0x10 & 0xfffffff0;
      iVar3 = FUN_0c689664(uVar13);
      uStack_58 = uVar13 | 1;
      uStack_80 = uStack_64 & 1;
      uStack_54 = uVar7;
      iStack_50 = iVar3;
LAB_0c803004:
      iVar3 = func_0x0c4c7d80(iVar3,iStack_84);
    }
    *(undefined1 *)(iVar3 + uVar7) = 0;
    uVar12 = uVar12 + 1;
    if (uStack_80 == 0) {
      if ((byte)uStack_64 >> 1 < uVar12) goto LAB_0c802f10;
      uVar7 = (uint)((byte)uStack_64 >> 1);
      iVar3 = (int)&uStack_64 + 1;
    }
    else {
      uVar7 = uStack_60;
      iVar3 = iStack_5c;
      if (uStack_60 < uVar12) goto LAB_0c802f10;
    }
    uVar7 = uVar7 - uVar12;
  } while (0xffffffef < uVar7);
  if (uVar7 < 0xb) {
    uStack_4c = CONCAT31(uStack_4c._1_3_,(char)uVar7 * '\x02');
    iVar5 = (int)&uStack_4c + 1;
    if (uVar7 != 0) goto LAB_0c802fca;
  }
  else {
    uVar13 = uVar7 + 0x10 & 0xfffffff0;
    iVar5 = FUN_0c689664(uVar13);
    uStack_4c = uVar13 | 1;
    uStack_48 = uVar7;
    iStack_44 = iVar5;
LAB_0c802fca:
    func_0x0c4c7d80(iVar5,uVar12 + iVar3);
  }
  *(undefined1 *)(iVar5 + uVar7) = 0;
  iVar1 = FUN_0c83996c(*(undefined4 *)(iVar1 + 0x100),&uStack_58,&uStack_4c,(int)uVar15);
  if (iVar1 != 0) {
    auStack_40[0] = 0;
    FUN_0c7ff970(&uStack_34,auStack_40,&uStack_64);
    if ((int)(uStack_70 << 0x1f) < 0) {
      FUN_0c688864(uStack_68,uStack_70 & 0xfffffffe);
    }
    uVar7 = uStack_2c;
    uVar12 = uStack_30;
    uVar10 = auStack_40[0];
    *puVar11 = uStack_34;
    puVar11[1] = uVar12;
    puVar11[2] = uVar7;
    if ((int)(uVar10 << 0x1f) < 0) {
      FUN_0c688864(uStack_38,auStack_40[0] & 0xfffffffe);
    }
    if ((int)(uStack_4c << 0x1f) < 0) {
      FUN_0c688864(iStack_44,uStack_4c & 0xfffffffe);
    }
    if ((int)(uStack_58 << 0x1f) < 0) {
      FUN_0c688864(iStack_50,uStack_58 & 0xfffffffe);
    }
    if ((int)(uStack_64 << 0x1f) < 0) {
      FUN_0c688864(iStack_5c,uStack_64 & 0xfffffffe);
    }
    goto LAB_0c802bc8;
  }
  if ((int)(uStack_4c << 0x1f) < 0) {
    FUN_0c688864(iStack_44,uStack_4c & 0xfffffffe);
  }
  if ((int)(uStack_58 << 0x1f) < 0) {
    FUN_0c688864(iStack_50,uStack_58 & 0xfffffffe);
  }
LAB_0c802ee2:
  if ((int)(uStack_64 << 0x1f) < 0) {
    FUN_0c688864(iStack_5c,uStack_64 & 0xfffffffe);
  }
LAB_0c802c5c:
  if (-1 < (int)(uStack_70 << 0x1f)) {
    return uVar10;
  }
  FUN_0c688864(uStack_68,uStack_70 & 0xfffffffe);
  return uVar10;
}



// FUN_0c9ff460 @ 0xc9ff460  (thumb)

undefined4
FUN_0c9ff460(undefined4 param_1,undefined4 param_2,int param_3,undefined1 *param_4,
            undefined4 *param_5,char param_6,undefined4 *param_7)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  short sVar8;
  uint uVar9;
  undefined4 uVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint *puVar13;
  byte *pbVar14;
  undefined1 *puVar15;
  undefined4 uVar16;
  byte *pbVar17;
  byte *pbVar18;
  undefined8 uVar19;
  uint uStack_280;
  uint uStack_278;
  undefined4 uStack_268;
  undefined2 uStack_264;
  undefined2 uStack_262;
  undefined4 uStack_260;
  byte abStack_25c [2];
  undefined2 uStack_25a;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 auStack_238 [66];
  undefined4 auStack_130 [67];
  
  abStack_25c[1] = (char)param_1 * '\x04' + 3;
  uStack_258 = 0;
  uStack_254 = 0;
  uStack_250 = 0;
  uStack_24c = 0;
  uStack_248 = 0;
  uStack_244 = 0;
  uStack_240 = 0;
  uStack_23c = 0;
  uStack_268 = 0;
  uStack_260 = 0;
  uStack_262 = 0;
  abStack_25c[0] = 0;
  uStack_25a = 0;
  uStack_264 = (ushort)abStack_25c[1] << 8;
  func_0x0ca00c08(auStack_238,0,0x108);
  if (param_3 == 0) {
    uVar16 = 100;
    uStack_280 = 100;
    iVar3 = FUN_0c9fea4c(0);
  }
  else {
    uVar16 = 0x72;
    uStack_280 = 0x72;
    iVar3 = FUN_0c9fea4c(0);
  }
  if (iVar3 != 0) {
    FUN_0c130d20(6,0x2ccbd5d8,0x2cdc4070);
    return 0xffffffff;
  }
  FUN_0c130d20(6,0x2ccbd60c,0x2cdc4070,0x2ccbd604,param_1);
  FUN_0c130d20(6,0x2ccbd630,0x2cdc4070,0x2ccbd604,param_2);
  FUN_0c130d20(6,0x2ccbd654,0x2cdc4070,0x2ccbd604,uVar16);
  FUN_0c130d20(6,0x2ccbd674,0x2cdc4070,0x2ccbd604,param_6);
  FUN_0c130d20(6,0x2ccbd698,0x2cdc4070,0x2ccbd604,*(undefined4 *)(param_4 + 0xc));
  FUN_0c130d20(6,0x2ccbd6c0,0x2cdc4070,0x2ccbd604,*(undefined4 *)(param_4 + 8));
  FUN_0c130d20(6,0x2ccbd6f0,0x2cdc4070,0x2ccbd604,param_4[6]);
  FUN_0c130d20(6,0x2ccbd728,0x2cdc4070,0x2ccbd604,*param_4,param_4[1],param_4[2],param_4[3],
               param_4[4],param_4[5]);
  FUN_0c130d20(6,0x2ccbd768,0x2cdc4070,0x2ccbd604,param_5[7]);
  FUN_0c130d20(6,0x2ccbd794,0x2cdc4070,0x2ccbd604,param_5[6]);
  FUN_0c130d20(6,0x2ccbd7c4,0x2cdc4070,0x2ccbd604,param_5[5]);
  FUN_0c130d20(6,0x2ccbd7ec,0x2cdc4070,0x2ccbd604,*param_5,param_5[1],param_5[2],param_5[3],
               param_5[4]);
  uStack_264 = CONCAT11(uStack_264._1_1_,'a' - param_4[6]);
  uStack_260 = CONCAT22(uStack_260._2_2_,uStack_264);
  FUN_0c9feb6c(&uStack_260,2);
  uVar9 = (uint)uStack_264._1_1_;
  FUN_0c130d20(6,0x2ccbd828,0x2cdc4070,(byte)uStack_264,uVar9,(char)uStack_262,uStack_262._1_1_);
  if (uStack_262._1_1_ == '\0') {
    if ((char)uStack_262 == '\0') {
      if (uStack_264._1_1_ == '\0') {
        if ((byte)uStack_264 == 0) {
          sVar8 = 4;
        }
        else {
          sVar8 = 3;
        }
      }
      else {
        sVar8 = 2;
      }
    }
    else {
      sVar8 = 1;
    }
  }
  else {
    sVar8 = 0;
  }
  puVar4 = (undefined4 *)binary_parse_get_widget(&uStack_264,4 - sVar8);
  if (puVar4 == (undefined4 *)0x0) {
    FUN_0c130d20(6,0x2ccbd84c,0x2cdc4070);
    return 0xffffffff;
  }
  func_0x0ca01220(auStack_238,*puVar4,*(undefined2 *)(puVar4 + 1));
  car_ctrl_navi_on_vibrate_end(puVar4);
  uVar5 = FUN_0ca00028(auStack_238,4);
  uVar19 = FUN_0ca00028(param_4,6);
  uVar16 = (undefined4)((ulonglong)uVar19 >> 0x20);
  FUN_0c9ff0e8(&uStack_258,uVar16,(int)uVar19,uVar16);
  FUN_0c9ff1d8(&uStack_258,*(uint *)(param_4 + 0xc) ^ uVar5,0);
  pbVar11 = (byte *)&uStack_268;
  pbVar12 = (byte *)&uStack_248;
  pbVar14 = (byte *)&uStack_240;
  do {
    pbVar17 = pbVar11 + 1;
    bVar2 = *pbVar11;
    bVar1 = FUN_0c9ff15c(&uStack_258,bVar2,0);
    *pbVar12 = bVar1 ^ bVar2;
    bVar1 = FUN_0c9feaf0(uStack_258);
    bVar2 = FUN_0c9febac(bVar2);
    *pbVar14 = bVar2 ^ bVar1;
    pbVar11 = pbVar17;
    pbVar12 = pbVar12 + 1;
    pbVar14 = pbVar14 + 1;
  } while (pbVar17 != (byte *)&uStack_264);
  uVar5 = FUN_0c9ff260(uVar5,0x20);
  pbVar14 = (byte *)((int)&uStack_244 + 3);
  pbVar12 = (byte *)((int)&uStack_240 + 3);
  pbVar11 = (byte *)((int)&uStack_248 + 3);
  do {
    uVar5 = FUN_0c9ff260(uVar5,8);
    bVar2 = FUN_0c9ff15c(&uStack_258,0);
    pbVar11 = pbVar11 + 1;
    *pbVar11 = bVar2 ^ (byte)uVar5;
    bVar2 = FUN_0c9feaf0(uStack_258);
    bVar1 = FUN_0c9febac(uVar5 & 0xff);
    pbVar12 = pbVar12 + 1;
    *pbVar12 = bVar1 ^ bVar2;
  } while (pbVar11 != pbVar14);
  puVar4 = (undefined4 *)FUN_0c9ff39c(&uStack_248,0x40,&uStack_240,8);
  if (puVar4 == (undefined4 *)0x0) {
    FUN_0c130d20(6,0x2cc19d84,0x2cdc4070,0x2ccbd884);
    return 0xffffffff;
  }
  auStack_238[0] = *(undefined4 *)*puVar4;
  car_ctrl_navi_on_vibrate_end();
  uStack_278 = FUN_0c9ff260(uVar5,0x20);
  uVar5 = FUN_0c9ff1d8(&uStack_258,0);
  uVar6 = FUN_0ca00028(auStack_238,4);
  if (uStack_278 != (uVar5 ^ uVar6)) {
    FUN_0c130d20(6,0x2ccbd89c,0x2cdc4070,0x2ccbd604);
    return 1;
  }
  if (uStack_280 != 100) {
    if (param_5[7] == 0) {
      uRam201411b0 = uRam201411b0 + 1;
    }
    if (uRam201411b0 != 0) {
      uStack_280 = 0;
      do {
        pbVar11 = (byte *)&uStack_250;
        pbVar12 = (byte *)&uStack_260;
        pbVar17 = abStack_25c;
        do {
          bVar2 = FUN_0c9ff15c(&uStack_258,0);
          *pbVar17 = bVar2 ^ *pbVar12;
          bVar2 = FUN_0c9feaf0(uStack_258);
          pbVar18 = pbVar12 + 1;
          bVar1 = FUN_0c9febac(*pbVar12);
          *pbVar11 = bVar1 ^ bVar2;
          pbVar11 = pbVar11 + 1;
          pbVar12 = pbVar18;
          pbVar17 = pbVar17 + 1;
        } while (pbVar18 != abStack_25c);
        puVar4 = (undefined4 *)FUN_0c9ff39c(abStack_25c,0x20,&uStack_250,8);
        if (puVar4 == (undefined4 *)0x0) goto LAB_0c9ffd58;
        auStack_238[0] = *(undefined4 *)*puVar4;
        car_ctrl_navi_on_vibrate_end();
        uVar19 = FUN_0ca00028(param_4,6);
        uVar16 = (undefined4)((ulonglong)uVar19 >> 0x20);
        FUN_0c9ff0e8(&uStack_258,uVar16,(int)uVar19,uVar16);
        uVar9 = FUN_0ca00028(auStack_238,4);
        uVar5 = FUN_0ca00028(auStack_238,4);
        uVar5 = FUN_0c9ff1d8(&uStack_258,*(uint *)(param_4 + 0xc) ^ uVar5,1);
        pbVar11 = (byte *)&uStack_240;
        pbVar12 = (byte *)&uStack_268;
        pbVar17 = (byte *)&uStack_248;
        do {
          pbVar18 = pbVar12 + 1;
          bVar2 = *pbVar12;
          bVar1 = FUN_0c9ff15c(&uStack_258,bVar2,0);
          *pbVar17 = bVar1 ^ bVar2;
          bVar1 = FUN_0c9feaf0(uStack_258);
          bVar2 = FUN_0c9febac(bVar2);
          *pbVar11 = bVar2 ^ bVar1;
          pbVar11 = pbVar11 + 1;
          pbVar12 = pbVar18;
          pbVar17 = pbVar17 + 1;
        } while (pbVar18 != (byte *)&uStack_264);
        uVar9 = FUN_0c9ff260(uVar5 ^ uVar9,0x20);
        pbVar12 = (byte *)((int)&uStack_240 + 3);
        pbVar11 = (byte *)((int)&uStack_248 + 3);
        do {
          uVar9 = FUN_0c9ff260(uVar9,8);
          bVar2 = FUN_0c9ff15c(&uStack_258,0);
          pbVar11 = pbVar11 + 1;
          *pbVar11 = bVar2 ^ (byte)uVar9;
          bVar2 = FUN_0c9feaf0(uStack_258);
          bVar1 = FUN_0c9febac(uVar9 & 0xff);
          pbVar12 = pbVar12 + 1;
          *pbVar12 = bVar1 ^ bVar2;
        } while (pbVar11 != pbVar14);
        puVar4 = (undefined4 *)FUN_0c9ff39c(&uStack_248,0x40,&uStack_240,8);
        if (puVar4 == (undefined4 *)0x0) goto LAB_0c9ffd2e;
        auStack_238[0] = *(undefined4 *)*puVar4;
        car_ctrl_navi_on_vibrate_end();
        uStack_278 = FUN_0c9ff260(uVar9,0x20);
        uVar9 = FUN_0c9ff1d8(&uStack_258,0);
        uVar5 = FUN_0ca00028(auStack_238,4);
        if (uStack_278 != (uVar9 ^ uVar5)) {
          FUN_0c130d20(6,0x2ccbda1c,0x2cdc4070,0x2ccbd604);
          return 0xffffffff;
        }
        uStack_280 = uStack_280 + 1;
      } while (uStack_280 < uRam201411b0);
    }
    uStack_264 = CONCAT11((char)param_2,'a' - param_6);
    uStack_260 = CONCAT22(uStack_260._2_2_,uStack_264);
    FUN_0c9feb6c(&uStack_260,2);
    pbVar11 = (byte *)&uStack_260;
    pbVar12 = abStack_25c;
    pbVar14 = (byte *)&uStack_250;
    do {
      bVar2 = FUN_0c9ff15c(&uStack_258,0);
      *pbVar12 = *pbVar11 ^ bVar2;
      bVar2 = FUN_0c9feaf0(uStack_258);
      pbVar17 = pbVar11 + 1;
      bVar1 = FUN_0c9febac(*pbVar11);
      *pbVar14 = bVar1 ^ bVar2;
      pbVar11 = pbVar17;
      pbVar12 = pbVar12 + 1;
      pbVar14 = pbVar14 + 1;
    } while (pbVar17 != abStack_25c);
    puVar4 = (undefined4 *)FUN_0c9ff39c(pbVar17,0x20,&uStack_250,8);
    if (puVar4 != (undefined4 *)0x0) {
      uVar16 = (*pcRam20128d50)(0);
      FUN_0c130d20(6,0x2ccbd91c,0x2cdc4070,uVar16);
      auStack_238[0] = *(undefined4 *)*puVar4;
      auStack_130[0] = *(undefined4 *)puVar4[4];
      car_ctrl_navi_on_vibrate_end(puVar4);
      FUN_0c130d20(6,0x2ccbda58,0x2cdc4070);
      FUN_0c130d20(6,0x2ccbda74,0x2cdc4070);
      uVar16 = FUN_0ca00028(auStack_238,4);
      puVar15 = (undefined1 *)((int)param_7 + 0xf);
      puVar4 = auStack_238;
      pbVar11 = (byte *)auStack_130;
      do {
        iVar3 = FUN_0c9febac(*(undefined1 *)puVar4);
        iVar3 = iVar3 - (uint)*pbVar11;
        if (iVar3 != 0) {
          iVar3 = 1;
        }
        puVar15 = puVar15 + 1;
        *puVar15 = (char)iVar3;
        puVar4 = (undefined4 *)((int)puVar4 + 1);
        pbVar11 = pbVar11 + 1;
      } while (puVar15 != (undefined1 *)((int)param_7 + 0x12));
      *param_7 = param_5[5];
      uVar10 = param_5[7];
      param_7[3] = uVar16;
      param_7[1] = uVar10;
      param_7[2] = uStack_278;
      return 0;
    }
LAB_0c9ffd58:
    FUN_0c130d20(6,0x2ccbda04,0x2cdc4070,0x2ccbd604,0x2ccbd884);
    return 0xffffffff;
  }
  uRam201411b0 = 0;
  if (param_5[6] != 0) {
    uVar5 = 0;
    do {
      pbVar11 = (byte *)&uStack_250;
      pbVar12 = (byte *)&uStack_260;
      pbVar17 = abStack_25c;
      do {
        bVar2 = FUN_0c9ff15c(&uStack_258,0);
        *pbVar17 = bVar2 ^ *pbVar12;
        bVar2 = FUN_0c9feaf0(uStack_258);
        pbVar18 = pbVar12 + 1;
        bVar1 = FUN_0c9febac(*pbVar12);
        *pbVar11 = bVar1 ^ bVar2;
        pbVar11 = pbVar11 + 1;
        pbVar12 = pbVar18;
        pbVar17 = pbVar17 + 1;
      } while (pbVar18 != abStack_25c);
      puVar4 = (undefined4 *)FUN_0c9ff39c(abStack_25c,0x20,&uStack_250,8);
      if (puVar4 == (undefined4 *)0x0) {
LAB_0c9ffd2e:
        FUN_0c130d20(6,0x2ccbd8c8,0x2cdc4070,0x2ccbd604,0x2ccbd884);
        return 0xffffffff;
      }
      auStack_238[0] = *(undefined4 *)*puVar4;
      car_ctrl_navi_on_vibrate_end();
      uVar19 = FUN_0ca00028(param_4,6);
      uVar16 = (undefined4)((ulonglong)uVar19 >> 0x20);
      FUN_0c9ff0e8(&uStack_258,uVar16,(int)uVar19,uVar16);
      uVar6 = FUN_0ca00028(auStack_238,4);
      uVar7 = FUN_0ca00028(auStack_238,4);
      uVar7 = FUN_0c9ff1d8(&uStack_258,*(uint *)(param_4 + 0xc) ^ uVar7,1);
      uVar16 = FUN_0c9fea4c(uStack_278,uVar7 ^ uVar6);
      param_5[uVar5] = uVar16;
      pbVar11 = (byte *)&uStack_240;
      pbVar12 = (byte *)&uStack_268;
      pbVar17 = (byte *)&uStack_248;
      do {
        pbVar18 = pbVar12 + 1;
        bVar2 = *pbVar12;
        bVar1 = FUN_0c9ff15c(&uStack_258,bVar2,0);
        *pbVar17 = bVar2 ^ bVar1;
        bVar1 = FUN_0c9feaf0(uStack_258);
        bVar2 = FUN_0c9febac(bVar2);
        *pbVar11 = bVar2 ^ bVar1;
        pbVar11 = pbVar11 + 1;
        pbVar12 = pbVar18;
        pbVar17 = pbVar17 + 1;
      } while (pbVar18 != (byte *)&uStack_264);
      uVar6 = FUN_0c9ff260(uVar7 ^ uVar6,0x20);
      pbVar12 = (byte *)((int)&uStack_240 + 3);
      pbVar11 = (byte *)((int)&uStack_248 + 3);
      do {
        uVar6 = FUN_0c9ff260(uVar6,8);
        bVar2 = FUN_0c9ff15c(&uStack_258,0);
        pbVar11 = pbVar11 + 1;
        *pbVar11 = bVar2 ^ (byte)uVar6;
        bVar2 = FUN_0c9feaf0(uStack_258);
        bVar1 = FUN_0c9febac(uVar6 & 0xff);
        pbVar12 = pbVar12 + 1;
        *pbVar12 = bVar1 ^ bVar2;
      } while (pbVar11 != pbVar14);
      puVar4 = (undefined4 *)FUN_0c9ff39c(&uStack_248,0x40,&uStack_240,8);
      if (puVar4 == (undefined4 *)0x0) goto LAB_0c9ffd2e;
      auStack_238[0] = *(undefined4 *)*puVar4;
      car_ctrl_navi_on_vibrate_end();
      uStack_278 = FUN_0c9ff260(uVar6,0x20);
      uVar6 = FUN_0c9ff1d8(&uStack_258,0);
      uVar7 = FUN_0ca00028(auStack_238,4);
      if (uStack_278 != (uVar6 ^ uVar7)) {
        FUN_0c130d20(6,0x2ccbd8e0,0x2cdc4070);
        return 0xffffffff;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)param_5[6]);
  }
  uVar16 = (*pcRam20128d50)(0);
  FUN_0c130d20(6,0x2ccbd91c,0x2cdc4070,uVar16);
  uVar5 = (uint)param_5[6] >> 1;
  func_0x0ca01380(param_5,param_5[6],4,&UNK_0cabf291);
  if ((int)(param_5[6] << 0x1f) < 0) {
    param_5[5] = param_5[uVar5];
  }
  else {
    uVar16 = param_5[uVar5 - 1];
    param_5[5] = uVar16;
    if (param_5[6] == 0) goto LAB_0c9ffcca;
  }
  uVar5 = 0;
  puVar13 = param_5 + -1;
  do {
    puVar13 = puVar13 + 1;
    uVar9 = *puVar13;
    FUN_0c130d20(6,0x2ccbd94c,0x2cdc4070,uVar5,uVar9);
    uVar5 = uVar5 + 1;
  } while (uVar5 < (uint)param_5[6]);
  uVar16 = param_5[5];
LAB_0c9ffcca:
  FUN_0c130d20(6,0x2ccbd978,0x2cdc4070,uVar16,uVar9);
  FUN_0c130d20(6,0x2ccbd9a0,0x2cdc4070,param_5[6]);
  FUN_0c130d20(6,0x2ccbd9d4,0x2cdc4070,param_5[7]);
  return 0;
}



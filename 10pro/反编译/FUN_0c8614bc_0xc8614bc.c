// FUN_0c8614bc @ 0xc8614bc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c8614bc(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  
  *param_1 = _FUN_0c8616cc;
  param_1[1] = 0;
  puVar4 = (undefined4 *)FUN_0c689664(0x10);
  *(undefined1 *)((int)puVar4 + 0xe) = 0;
  param_1[4] = puVar4;
  param_1[5] = 0x1e;
  uVar3 = uRam2cb85dbc;
  uVar2 = uRam2cb85db8;
  uVar1 = uRam2cb85db4;
  *puVar4 = uRam2cb85db0;
  puVar4[1] = uVar1;
  puVar4[2] = uVar2;
  *(undefined2 *)(puVar4 + 3) = uVar3;
  param_1[2] = 0x11;
  param_1[3] = 0xe;
  uStack_3c = 0;
  puStack_30 = (undefined4 *)FUN_0c689664(0x10);
  *(undefined2 *)(puStack_30 + 3) = uVar3;
  *(undefined1 *)((int)puStack_30 + 0xe) = 0;
  uVar2 = uRam2cb85db8;
  uVar1 = uRam2cb85db4;
  *puStack_30 = uRam2cb85db0;
  puStack_30[1] = uVar1;
  puStack_30[2] = uVar2;
  auStack_38 = (undefined1  [4])0x11;
  uStack_34 = 0xe;
  uStack_2c = 0x1e;
  iVar5 = FUN_0c8611c0(param_1,&uStack_3c);
  if (iVar5 != 0) goto LAB_0c86152c;
  func_0x0c4c9520(&puStack_54,0,0xc);
  puVar4 = puStack_30;
  if (-1 < (int)auStack_38 << 0x1f) {
    puVar4 = (undefined4 *)(auStack_38 + 1);
  }
  uStack_4c = uStack_3c;
  uStack_50 = uStack_2c;
  uVar7 = uStack_2c >> 0x10;
  puStack_54 = puVar4;
  if ((int)(uStack_2c << 0xe) < 0) {
    uVar7 = func_0x0c4c85b0(puVar4,uStack_2c,uVar7);
    if (uVar7 < 0xb) {
      uStack_48 = CONCAT31(uStack_48._1_3_,(char)(uVar7 << 1));
      iVar5 = (int)&uStack_48 + 1;
      if (uVar7 != 0) goto LAB_0c861696;
    }
    else {
      uVar6 = uVar7 + 0x10 & 0xfffffff0;
      iVar5 = FUN_0c689664(uVar6);
      uStack_48 = uVar6 | 1;
      uStack_44 = uVar7;
      iStack_40 = iVar5;
LAB_0c861696:
      iVar5 = func_0x0c4c7d80(iVar5,puVar4,uVar7);
    }
    *(undefined1 *)(iVar5 + uVar7) = 0;
    if ((int)(uStack_48 << 0x1f) < 0) {
      if (uStack_44 == 0xe) {
LAB_0c86163a:
        iVar5 = FUN_0c15da8c(&uStack_48,0,0xffffffff,0x2cb85db0,0xe);
        if ((int)(uStack_48 << 0x1f) < 0) {
          FUN_0c688864(iStack_40,uStack_48 & 0xfffffffe);
        }
        uVar7 = uStack_50 >> 0x10;
        if (iVar5 == 0) {
          uVar7 = uVar7 & 0xfffd;
          uVar6 = uStack_50 & 0xffff;
          puStack_54 = (undefined4 *)0x2cb85dc0;
          uStack_50 = CONCAT22((short)uVar7,(undefined2)uStack_50);
        }
        else {
          uVar6 = uStack_50 & 0xffff;
        }
      }
      else {
        FUN_0c688864(iStack_40,uStack_48 & 0xfffffffe);
        uVar6 = uStack_50 & 0xffff;
        uVar7 = uStack_50 >> 0x10;
      }
    }
    else {
      if ((byte)uStack_48 >> 1 == 0xe) goto LAB_0c86163a;
      uVar6 = uStack_50 & 0xffff;
      uVar7 = uStack_50 >> 0x10;
    }
  }
  else {
    uVar6 = uStack_2c & 0xffff;
  }
  if (uVar6 == 0) {
    uVar6 = 0x1e;
    uStack_50 = CONCAT22(uStack_50._2_2_,0x1e);
  }
  iVar5 = FUN_0c7a03b0(puStack_54,uVar6,uVar7);
  if ((iVar5 == 0) || (iVar5 == 0x2cce1734)) {
    FUN_0c9089b4(1,0x2cbaa270,0x2cca59dc,puStack_54,uStack_50 & 0xffff,uStack_50 >> 0x10);
    FUN_0c9089b4(1,0x2cbaa270,0x2cca5a08,0x2cb85db0);
    iVar5 = FUN_0c7a03b0(0x2cb85db0,uStack_50 & 0xffff,uStack_50._2_2_);
    if (iVar5 != 0) goto LAB_0c861586;
    FUN_0c9089b4(2,0x2cbaa270,0x2cca5a28);
  }
  else {
LAB_0c861586:
    if (param_1[1] != 0) {
      FUN_0c7a0478();
    }
    param_1[1] = 0;
    FUN_0c15d974(param_1 + 2,0x2cb31d9c);
    *(undefined2 *)(param_1 + 5) = (undefined2)uStack_50;
    *(undefined2 *)((int)param_1 + 0x16) = 0;
    param_1[1] = iVar5;
    FUN_0c15daf8(param_1 + 2,auStack_38);
    *(undefined2 *)((int)param_1 + 0x16) = uStack_2c._2_2_;
  }
  if (((uint)auStack_38 & 1) == 0) {
    return param_1;
  }
LAB_0c86152c:
  FUN_0c688864(puStack_30,(uint)auStack_38 & 0xfffffffe);
  return param_1;
}



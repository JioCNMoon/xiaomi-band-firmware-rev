// FUN_0c8616cc @ 0xc8616cc  (thumb)

undefined4 * FUN_0c8616cc(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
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
  undefined4 uStack_24;
  
  uStack_24 = *(undefined4 *)(param_4 + unaff_r7);
  puVar4 = (undefined4 *)
           (uint)*(byte *)((uint)*(ushort *)
                                  (unaff_r5 + (uint)*(ushort *)(param_2 + *(byte *)(unaff_r6 * 2)))
                          + unaff_r7);
  *puVar4 = 0x2cdb0ecc;
  puVar4[1] = 0;
  puVar5 = (undefined4 *)FUN_0c689664(0x10,param_2,&LAB_0c8618a4);
  puVar4[5] = 0x1e;
  *(undefined1 *)((int)puVar5 + 0xe) = 0;
  puVar4[4] = puVar5;
  uVar3 = uRam2cb85dbc;
  uVar2 = uRam2cb85db8;
  uVar1 = uRam2cb85db4;
  *puVar5 = uRam2cb85db0;
  puVar5[1] = uVar1;
  puVar5[2] = uVar2;
  *(undefined2 *)(puVar5 + 3) = uVar3;
  puVar4[2] = 0x11;
  puVar4[3] = 0xe;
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
  uStack_2c = param_2 & 0xffff;
  iVar6 = FUN_0c8611c0(puVar4,&uStack_3c);
  if (iVar6 != 0) goto LAB_0c861762;
  func_0x0c4c9520(&puStack_54,0,0xc);
  puVar5 = puStack_30;
  if (-1 < (int)auStack_38 << 0x1f) {
    puVar5 = (undefined4 *)(auStack_38 + 1);
  }
  uStack_4c = uStack_3c;
  uStack_50 = uStack_2c;
  uVar8 = uStack_2c >> 0x10;
  puStack_54 = puVar5;
  if ((int)(uStack_2c << 0xe) < 0) {
    uVar8 = func_0x0c4c85b0(puVar5,uStack_2c,uVar8);
    if (uVar8 < 0xb) {
      uStack_48 = CONCAT31(uStack_48._1_3_,(char)(uVar8 << 1));
      iVar6 = (int)&uStack_48 + 1;
      if (uVar8 != 0) goto LAB_0c8618cc;
    }
    else {
      uVar7 = uVar8 + 0x10 & 0xfffffff0;
      iVar6 = FUN_0c689664(uVar7);
      uStack_48 = uVar7 | 1;
      uStack_44 = uVar8;
      iStack_40 = iVar6;
LAB_0c8618cc:
      iVar6 = func_0x0c4c7d80(iVar6,puVar5,uVar8);
    }
    *(undefined1 *)(iVar6 + uVar8) = 0;
    if ((int)(uStack_48 << 0x1f) < 0) {
      if (uStack_44 == 0xe) {
LAB_0c861870:
        iVar6 = FUN_0c15da8c(&uStack_48,0,0xffffffff,0x2cb85db0,0xe);
        if ((int)(uStack_48 << 0x1f) < 0) {
          FUN_0c688864(iStack_40,uStack_48 & 0xfffffffe);
        }
        uVar8 = uStack_50 >> 0x10;
        if (iVar6 == 0) {
          uVar8 = uVar8 & 0xfffd;
          uVar7 = uStack_50 & 0xffff;
          puStack_54 = (undefined4 *)0x2cb85dc0;
          uStack_50 = CONCAT22((short)uVar8,(undefined2)uStack_50);
        }
        else {
          uVar7 = uStack_50 & 0xffff;
        }
      }
      else {
        FUN_0c688864(iStack_40,uStack_48 & 0xfffffffe);
        uVar7 = uStack_50 & 0xffff;
        uVar8 = uStack_50 >> 0x10;
      }
    }
    else {
      if ((byte)uStack_48 >> 1 == 0xe) goto LAB_0c861870;
      uVar7 = uStack_50 & 0xffff;
      uVar8 = uStack_50 >> 0x10;
    }
  }
  else {
    uVar7 = uStack_2c & 0xffff;
  }
  if (uVar7 == 0) {
    uVar7 = 0x1e;
    uStack_50 = CONCAT22(uStack_50._2_2_,0x1e);
  }
  iVar6 = FUN_0c7a03b0(puStack_54,uVar7,uVar8);
  if ((iVar6 == 0) || (iVar6 == 0x2cce1734)) {
    FUN_0c9089b4(1,0x2cbaa270,0x2cca59dc,puStack_54,uStack_50 & 0xffff,uStack_50 >> 0x10);
    FUN_0c9089b4(1,0x2cbaa270,0x2cca5a08,0x2cb85db0);
    iVar6 = FUN_0c7a03b0(0x2cb85db0,uStack_50 & 0xffff,uStack_50._2_2_);
    if (iVar6 != 0) goto LAB_0c8617bc;
    FUN_0c9089b4(2,0x2cbaa270,0x2cca5a28);
  }
  else {
LAB_0c8617bc:
    if (puVar4[1] != 0) {
      FUN_0c7a0478();
    }
    puVar4[1] = 0;
    FUN_0c15d974(puVar4 + 2,0x2cb31d9c);
    *(undefined2 *)(puVar4 + 5) = (undefined2)uStack_50;
    *(undefined2 *)((int)puVar4 + 0x16) = 0;
    puVar4[1] = iVar6;
    FUN_0c15daf8(puVar4 + 2,auStack_38);
    *(undefined2 *)((int)puVar4 + 0x16) = uStack_2c._2_2_;
  }
  if (((uint)auStack_38 & 1) == 0) {
    return puVar4;
  }
LAB_0c861762:
  FUN_0c688864(puStack_30,(uint)auStack_38 & 0xfffffffe);
  return puVar4;
}



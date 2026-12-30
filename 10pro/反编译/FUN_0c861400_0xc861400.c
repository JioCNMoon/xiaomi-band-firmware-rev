// FUN_0c861400 @ 0xc861400  (thumb)

undefined4 * FUN_0c861400(undefined4 *param_1,undefined4 param_2,undefined2 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  int iStack_28;
  undefined2 uStack_24;
  undefined2 uStack_22;
  
  *param_1 = 0x2cdb0ecc;
  param_1[1] = 0;
  puVar4 = (undefined4 *)FUN_0c689664(0x10);
  param_1[2] = 0x11;
  param_1[3] = 0xe;
  *(undefined1 *)((int)puVar4 + 0xe) = 0;
  uStack_34 = 0;
  param_1[4] = puVar4;
  param_1[5] = 0x1e;
  uVar2 = uRam2cb85db8;
  uVar1 = uRam2cb85db0;
  puVar4[1] = uRam2cb85db4;
  uVar3 = uRam2cb85dbc;
  *puVar4 = uVar1;
  puVar4[2] = uVar2;
  *(undefined2 *)(puVar4 + 3) = uVar3;
  uVar5 = func_0x0c4c85b0(param_2);
  if (uVar5 < 0xb) {
    uStack_30 = CONCAT31(uStack_30._1_3_,(char)(uVar5 << 1));
    iVar6 = (int)&uStack_30 + 1;
    if (uVar5 == 0) goto LAB_0c861454;
  }
  else {
    uVar7 = uVar5 + 0x10 & 0xfffffff0;
    iVar6 = FUN_0c689664(uVar7);
    uStack_30 = uVar7 | 1;
    uStack_2c = uVar5;
    iStack_28 = iVar6;
  }
  iVar6 = func_0x0c4c8db0(iVar6,param_2,uVar5);
LAB_0c861454:
  *(undefined1 *)(iVar6 + uVar5) = 0;
  uStack_22 = 0;
  uStack_24 = param_3;
  FUN_0c86124c(param_1,&uStack_34);
  if (-1 < (int)(uStack_30 << 0x1f)) {
    return param_1;
  }
  FUN_0c688864(iStack_28,uStack_30 & 0xfffffffe);
  return param_1;
}



// FUN_0c8613ec @ 0xc8613ec  (thumb)

undefined4 * FUN_0c8613ec(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint uVar8;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  int iStack_28;
  undefined2 uStack_24;
  undefined2 uStack_22;
  
  puVar4 = (undefined4 *)
           (uint)*(byte *)((uint)*(ushort *)
                                  (unaff_r5 +
                                  (uint)*(ushort *)(param_2 + (uint)*(byte *)(unaff_r6 * 2))) +
                          unaff_r7);
  *puVar4 = 0x2cdb0ecc;
  puVar4[1] = 0;
  puVar5 = (undefined4 *)FUN_0c689664(0x10);
  puVar4[2] = 0x11;
  puVar4[3] = 0xe;
  *(undefined1 *)((int)puVar5 + 0xe) = 0;
  uStack_34 = 0;
  puVar4[4] = puVar5;
  puVar4[5] = 0x1e;
  uVar2 = uRam2cb85db8;
  uVar1 = uRam2cb85db0;
  puVar5[1] = uRam2cb85db4;
  uVar3 = uRam2cb85dbc;
  *puVar5 = uVar1;
  puVar5[2] = uVar2;
  *(undefined2 *)(puVar5 + 3) = uVar3;
  uVar6 = func_0x0c4c85b0(param_2);
  if (uVar6 < 0xb) {
    uStack_30 = CONCAT31(uStack_30._1_3_,(char)(uVar6 << 1));
    iVar7 = (int)&uStack_30 + 1;
    if (uVar6 == 0) goto LAB_0c861454;
  }
  else {
    uVar8 = uVar6 + 0x10 & 0xfffffff0;
    iVar7 = FUN_0c689664(uVar8);
    uStack_30 = uVar8 | 1;
    uStack_2c = uVar6;
    iStack_28 = iVar7;
  }
  iVar7 = func_0x0c4c8db0(iVar7,param_2,uVar6);
LAB_0c861454:
  *(undefined1 *)(iVar7 + uVar6) = 0;
  uStack_24 = 0x15b0;
  uStack_22 = 0;
  FUN_0c86124c(puVar4,&uStack_34);
  if (-1 < (int)(uStack_30 << 0x1f)) {
    return puVar4;
  }
  FUN_0c688864(iStack_28,uStack_30 & 0xfffffffe);
  return puVar4;
}



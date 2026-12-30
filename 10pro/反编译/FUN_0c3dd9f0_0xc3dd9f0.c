// FUN_0c3dd9f0 @ 0xc3dd9f0  (thumb)

void FUN_0c3dd9f0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  switch(*(undefined1 *)(param_2 + 10)) {
  case 2:
    FUN_0c360e74(param_1,0x2ccf2e2c,0x19,0);
    FUN_0c360e74(param_1,0x2ccf2efc,0x19,0);
    FUN_0c6e50f4(*(undefined4 *)(*(int *)(param_1 + 0x20) + 4));
    FUN_0c229650(**(undefined4 **)(param_1 + 0x20));
    if (*(int *)(param_1 + 0x20) != 0) {
      FUN_0c688864(*(int *)(param_1 + 0x20),0x24);
    }
    *(undefined4 *)(param_1 + 0x20) = 0;
    FUN_0c130d20(6,0x2cb7869c,0x2cb7f520,*(undefined2 *)(param_2 + 8));
    return;
  case 3:
    if (*(int *)(param_1 + 0x20) != 0) {
      FUN_0c688864(*(int *)(param_1 + 0x20),0x24);
    }
    puVar1 = (undefined4 *)FUN_0c689664(0x24);
    if (puVar1 != (undefined4 *)0x0) {
      func_0x0c4c8980(puVar1,0,0x24);
      *puVar1 = 0xffffffff;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      puVar1[6] = 0;
      puVar1[7] = 0;
    }
    *(undefined4 **)(param_1 + 0x20) = puVar1;
    uVar4 = (uint)*(ushort *)(param_2 + 8);
    uVar5 = uVar4 - 0xb & 0xffff;
    uVar6 = uVar5;
    if (3 < uVar5) {
      uVar6 = 0;
    }
    *(ushort *)(puVar1 + 2) = *(ushort *)(param_2 + 8);
    if (uVar5 < 4) {
      uVar4 = 0x2cd17c5c;
    }
    uStack_34 = CONCAT22(uStack_34._2_2_,0x1900);
    if (uVar5 < 4) {
      uVar6 = (uint)*(byte *)(uVar4 + uVar6);
    }
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)uVar6);
    uVar3 = FUN_0c6e3fa0(uStack_34);
    puVar1[1] = uVar3;
    uStack_30 = 0;
    puVar1 = *(undefined4 **)(param_1 + 0x20);
    uVar3 = FUN_0c22965c(0x2cd11314,0,&uStack_30,1,0);
    *puVar1 = uVar3;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    FUN_0c141fe0(1,&uStack_30);
    uVar7 = FUN_0c67de50(uStack_30,uStack_2c);
    uVar8 = FUN_0c67ddd8(uStack_28);
    uVar8 = _fusion_center_update_image((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x41cdcd65);
    fusion_center_subscribe_all
              ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar8,(int)((ulonglong)uVar8 >> 0x20)
              );
    uVar3 = FUN_0c67e49c();
    *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x20) = uVar3;
    iVar2 = FUN_0c39d68c();
    if (*(short *)(iVar2 + 4) == 0xe) {
      uVar3 = 0x2ccf2efc;
    }
    else {
      uVar3 = 0x2ccf2e2c;
    }
    store_demo(param_1,uVar3,0x19,200000,0);
    FUN_0c130d20(6,0x2cb785ac,0x2cb7f520,*(undefined2 *)(param_2 + 8));
    break;
  case 5:
    iVar2 = FUN_0c39d68c();
    if (*(short *)(iVar2 + 4) == 0xe) {
      uVar3 = 0x2ccf2efc;
    }
    else {
      uVar3 = 0x2ccf2e2c;
    }
    demostrate(param_1,uVar3,0x19,0);
    FUN_0c130d20(6,0x2cb78654,0x2cb7f520,*(undefined2 *)(param_2 + 8));
    return;
  case 6:
    iVar2 = FUN_0c39d68c();
    if (*(short *)(iVar2 + 4) == 0xe) {
      uVar3 = 0x2ccf2efc;
    }
    else {
      uVar3 = 0x2ccf2e2c;
    }
    store_demo(param_1,uVar3,0x19,200000,0);
    FUN_0c130d20(6,0x2cb7868c,0x2cb7f520,*(undefined2 *)(param_2 + 8));
    return;
  }
  return;
}



// FUN_0c4f21a0 @ 0xc4f21a0  (thumb)

void FUN_0c4f21a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uStack_5c;
  undefined4 uStack_54;
  undefined4 auStack_50 [4];
  int iStack_40;
  int iStack_38;
  int iStack_34;
  
  uVar8 = FUN_0c4c16a4(*(undefined4 *)(param_1 + 0x10));
  uVar5 = (undefined4)((ulonglong)uVar8 >> 0x20);
  uVar9 = FUN_0c4c16a4(*(undefined4 *)(param_1 + 0x10),uVar5,(int)uVar8,uVar5,0x2cbef4a4);
  uVar7 = (undefined4)((ulonglong)uVar9 >> 0x20);
  uVar10 = FUN_0c4c0550(*(undefined4 *)(param_1 + 0x10),uVar7,(int)uVar9,uVar7);
  uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
  if ((int)uVar10 == 0) {
    FUN_0ca4ef40(6,0,0x2cc24664,0x2cc24658,0x10e);
    FUN_0c4c1044(*(undefined4 *)(param_1 + 0x10),extraout_r1_00,(int)uVar9,uVar7);
    uVar9 = FUN_0c4c1718(*(undefined4 *)(param_1 + 0x10));
    uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
  }
  uVar7 = (undefined4)((ulonglong)uVar9 >> 0x20);
  uStack_5c = (undefined4)uVar9;
  iVar2 = FUN_0c4f0eec(*(undefined4 *)(param_1 + 0x10),uVar4,param_3,param_4);
  if ((iVar2 != 0) && (uVar9 = FUN_0c4c0f0c(uStack_5c,uVar7), (int)uVar9 == 0)) {
    if (param_5 == '\0') {
      uVar9 = FUN_0c4c6464(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar9 >> 0x20),uStack_5c
                           ,uVar7);
      uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
      uVar10 = FUN_0c4c1a20(*(undefined4 *)(iVar2 + 0x10),uVar4,(int)uVar9,uVar4);
      *(undefined8 *)(iVar2 + 0x18) = uVar10;
      FUN_0c4c1044(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar10 >> 0x20),(int)uVar9,uVar4
                  );
    }
    else {
      uVar9 = FUN_0c4c1a20(*(undefined4 *)(iVar2 + 0x10));
      *(undefined8 *)(iVar2 + 0x18) = uVar9;
    }
  }
  FUN_0c4c0444(auStack_50,*(undefined4 *)(param_1 + 0x10),uStack_5c,uVar7);
  while (uVar9 = FUN_0c4c04a8(auStack_50), uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20),
        (int)uVar9 != 0) {
    while( true ) {
      if (iStack_34 == 0) {
        iStack_34 = FUN_0c4c1b0c(auStack_50[0],*(undefined4 *)(iStack_40 + iStack_38 * 8 + 4));
      }
      iVar1 = iStack_34;
      iVar3 = FUN_0c530d2c(iStack_34);
      if (iVar3 != 0) break;
      uStack_54 = *(undefined4 *)(iStack_40 + iStack_38 * 8 + 4);
      uVar4 = FUN_0c4f20cc(iVar2,&uStack_54);
      uVar9 = FUN_0c4c1adc(*(undefined4 *)(param_1 + 0x10),0xc4f0fe5,0x2cc24694,0,10,uVar4);
      uVar10 = FUN_0c4c1adc(*(undefined4 *)(param_1 + 0x10),0xc4f1035,0x2cc246a0,0,0xb,uVar4);
      uVar6 = *(undefined4 *)(iStack_40 + iStack_38 * 8 + 4);
      FUN_0c4c16c4(*(undefined4 *)(param_1 + 0x10),uVar6,param_3,param_4,uVar6,uVar4,uVar9,uVar10,
                   0x1d00);
      uVar9 = FUN_0c4c04a8(auStack_50);
      uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
      if ((int)uVar9 == 0) goto LAB_0c4f229c;
    }
    FUN_0ca4ef40(3,0,0x2cc246ac,0x2cc24658,0x12f,iVar1);
  }
LAB_0c4f229c:
  FUN_0c4c1044(*(undefined4 *)(param_1 + 0x10),uVar4,(int)uVar8,uVar5);
  FUN_0c4c1044(*(undefined4 *)(param_1 + 0x10),extraout_r1,uStack_5c,uVar7);
  FUN_0c4c051c(auStack_50);
  return;
}



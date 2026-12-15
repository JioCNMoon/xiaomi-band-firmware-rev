// FUN_0c4f0d30 @ 0xc4f0d30  (thumb)

void FUN_0c4f0d30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 auStack_50 [4];
  int iStack_40;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar7 = 0x2cc24240;
  uVar5 = FUN_0c4c16a4(*(undefined4 *)(param_1 + 0x10));
  uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
  FUN_0c4c0444(auStack_50,*(undefined4 *)(param_1 + 0x10),(int)uVar5,uVar3,uVar7);
LAB_0c4f0d5c:
  do {
    iVar1 = FUN_0c4c04a8(auStack_50);
    if (iVar1 == 0) {
      FUN_0c4c1044(*(undefined4 *)(param_1 + 0x10),param_1,(int)uVar5,uVar3);
      FUN_0c4c051c(auStack_50);
      return;
    }
    if (iStack_34 == 0) {
      iStack_34 = FUN_0c4c1b0c(auStack_50[0],*(undefined4 *)(iStack_40 + iStack_38 * 8 + 4));
    }
    iVar1 = iStack_34;
    puVar4 = (undefined4 *)0x2cdb953c;
    do {
      puVar4 = puVar4 + 1;
      iVar2 = func_0x0c597140(*puVar4,iVar1);
      if (iVar2 == 0) goto LAB_0c4f0d5c;
    } while (puVar4 != (undefined4 *)0x2cdb9558);
    uVar6 = func_0x0c597140(iVar1,0x2cc242d4);
    if (((int)uVar6 != 0) &&
       (uVar6 = FUN_0c4c1004(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar6 >> 0x20),
                             uStack_30,uStack_2c), (int)uVar6 != 0)) {
      uVar7 = param_4;
      uVar6 = FUN_0c4c268c(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar6 >> 0x20),uStack_30
                           ,uStack_2c,param_3,param_4);
      FUN_0c4c16b4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar6 >> 0x20),param_3,param_4,
                   iVar1,uVar7,uVar6,7);
    }
  } while( true );
}



// FUN_0c4cc604 @ 0xc4cc604  (thumb)

void FUN_0c4cc604(undefined4 param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  undefined1 *puVar13;
  byte bVar14;
  uint uVar15;
  int iStack_a0;
  int iStack_9c;
  undefined4 uStack_78;
  undefined1 auStack_70 [4];
  int iStack_6c;
  undefined1 auStack_68 [32];
  int aiStack_48 [9];
  
  uVar15 = 0;
  uVar1 = FUN_0c40a6c4(param_1,0x2cc124d0,0,0,0);
  func_0x0c4c9188(uVar1,2,0,0);
  uVar1 = FUN_0c512f40(uVar1);
  func_0x0c4c9188(uVar1,7,0x10,0);
  uVar2 = FUN_0c9a7244(param_1);
  func_0x0c4c89c0(uVar2,0,0);
  func_0x0c4c7c60(uVar2,0,0);
  func_0x0c4c80a0(uVar2,0,0);
  func_0x0c4c93c0(uVar2,0,0);
  func_0x0c4c83f8(uVar2,0,0);
  func_0x0c4c8770(uVar2,0,0);
  func_0x0c4c8628(uVar2,0x150,0x1a8);
  func_0x0c4c93c0(uVar2,0x20,0);
  func_0x0c4c80a0(uVar2,0,0);
  func_0x0c4c9188(uVar2,2,0,0x38);
  uVar1 = func_0x0c4c8f30(uVar2);
  FUN_0c3ff898(uVar1,0x2010ce2c,0xff,0);
  func_0x0c4c8a70(uVar1,0xffffff,0);
  uVar3 = FUN_0c4cc2c4(*param_2,0);
  func_0x0c4c9490(uVar1,uVar3);
  func_0x0c4c8420(uVar1,0x130);
  func_0x0c4c9188(uVar1,2,0,0);
  FUN_0c988364(uVar1,auStack_70);
  iStack_a0 = iStack_6c;
  func_0x0c4c8980(auStack_68,0,0x20);
  uVar3 = uRam2cd27714;
  uVar1 = uRam2cd27710;
  uVar12 = *(ushort *)(param_2 + 2) / 0x3c;
  uVar4 = FUN_0c125c54(uRam2cd27710,uRam2cd27714,uVar12,(uint)*(ushort *)(param_2 + 2) * -0x77777777
                      );
  FUN_0c12a8bc(auStack_68,0x20,uVar4,uVar12);
  uVar4 = func_0x0c4c8f30(uVar2);
  FUN_0c3ff898(uVar4,0x2010ce74,0xff,0);
  func_0x0c4c8a70(uVar4,0xffffff,0);
  func_0x0c4c9490(uVar4,auStack_68);
  func_0x0c4c8420(uVar4,0x130);
  func_0x0c4c9188(uVar4,2,0,iStack_a0);
  FUN_0c988364(uVar4,auStack_70);
  iStack_a0 = iStack_a0 + iStack_6c + 0x14;
  uVar4 = func_0x0c4c8f30(uVar2);
  FUN_0c3ff898(uVar4,0x2010ce2c,0xff,0);
  func_0x0c4c8a70(uVar4,0x999999,0);
  uVar5 = FUN_0c125c38(0x2cbb5234);
  func_0x0c4c9490(uVar4,uVar5);
  func_0x0c4c8420(uVar4,0x130);
  func_0x0c4c9188(uVar4,2,0,iStack_a0);
  FUN_0c988364(uVar4,auStack_70);
  iStack_a0 = iStack_a0 + iStack_6c + 8;
  uVar4 = func_0x0c4c8f30(uVar2);
  FUN_0c3ff898(uVar4,0x2010ce74,0xff,0);
  func_0x0c4c8a70(uVar4,0xffffff,0);
  uVar5 = FUN_0c4cc2c4(*param_2,1);
  func_0x0c4c9490(uVar4,uVar5);
  func_0x0c4c8420(uVar4,0x130);
  func_0x0c4c9188(uVar4,2,0,iStack_a0);
  FUN_0c988364(uVar4,auStack_70);
  iVar6 = iStack_6c;
  uVar4 = func_0x0c4c8f30(uVar2);
  FUN_0c3ff898(uVar4,0x2010cf28,0xff,0);
  func_0x0c4c8a70(uVar4,0x999999,0);
  uVar5 = FUN_0c4cb714();
  func_0x0c4c9490(uVar4,uVar5);
  iStack_a0 = iVar6 + 0x14 + iStack_a0;
  func_0x0c4c8420(uVar4,0x130);
  func_0x0c4c9188(uVar4,2,0,iStack_a0);
  FUN_0c988364(uVar4,auStack_70);
  iStack_a0 = iStack_6c + 8 + iStack_a0;
  if (param_2[8] != '\0') {
    bVar14 = 0;
    puVar13 = param_2;
    do {
      iVar6 = FUN_0c4cb63c(puVar13[0xc]);
      if (iVar6 == 0) {
        uVar15 = (uint)(byte)puVar13[0xc];
        FUN_0c130d20(3,0x2cbb4c8c,0x2cb7aa24,0x2cd28134,uVar15);
LAB_0c4cca86:
        FUN_0c130d20(3,0x2cbb5250,0x2cb7aa24,0x2cd28144,uVar15);
      }
      else {
        iVar7 = Keyboard(0x2010cf10);
        iStack_9c = *(int *)(iVar7 + 0xc);
        iVar7 = FUN_0c4caffc(uVar2,0);
        iVar8 = FUN_0c3fb858();
        if (iVar8 == 9) {
          iStack_9c = iStack_9c + 10;
        }
        func_0x0c4c8628(iVar7,0x150,iStack_9c);
        uStack_78 = CONCAT22(CONCAT11(uStack_78._3_1_,*(undefined1 *)(iVar6 + 6)),
                             *(undefined2 *)(iVar6 + 4));
        func_0x0c4c8a70(iVar7,uStack_78,0);
        FUN_0c3ff898(iVar7,0x2010cf10,0xff,0);
        func_0x0c4c91b0(iVar7,0x10);
        func_0x0c4c8980(aiStack_48,0,0x20);
        uVar12 = *(ushort *)(puVar13 + 0xe) / 0x3c;
        uVar4 = FUN_0c125c54(uVar1,uVar3,uVar12,(uint)*(ushort *)(puVar13 + 0xe) * -0x77777777);
        FUN_0c12a8bc(aiStack_48,0x20,uVar4,uVar12);
        uVar4 = func_0x0c4c8f30(iVar7);
        func_0x0c4c9490(uVar4,aiStack_48);
        func_0x0c4c8a70(uVar4,0x999999,0);
        uVar5 = func_0x0c4c9448(uVar4,0,0x5a);
        uVar9 = func_0x0c4c9448(uVar4,0,0x5b);
        uVar10 = func_0x0c4c85b0(aiStack_48);
        iVar8 = func_0x0c4c8c18(aiStack_48,uVar10,uVar5,uVar9);
        iVar8 = 0x130 - iVar8;
        if (iVar8 < 100) {
          iVar8 = 100;
        }
        uVar5 = func_0x0c4c8f30(iVar7);
        iVar11 = FUN_0c3fb858();
        if (iVar11 == 9) {
          func_0x0c4c80e8(uVar5,iStack_9c);
          func_0x0c4c80e8(uVar4,iStack_9c);
        }
        func_0x0c4c9188(uVar4,8,0xfffffff0,0);
        func_0x0c4c9490(uVar5,*(undefined4 *)(iVar6 + 0xc));
        func_0x0c4c8420(uVar5,iVar8);
        func_0x0c4c8bf8(uVar5,3);
        func_0x0c4c9188(uVar5,7,0x10,0);
        func_0x0c4c8a70(uVar5,0xe5e5e5,0);
        iVar6 = FUN_0c3fb834();
        if (iVar6 != 0) {
          __proto__(iVar7);
        }
        if (iVar7 == 0) goto LAB_0c4cca86;
        func_0x0c4c9188(iVar7,2,0,iStack_a0);
        aiStack_48[0] = func_0x0c4c9448(iVar7,0,2);
        iStack_a0 = iStack_a0 + aiStack_48[0] + 8;
      }
      bVar14 = bVar14 + 1;
      puVar13 = puVar13 + 0xc;
    } while (bVar14 < (byte)param_2[8]);
  }
  return;
}



// FUN_0c4c0930 @ 0xc4c0930  (thumb)

void FUN_0c4c0930(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined4 uStack_54;
  
  puVar9 = *(undefined4 **)(param_1 + 8);
  if (puVar9 != (undefined4 *)0x0) {
    uVar11 = puVar9[4];
    uVar12 = puVar9[5];
    uVar1 = *(undefined1 *)(puVar9 + 2);
    uVar13 = *puVar9;
    uVar8 = puVar9[2];
    uVar10 = puVar9[3];
    uVar4 = puVar9[4];
    uVar7 = puVar9[5];
    FUN_0c130d20(6,0x2cbb2244,0x2cb7aa24,0x2cd272ac,uVar1);
    iVar5 = FUN_0c4ba2a4();
    if (iVar5 != 0) {
      uVar6 = FUN_0c4ba58c(10);
      uVar2 = FUN_0c4ba58c(1);
      uVar3 = FUN_0c4ba58c(2);
      uVar14 = FUN_0c4ba58c(3);
      uRam200d4918 = 0;
      FUN_0c4bb1a8(0xf,uVar6,uVar3,uStack_54,uVar14,uVar2);
      uRam200d4918 = 1;
    }
    FUN_0c4ba698(4,uVar13,uVar1,0,2);
    FUN_0c4ba698(4,uVar13,uVar11,uVar12,3);
    FUN_0c4bb1a8(10,uVar13,uVar8,uVar10,uVar4,uVar7,4);
    return;
  }
  FUN_0c130d20(4,0x2cbb2224,0x2cb7aa24,0x2cd272ac);
  return;
}



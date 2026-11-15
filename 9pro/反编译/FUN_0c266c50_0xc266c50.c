// FUN_0c266c50 @ 0xc266c50  (thumb)

void FUN_0c266c50(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined4 uStack_54;
  
  puVar11 = *(undefined4 **)(param_1 + 8);
  if (puVar11 == (undefined4 *)0x0) {
    func_0x0c06b0e8(4,0x2c6b6094,0x2c6bf31a,0x2c6b6b67);
  }
  else {
    uVar12 = puVar11[4];
    uVar13 = puVar11[5];
    uVar8 = puVar11[2];
    uVar9 = puVar11[3];
    uVar4 = puVar11[4];
    uVar7 = puVar11[5];
    uVar1 = *(undefined1 *)(puVar11 + 2);
    uVar10 = *puVar11;
    func_0x0c06b0e8(6,0x2c6b60b4,0x2c6bf31a,0x2c6b6b67,uVar1);
    iVar5 = func_0x0c2606c8();
    if (iVar5 != 0) {
      uVar6 = func_0x0c2606ac(0xc);
      uVar2 = func_0x0c2606ac(1);
      uVar3 = func_0x0c2606ac(2);
      uVar14 = func_0x0c2606ac(3);
      uRam200a6487 = 0;
      FUN_0c266104(0xf,uVar6,uVar3,uStack_54,uVar14,uVar2);
      uRam200a6487 = 1;
    }
    func_0x0c260dd4(4,uVar10,uVar1,0,2);
    func_0x0c260dd4(4,uVar10,uVar12,uVar13,3);
    FUN_0c266104(10,uVar10,uVar8,uVar9,uVar4,uVar7,4);
  }
  return;
}



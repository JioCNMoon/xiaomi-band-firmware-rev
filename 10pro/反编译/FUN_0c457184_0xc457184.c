// FUN_0c457184 @ 0xc457184  (thumb)

void FUN_0c457184(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int iStack_80;
  undefined *puStack_7c;
  undefined *puStack_6c;
  int iStack_64;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  
  iVar8 = *(int *)(param_1 + 0x8b4);
  if (iVar8 == 0) {
    func_0x0c4c8930(&iStack_80);
    uStack_50 = 200;
    iStack_64 = param_1;
    iVar1 = func_0x0c4c7a60(param_3);
    iVar2 = func_0x0c4c7a60(param_2);
    puVar5 = *(undefined4 **)(param_2 + 0x18);
    puVar7 = *(undefined4 **)(param_3 + 0x18);
    uVar6 = puVar5[3];
    uVar15 = puVar5[1];
    uVar14 = puVar5[2];
    uVar3 = *puVar5;
    uVar9 = *puVar7;
    uVar11 = puVar7[1];
    iVar13 = 0;
    if (iVar1 < iVar2) {
      iVar1 = iVar1 + 1;
      if (iVar1 <= iVar2) {
        iVar13 = 0;
        do {
          iStack_80 = func_0x0c4c86e0(param_1,iVar1);
          uVar10 = **(undefined4 **)(iStack_80 + 0x18);
          uVar12 = (*(undefined4 **)(iStack_80 + 0x18))[1];
          puStack_7c = &UNK_0c516a91;
          uStack_58 = 0x80000000;
          puStack_6c = (undefined *)iVar8;
          uStack_5c = uVar10;
          uStack_54 = uVar9;
          func_0x0c4c7ce0(&iStack_80);
          puStack_6c = &UNK_0c5168e1;
          uStack_58 = 0x80000000;
          puStack_7c = &UNK_0c516ac5;
          uStack_5c = uVar12;
          uStack_54 = uVar11;
          func_0x0c4c7ce0(&iStack_80);
          iVar1 = iVar1 + 1;
          iVar13 = iVar13 + 1;
          uVar9 = uVar10;
          uVar11 = uVar12;
        } while (iVar1 <= iVar2);
        puVar7 = *(undefined4 **)(param_3 + 0x18);
      }
    }
    else if ((iVar2 < iVar1) && (iVar4 = iVar1 + -1, iVar2 <= iVar1 + -1)) {
      do {
        iVar13 = iVar4;
        iVar4 = func_0x0c4c86e0(param_1,iVar13);
        func_0x0c4c91b0(iVar4,2);
        uVar10 = **(undefined4 **)(iVar4 + 0x18);
        uVar12 = (*(undefined4 **)(iVar4 + 0x18))[1];
        puStack_7c = &UNK_0c516a91;
        uStack_58 = 0x80000000;
        iStack_80 = iVar4;
        puStack_6c = (undefined *)iVar8;
        uStack_5c = uVar10;
        uStack_54 = uVar9;
        func_0x0c4c7ce0(&iStack_80);
        puStack_6c = &UNK_0c5168e1;
        uStack_58 = 0x80000000;
        puStack_7c = &UNK_0c516ac5;
        uStack_5c = uVar12;
        uStack_54 = uVar11;
        func_0x0c4c7ce0(&iStack_80);
        uVar9 = uVar10;
        uVar11 = uVar12;
        iVar4 = iVar13 + -1;
      } while (iVar2 <= iVar13 + -1);
      iVar13 = iVar1 - iVar13;
      puVar7 = *(undefined4 **)(param_3 + 0x18);
    }
    *puVar7 = uVar3;
    *(undefined4 *)(*(int *)(param_3 + 0x18) + 4) = uVar15;
    *(undefined4 *)(*(int *)(param_3 + 0x18) + 8) = uVar14;
    *(undefined4 *)(*(int *)(param_3 + 0x18) + 0xc) = uVar6;
    iVar8 = func_0x0c4c86d8(param_3,0x2cce61ec);
    if ((iVar8 != 0) && (iVar8 = func_0x0c4c86d8(param_3,0x2cce61ec), iVar8 != 0)) {
      *(undefined4 *)(param_3 + 0x50) = *(undefined4 *)(param_2 + 0x50);
      *(undefined4 *)(param_3 + 0x54) = *(undefined4 *)(param_2 + 0x54);
    }
    func_0x0c4c9550(param_3,iVar2);
    *(int *)(param_1 + 0x8b4) = iVar13;
    return;
  }
  return;
}



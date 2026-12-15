// FUN_0c372c84 @ 0xc372c84  (thumb)

undefined4 FUN_0c372c84(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = FUN_0c372438();
  iVar2 = (**(code **)(iVar1 + 0x8b0))();
  if (iVar2 < 1) {
    iVar1 = FUN_0c36f068(3,3,4);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    *(undefined2 *)(iVar1 + 0xc) = 0;
  }
  else {
    iVar3 = ps_record_2(iVar2,0x70);
    if (iVar3 != 0) {
      uStack_30 = 0;
      uStack_2c = 0;
      iVar1 = (**(code **)(iVar1 + 0x8b8))(*(undefined4 *)(param_2 + 8),&uStack_30,iVar3,iVar2);
      iVar2 = FUN_0c36f068(3,3,iVar1 * 100 + 4);
      if (iVar2 != 0) {
        *(short *)(iVar2 + 0xc) = (short)iVar1;
        if (0 < iVar1) {
          puVar8 = (undefined4 *)(iVar3 + 4);
          puVar10 = (undefined4 *)(iVar2 + 0x54);
          do {
            puVar9 = puVar8 + 3;
            puVar10[-0x11] = puVar8[-1];
            uVar4 = puVar8[1];
            uVar5 = puVar8[2];
            *puVar10 = *puVar8;
            puVar10[1] = uVar4;
            puVar10[2] = uVar5;
            puVar11 = puVar10 + -0x10;
            do {
              uVar4 = *puVar9;
              uVar5 = puVar9[1];
              uVar6 = puVar9[2];
              uVar7 = puVar9[3];
              puVar12 = puVar9 + 4;
              puVar9 = puVar9 + 4;
              *puVar11 = uVar4;
              puVar11[1] = uVar5;
              puVar11[2] = uVar6;
              puVar11[3] = uVar7;
              puVar11 = puVar11 + 4;
            } while (puVar12 != puVar8 + 0x13);
            puVar10[3] = puVar8[0x16];
            puVar11 = puVar10 + 0x19;
            *(undefined2 *)(puVar10 + 4) = *(undefined2 *)(puVar8 + 0x17);
            *(undefined1 *)(puVar10 + 7) = *(undefined1 *)(puVar8 + 0x13);
            puVar10[5] = puVar8[0x14];
            puVar10[6] = puVar8[0x15];
            puVar8 = puVar8 + 0x1c;
            puVar10 = puVar11;
          } while (puVar11 != (undefined4 *)(iVar2 + 0x54) + iVar1 * 0x19);
        }
        uVar4 = FUN_0c372660();
        FUN_0c36ed18(uVar4,iVar2,param_1);
        FUN_0c36f0a4(iVar2);
        FUN_0ca57f88(iVar3);
        return 0;
      }
      FUN_0ca57f88(iVar3);
      return 0xffffffff;
    }
    iVar1 = FUN_0c36f068(3,3,4);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    *(undefined2 *)(iVar1 + 0xc) = 0;
  }
  uVar4 = FUN_0c372660();
  FUN_0c36ed18(uVar4,iVar1,param_1);
  FUN_0c36f0a4(iVar1);
  return 0;
}



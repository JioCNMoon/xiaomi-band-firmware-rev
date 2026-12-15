// FUN_0c85d898 @ 0xc85d898  (thumb)

undefined4 FUN_0c85d898(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  ushort uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined2 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  code *pcVar10;
  int iVar11;
  uint uVar12;
  undefined1 auStack_58 [2];
  undefined2 uStack_56;
  ushort uStack_50;
  undefined4 *puStack_4c;
  
  uVar2 = *(ushort *)(param_3 + 8);
  uVar12 = (uint)uVar2;
  if ((uVar12 == 0) || (iVar8 = *(int *)(param_3 + 0xc), iVar8 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccbe6bc,0x2ccbe684,0x2cdf81a4,0x2cdf818c);
  }
  else {
    func_0x0c596e18(auStack_58,0,0x30);
    puVar3 = (undefined4 *)ps_record_2(uVar12,0x20);
    if (puVar3 != (undefined4 *)0x0) {
      iVar11 = 0;
      puVar9 = puVar3;
LAB_0c85d8e2:
      uVar4 = (**(code **)(param_1 + 0x34))(param_1);
      iVar8 = iVar8 + iVar11 * 0x10;
      *puVar9 = uVar4;
      pcVar10 = *(code **)(param_1 + 0x58);
      puVar9[1] = *(undefined4 *)(iVar8 + 4);
      puVar9[2] = *(undefined4 *)(iVar8 + 8);
      puVar9[3] = *(undefined4 *)(iVar8 + 0xc);
      iVar5 = (*pcVar10)(param_1,*(undefined4 *)(iVar8 + 4),*(undefined4 *)(iVar8 + 8));
      if (iVar5 == 0) {
        FUN_0ca4ef40(4,0,0x2ccbed74,0x2ccbe684,0x2cdf81a4,0x2cdf818c,*(undefined4 *)(iVar8 + 4),
                     *(undefined4 *)(iVar8 + 8),*(undefined4 *)(iVar8 + 0xc));
        *(undefined2 *)(puVar9 + 4) = 0xf052;
        goto LAB_0c85d94c;
      }
      *(undefined2 *)(puVar9 + 4) = 200;
      switch(*(undefined1 *)(iVar5 + 0x20)) {
      case 1:
        *(undefined2 *)((int)puVar9 + 0x12) = 0xc;
        *(undefined1 *)(puVar9 + 6) = *(undefined1 *)(iVar5 + 0x28);
        break;
      case 2:
        *(undefined2 *)((int)puVar9 + 0x12) = 0xb;
        uVar4 = *(undefined4 *)(iVar5 + 0x2c);
        puVar9[6] = *(undefined4 *)(iVar5 + 0x28);
        puVar9[7] = uVar4;
        break;
      case 3:
        *(undefined2 *)((int)puVar9 + 0x12) = 10;
        puVar9[6] = *(undefined4 *)(iVar5 + 0x28);
        break;
      case 4:
        *(undefined2 *)((int)puVar9 + 0x12) = 8;
        puVar9[6] = *(undefined4 *)(iVar5 + 0x28);
        break;
      case 5:
        *(undefined2 *)((int)puVar9 + 0x12) = 9;
        uVar4 = *(undefined4 *)(iVar5 + 0x2c);
        puVar9[6] = *(undefined4 *)(iVar5 + 0x28);
        puVar9[7] = uVar4;
        break;
      default:
        *(undefined2 *)(puVar9 + 4) = 0xf060;
        FUN_0ca4ef40(4,0,0x2ccbef9c,0x2ccbe684,0x2cdf81a4,0x2cdf818c,*(undefined4 *)(iVar8 + 4),
                     *(undefined4 *)(iVar8 + 8),*(undefined4 *)(iVar8 + 0xc),
                     *(undefined1 *)(iVar5 + 0x20));
        break;
      case 7:
        *(undefined2 *)((int)puVar9 + 0x12) = 0xd;
        puVar9[6] = *(undefined4 *)(iVar5 + 0x28);
        if (uVar12 != iVar11 + 1U) goto LAB_0c85d958;
LAB_0c85d972:
        auStack_58[0] = 2;
        uStack_56 = 3;
        uStack_50 = uVar2;
        puStack_4c = puVar3;
        uVar4 = (**(code **)(param_1 + 0x84))(param_1,auStack_58,param_2);
        puVar9 = puVar3;
        do {
          while (*(short *)((int)puVar9 + 0x12) == 0xe) {
            puVar1 = puVar9 + 6;
            puVar9 = puVar9 + 8;
            FUN_0ca57f88(*puVar1);
            if (puVar9 == puVar3 + uVar12 * 8) goto LAB_0c85d9ba;
          }
          puVar9 = puVar9 + 8;
        } while (puVar9 != puVar3 + uVar12 * 8);
LAB_0c85d9ba:
        FUN_0ca57f88(puVar3);
        return uVar4;
      case 8:
        uVar7 = *(uint *)(iVar5 + 0x28);
        puVar6 = (undefined2 *)ps_record_2(1,uVar7 + 2);
        *puVar6 = (short)uVar7;
        func_0x0c595e30(puVar6 + 1,*(undefined4 *)(iVar5 + 0x2c),uVar7 & 0xffff);
        puVar9[6] = puVar6;
        *(undefined2 *)((int)puVar9 + 0x12) = 0xe;
      }
LAB_0c85d94c:
      if (uVar12 == iVar11 + 1U) goto LAB_0c85d972;
LAB_0c85d958:
      iVar11 = iVar11 + 1;
      puVar9 = puVar9 + 8;
      iVar8 = *(int *)(param_3 + 0xc);
      goto LAB_0c85d8e2;
    }
    FUN_0ca4ef40(3,0,0x2ccbef34,0x2ccbe684,0x2cdf81a4,0x2cdf818c);
  }
  return 0xffffffff;
}



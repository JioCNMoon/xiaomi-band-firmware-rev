// FUN_0c319584 @ 0xc319584  (thumb)

void FUN_0c319584(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  ushort uVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined2 *puVar6;
  uint uVar7;
  int iVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  uint uVar13;
  undefined4 uStack_1c;
  
  if ((*(byte *)(param_1 + 0x2b) & 2) == 0) {
    FUN_0c31916e(param_1,*(undefined1 *)(param_2 + 1),*(byte *)(param_1 + 0x2b) & 2);
  }
  else {
    puVar6 = (undefined2 *)FUN_0c071170(0xe);
    func_0x0c4349c0(puVar6,0,0xe);
    *puVar6 = *(undefined2 *)(param_1 + 0x26);
    uVar9 = *(ushort *)(param_2 + 4);
    puVar6[1] = uVar9;
    uVar3 = *(ushort *)(param_2 + 6);
    puVar6[2] = uVar3;
    uVar12 = *(ushort *)(param_2 + 8);
    uVar13 = (uint)(ushort)((uVar12 + 1) * uVar3);
    uVar13 = (((uVar13 & 0x7fff) * 2 + (uVar13 + 1 >> 1) & 0xffff) + 9) / 10;
    if (uVar13 < 10) {
      uVar13 = 10;
    }
    bVar1 = uVar9 < 6;
    if (bVar1) {
      uVar9 = 6;
    }
    uVar11 = uVar3;
    if (0xc80 < uVar3) {
      uVar11 = 0xc80;
    }
    puVar6[3] = uVar12;
    uVar7 = (uint)*(ushort *)(param_2 + 10);
    uVar10 = uVar9;
    if (uVar11 < uVar9) {
      uVar10 = uVar11;
    }
    bVar2 = 500 < uVar12;
    if (bVar2) {
      uVar12 = 500;
    }
    uVar4 = uVar7;
    if (uVar7 < uVar13) {
      uVar4 = uVar13;
    }
    uVar5 = (undefined2)uVar4;
    if (0xc80 < uVar4) {
      uVar5 = 0xc80;
    }
    puVar6[1] = uVar10;
    puVar6[3] = uVar12;
    puVar6[4] = uVar5;
    puVar6[2] = uVar11;
    iVar8 = FUN_0c31911c(&uStack_1c,0x13,*(undefined1 *)(param_2 + 1),2,5);
    *(undefined1 *)(iVar8 + 1) = 0;
    *(bool *)iVar8 =
         0xc80 < uVar4 ||
         (uVar7 < uVar13 || (bVar2 || (uVar11 < uVar9 || (0xc80 < uVar3 || bVar1))));
    FUN_0c426dfc(uStack_1c,*(ushort *)(param_1 + 0x26) | 0x50000);
    FUN_0c310e54(0,puVar6,0xa20be013,0);
  }
  return;
}



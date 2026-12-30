// FUN_0c5824a0 @ 0xc5824a0  (thumb)

void FUN_0c5824a0(undefined4 param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined2 uVar12;
  undefined1 uVar13;
  undefined4 uVar14;
  undefined4 uStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  int iStack_f0;
  undefined4 uStack_ec;
  int iStack_e8;
  int aiStack_e4 [7];
  undefined4 uStack_c8;
  undefined2 uStack_c3;
  undefined1 uStack_c1;
  
  iVar3 = func_0x0c4c79e0();
  iVar4 = func_0x0c4c87c8(param_1);
  puVar5 = (undefined1 *)func_0x0c4c8310(param_1);
  if (iVar3 == 0) {
    return;
  }
  if (iVar4 == 0) {
    return;
  }
  if ((puVar5 != (undefined1 *)0x0) && (*(int *)(puVar5 + 0x5a0) != 0)) {
    uVar8 = 0;
    bVar2 = false;
    bVar1 = false;
    puVar6 = puVar5 + *(int *)(puVar5 + 0x5a0) * 0xc;
    do {
      switch(*puVar5) {
      case 0:
        uVar8 = uVar8 | 1;
        break;
      case 1:
        bVar2 = true;
        break;
      case 2:
        uVar8 = uVar8 | 8;
        break;
      case 3:
        bVar1 = true;
      }
      puVar5 = puVar5 + 0xc;
    } while (puVar6 != puVar5);
    iVar9 = (uVar8 & 1) + (uVar8 >> 3) + (uint)bVar1 + (uint)bVar2;
    if (iVar9 != 0) {
      iVar11 = iVar9 + -1;
      goto LAB_0c582522;
    }
  }
  uVar8 = 0xf;
  bVar2 = true;
  bVar1 = true;
  iVar11 = 3;
  iVar9 = 4;
LAB_0c582522:
  uStack_104 = 0;
  iStack_100 = 0;
  uStack_fc = 0;
  uStack_f8 = 0;
  func_0x0c4c7c88(iVar3,&uStack_104);
  iVar7 = func_0x0c4c8608(iVar3);
  iVar3 = func_0x0c4c9448(iVar3,0,0x14);
  aiStack_e4[0] = iVar3;
  func_0x0c4c8268(aiStack_e4);
  uStack_c8 = 2;
  uVar12 = 0xc06;
  iVar9 = (iVar7 - iVar11 * iVar3) / iVar9;
  uVar10 = uVar8 & 1;
  uVar13 = 0x13;
  uVar14 = 0x7071805;
  if (uVar10 != 0) {
    uStack_f4 = uStack_104;
    iStack_f0 = iStack_100;
    iStack_e8 = iStack_100 + iVar9 + -1;
    uVar10 = iVar3 + iVar9;
    uStack_c1 = 0x19;
    uStack_ec = uStack_fc;
    uStack_c3 = uVar12;
    func_0x0c4c8350(iVar4,aiStack_e4,&uStack_f4,uStack_fc,0xc06,0x13,0x7071805);
  }
  if (bVar1) {
    iStack_f0 = iStack_100 + uVar10;
    iStack_e8 = iStack_f0 + iVar9 + -1;
    uStack_c3 = CONCAT11(uVar13,0x19);
    uStack_c1 = 7;
    uStack_f4 = uStack_104;
    uStack_ec = uStack_fc;
    uVar10 = uVar10 + iVar3 + iVar9;
    func_0x0c4c8350(iVar4,aiStack_e4,&uStack_f4,iVar3 + iVar9,uVar12,uVar13,uVar14);
  }
  if (bVar2) {
    iStack_f0 = iStack_100 + uVar10;
    iStack_e8 = iStack_f0 + iVar9 + -1;
    uStack_c3 = 0xd19;
    uStack_f4 = uStack_104;
    uStack_c1 = (undefined1)uVar14;
    uVar10 = uVar10 + iVar3 + iVar9;
    uStack_ec = uStack_fc;
    func_0x0c4c8350(iVar4,aiStack_e4,&uStack_f4,uStack_fc,uVar12,uVar13,uVar14);
  }
  if (uVar8 >> 3 != 0) {
    uStack_c3 = (undefined2)((uint)uVar14 >> 8);
    iStack_f0 = iStack_100 + uVar10;
    uStack_f4 = uStack_104;
    uStack_c1 = (undefined1)((uint)uVar14 >> 0x18);
    iStack_e8 = iVar9 + iStack_f0 + -1;
    uStack_ec = uStack_fc;
    func_0x0c4c8350(iVar4,aiStack_e4,&uStack_f4,uStack_fc,uVar12,uVar13,uVar14);
  }
  return;
}



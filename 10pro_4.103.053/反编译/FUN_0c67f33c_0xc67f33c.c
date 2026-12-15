// FUN_0c67f33c @ 0xc67f33c  (thumb)

void FUN_0c67f33c(undefined4 param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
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
  
  iVar3 = func_0x0c5976f0();
  iVar4 = func_0x0c596218(param_1);
  iVar5 = func_0x0c597408(param_1);
  if (iVar3 == 0) {
    return;
  }
  if (iVar4 == 0) {
    return;
  }
  if (iVar5 != 0) {
    uVar9 = *(uint *)(iVar5 + 0x5a0);
    uVar6 = uVar9;
    if (0x77 < uVar9) {
      uVar6 = 0x78;
    }
    if (uVar9 != 0) {
      iVar8 = 0;
      uVar10 = 0;
      bVar2 = false;
      bVar1 = false;
      uVar9 = 0;
      do {
        switch(*(undefined4 *)(iVar5 + iVar8 * 4)) {
        case 0:
          uVar10 = uVar10 | 1;
          break;
        case 1:
          bVar2 = true;
          break;
        case 2:
          uVar10 = uVar10 | 8;
          break;
        case 3:
          bVar1 = true;
        }
        uVar9 = uVar9 + 1;
        iVar8 = iVar8 + 3;
      } while (uVar9 < uVar6);
      iVar5 = (uVar10 & 1) + (uVar10 >> 3) + (uint)bVar1 + (uint)bVar2;
      if (iVar5 != 0) {
        iVar8 = iVar5 + -1;
        goto LAB_0c67f3ca;
      }
    }
  }
  uVar10 = 0xf;
  bVar2 = true;
  bVar1 = true;
  iVar8 = 3;
  iVar5 = 4;
LAB_0c67f3ca:
  uStack_104 = 0;
  iStack_100 = 0;
  uStack_fc = 0;
  uStack_f8 = 0;
  func_0x0c597190(iVar3,&uStack_104);
  iVar7 = func_0x0c5976c0(iVar3);
  iVar3 = func_0x0c596100(iVar3,0,0x14);
  aiStack_e4[0] = iVar3;
  func_0x0c597368(aiStack_e4);
  uStack_c8 = 2;
  iVar5 = (iVar7 - iVar8 * iVar3) / iVar5;
  uVar6 = uVar10 & 1;
  if (uVar6 != 0) {
    uStack_c3 = 0xc06;
    uStack_f4 = uStack_104;
    iStack_f0 = iStack_100;
    iStack_e8 = iStack_100 + iVar5 + -1;
    uVar6 = iVar3 + iVar5;
    uStack_c1 = 0x19;
    uStack_ec = uStack_fc;
    func_0x0c595d90(iVar4,aiStack_e4,&uStack_f4);
  }
  if (bVar1) {
    iStack_f0 = iStack_100 + uVar6;
    iStack_e8 = iStack_f0 + iVar5 + -1;
    uStack_c3 = 0x1319;
    uStack_c1 = 7;
    uStack_f4 = uStack_104;
    uStack_ec = uStack_fc;
    uVar6 = uVar6 + iVar3 + iVar5;
    func_0x0c595d90(iVar4,aiStack_e4,&uStack_f4);
  }
  if (bVar2) {
    iStack_f0 = iStack_100 + uVar6;
    iStack_e8 = iStack_f0 + iVar5 + -1;
    uStack_c3 = 0xd19;
    uStack_f4 = uStack_104;
    uStack_c1 = 5;
    uVar6 = uVar6 + iVar3 + iVar5;
    uStack_ec = uStack_fc;
    func_0x0c595d90(iVar4,aiStack_e4,&uStack_f4);
  }
  if (uVar10 >> 3 != 0) {
    uStack_c3 = 0x718;
    iStack_f0 = iStack_100 + uVar6;
    uStack_f4 = uStack_104;
    iStack_e8 = iVar5 + iStack_f0 + -1;
    uStack_c1 = 7;
    uStack_ec = uStack_fc;
    func_0x0c595d90(iVar4,aiStack_e4,&uStack_f4);
  }
  return;
}



// FUN_0c827bec @ 0xc827bec  (thumb)

void FUN_0c827bec(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  
  if (param_2 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x60) != param_2) {
    iVar8 = param_1 + 0x44;
    *(int *)(param_1 + 0x60) = param_2;
    for (piVar4 = (int *)func_0x0c597308(iVar8); piVar4 != (int *)0x0;
        piVar4 = (int *)func_0x0c597628(iVar8,piVar4)) {
      if (*piVar4 != 0) {
        func_0x0c597748();
      }
    }
    func_0x0c596ba8(iVar8,0);
    *(undefined4 *)(param_1 + 0x40) = 0;
    FUN_0c827170(param_1);
    if ((*(int *)(param_1 + 0x54) != 0) && (0 < *(int *)(param_1 + 0x50))) {
      FUN_0c827718(param_1);
    }
    iVar8 = *(int *)(param_1 + 0x40);
    if (iVar8 != 0) {
      if (*(char *)(param_1 + 0x59) == '\x01') {
        iVar3 = *(int *)(param_1 + 0x68);
        puVar9 = *(undefined4 **)(param_1 + 0x40);
        func_0x0c596248(*(undefined4 *)(param_1 + 0x34),iVar3,iVar3);
        func_0x0c597290(*(undefined4 *)(param_1 + 0x34),8,-*(int *)(param_1 + 100),0);
        func_0x0c5974f0(*(undefined4 *)(param_1 + 0x34));
        iVar8 = func_0x0c5967c8(*(undefined4 *)(param_1 + 0x34));
        iVar8 = iVar8 + iVar3 / 2;
        iVar12 = iVar8;
        iVar2 = func_0x0c597850(*(undefined4 *)(param_1 + 0x34));
        iVar2 = iVar3 / 2 + iVar2;
        FUN_0c8273a8(param_1,puVar9,iVar8,iVar2,iVar2);
        puVar1 = puVar9;
        iVar8 = iVar2;
        while (puVar1 = (undefined4 *)func_0x0c596278(param_1 + 0x44,puVar1), iVar3 = iVar2,
              puVar1 != (undefined4 *)0x0) {
          iVar6 = *(int *)(param_1 + 0x5c);
          iVar8 = iVar8 - iVar6;
          iVar3 = iVar8 - iVar2;
          if (iVar3 < 0) {
            iVar3 = -iVar3;
          }
          iVar5 = iVar3 - iVar6 * (*(uint *)(param_1 + 0x60) >> 1);
          if (iVar5 < 1) {
            uVar11 = 0xff;
          }
          else if ((iVar6 < 1) || (iVar6 <= iVar5)) {
            uVar11 = 0;
          }
          else {
            uVar11 = ((iVar6 - iVar5) * 0xff) / iVar6 & 0xff;
          }
          iVar6 = *(int *)(param_1 + 0x70);
          *(undefined2 *)(puVar1 + 3) = 0;
          iVar6 = iVar6 / 2;
          func_0x0c596248(*puVar1,*(undefined4 *)(param_1 + 0x70));
          func_0x0c595e38(*puVar1,iVar12 - iVar6,iVar8 - iVar6);
          func_0x0c596838(*puVar1,0);
          func_0x0c596708(*puVar1,uVar11,0);
          iVar5 = *(int *)(param_1 + 0x70);
          iVar6 = iVar5;
          if (0 < *(int *)(param_1 + 0x5c)) {
            iVar6 = iVar5 - (*(int *)(param_1 + 0x74) * iVar3) / *(int *)(param_1 + 0x5c);
          }
          func_0x0c596248(puVar1[1],iVar5);
          func_0x0c5972b8(puVar1[1],iVar5 / 2,0);
          func_0x0c596ef0(puVar1[1],iVar5 / 2,0);
          if (iVar6 < 1) {
            iVar6 = 1;
          }
          iVar3 = (iVar6 << 8) / *(int *)(param_1 + 0x70);
          uVar10 = puVar1[1];
          func_0x0c596340(uVar10,iVar3,0);
          func_0x0c596a80(uVar10,iVar3,0);
        }
        while (puVar9 = (undefined4 *)func_0x0c597628(param_1 + 0x44,puVar9),
              puVar9 != (undefined4 *)0x0) {
          iVar3 = iVar3 + *(int *)(param_1 + 0x5c);
          FUN_0c8273a8(param_1,puVar9,iVar12,iVar2,iVar3);
        }
        return;
      }
      func_0x0c596248(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x6c));
      func_0x0c597290(*(undefined4 *)(param_1 + 0x34),8,0xfffffff3,0);
      func_0x0c5974f0(*(undefined4 *)(param_1 + 0x34));
      iVar2 = func_0x0c5967c8(*(undefined4 *)(param_1 + 0x34));
      iVar6 = *(int *)(param_1 + 0x6c);
      iVar3 = func_0x0c597850(*(undefined4 *)(param_1 + 0x34));
      iVar12 = -(*(int *)(param_1 + 0x70) / 2);
      iVar6 = iVar2 + iVar6 / 2 + iVar12;
      iVar12 = iVar3 + *(int *)(param_1 + 0x6c) / 2 + iVar12;
      FUN_0c82729c(param_1,iVar8,iVar6,iVar12,0);
      sVar7 = 0xdac;
      iVar2 = iVar8;
      while( true ) {
        iVar2 = func_0x0c596278(param_1 + 0x44,iVar2);
        if (iVar2 == 0) break;
        FUN_0c82729c(param_1,iVar2,iVar6,iVar12,(int)sVar7);
        sVar7 = sVar7 + -100;
      }
      sVar7 = 100;
      while( true ) {
        iVar8 = func_0x0c597628(param_1 + 0x44,iVar8);
        if (iVar8 == 0) break;
        FUN_0c82729c(param_1,iVar8,iVar6,iVar12,(int)sVar7);
        sVar7 = sVar7 + 100;
      }
    }
    return;
  }
  return;
}



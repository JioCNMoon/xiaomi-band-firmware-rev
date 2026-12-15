// FUN_0c827924 @ 0xc827924  (thumb)

void FUN_0c827924(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  
  if (param_2 + 1 < 0 != SCARRY4(param_2,1)) {
    return;
  }
  if ((param_2 < *(int *)(param_1 + 0x50)) && (*(int *)(param_1 + 0x40) != 0)) {
    *(int *)(*(int *)(param_1 + 0x40) + 8) = param_2;
    FUN_0c827718();
    iVar6 = *(int *)(param_1 + 0x40);
    if (iVar6 != 0) {
      if (*(char *)(param_1 + 0x59) == '\x01') {
        iVar3 = *(int *)(param_1 + 0x68);
        puVar8 = *(undefined4 **)(param_1 + 0x40);
        func_0x0c596248(*(undefined4 *)(param_1 + 0x34),iVar3,iVar3);
        func_0x0c597290(*(undefined4 *)(param_1 + 0x34),8,-*(int *)(param_1 + 100),0);
        func_0x0c5974f0(*(undefined4 *)(param_1 + 0x34));
        iVar6 = func_0x0c5967c8(*(undefined4 *)(param_1 + 0x34));
        iVar6 = iVar6 + iVar3 / 2;
        iVar11 = iVar6;
        iVar2 = func_0x0c597850(*(undefined4 *)(param_1 + 0x34));
        iVar2 = iVar3 / 2 + iVar2;
        FUN_0c8273a8(param_1,puVar8,iVar6,iVar2,iVar2);
        puVar1 = puVar8;
        iVar6 = iVar2;
        while (puVar1 = (undefined4 *)func_0x0c596278(param_1 + 0x44,puVar1), iVar3 = iVar2,
              puVar1 != (undefined4 *)0x0) {
          iVar5 = *(int *)(param_1 + 0x5c);
          iVar6 = iVar6 - iVar5;
          iVar3 = iVar6 - iVar2;
          if (iVar3 < 0) {
            iVar3 = -iVar3;
          }
          iVar4 = iVar3 - iVar5 * (*(uint *)(param_1 + 0x60) >> 1);
          if (iVar4 < 1) {
            uVar10 = 0xff;
          }
          else if ((iVar5 < 1) || (iVar5 <= iVar4)) {
            uVar10 = 0;
          }
          else {
            uVar10 = ((iVar5 - iVar4) * 0xff) / iVar5 & 0xff;
          }
          iVar5 = *(int *)(param_1 + 0x70);
          *(undefined2 *)(puVar1 + 3) = 0;
          iVar5 = iVar5 / 2;
          func_0x0c596248(*puVar1,*(undefined4 *)(param_1 + 0x70));
          func_0x0c595e38(*puVar1,iVar11 - iVar5,iVar6 - iVar5);
          func_0x0c596838(*puVar1,0);
          func_0x0c596708(*puVar1,uVar10,0);
          iVar4 = *(int *)(param_1 + 0x70);
          iVar5 = iVar4;
          if (0 < *(int *)(param_1 + 0x5c)) {
            iVar5 = iVar4 - (*(int *)(param_1 + 0x74) * iVar3) / *(int *)(param_1 + 0x5c);
          }
          func_0x0c596248(puVar1[1],iVar4);
          func_0x0c5972b8(puVar1[1],iVar4 / 2,0);
          func_0x0c596ef0(puVar1[1],iVar4 / 2,0);
          if (iVar5 < 1) {
            iVar5 = 1;
          }
          iVar3 = (iVar5 << 8) / *(int *)(param_1 + 0x70);
          uVar9 = puVar1[1];
          func_0x0c596340(uVar9,iVar3,0);
          func_0x0c596a80(uVar9,iVar3,0);
        }
        while (puVar8 = (undefined4 *)func_0x0c597628(param_1 + 0x44,puVar8),
              puVar8 != (undefined4 *)0x0) {
          iVar3 = iVar3 + *(int *)(param_1 + 0x5c);
          FUN_0c8273a8(param_1,puVar8,iVar11,iVar2,iVar3);
        }
        return;
      }
      func_0x0c596248(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x6c));
      func_0x0c597290(*(undefined4 *)(param_1 + 0x34),8,0xfffffff3,0);
      func_0x0c5974f0(*(undefined4 *)(param_1 + 0x34));
      iVar2 = func_0x0c5967c8(*(undefined4 *)(param_1 + 0x34));
      iVar5 = *(int *)(param_1 + 0x6c);
      iVar3 = func_0x0c597850(*(undefined4 *)(param_1 + 0x34));
      iVar11 = -(*(int *)(param_1 + 0x70) / 2);
      iVar5 = iVar2 + iVar5 / 2 + iVar11;
      iVar11 = iVar3 + *(int *)(param_1 + 0x6c) / 2 + iVar11;
      FUN_0c82729c(param_1,iVar6,iVar5,iVar11,0);
      sVar7 = 0xdac;
      iVar2 = iVar6;
      while( true ) {
        iVar2 = func_0x0c596278(param_1 + 0x44,iVar2);
        if (iVar2 == 0) break;
        FUN_0c82729c(param_1,iVar2,iVar5,iVar11,(int)sVar7);
        sVar7 = sVar7 + -100;
      }
      sVar7 = 100;
      while( true ) {
        iVar6 = func_0x0c597628(param_1 + 0x44,iVar6);
        if (iVar6 == 0) break;
        FUN_0c82729c(param_1,iVar6,iVar5,iVar11,(int)sVar7);
        sVar7 = sVar7 + 100;
      }
    }
    return;
  }
  return;
}



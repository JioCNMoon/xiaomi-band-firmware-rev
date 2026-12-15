// FUN_0c82749c @ 0xc82749c  (thumb)

void FUN_0c82749c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  
  iVar6 = *(int *)(param_1 + 0x68);
  puVar8 = *(undefined4 **)(param_1 + 0x40);
  func_0x0c596248(*(undefined4 *)(param_1 + 0x34),iVar6,iVar6);
  func_0x0c597290(*(undefined4 *)(param_1 + 0x34),8,-*(int *)(param_1 + 100),0);
  func_0x0c5974f0(*(undefined4 *)(param_1 + 0x34));
  iVar1 = func_0x0c5967c8(*(undefined4 *)(param_1 + 0x34));
  iVar1 = iVar1 + iVar6 / 2;
  iVar2 = func_0x0c597850(*(undefined4 *)(param_1 + 0x34));
  iVar2 = iVar6 / 2 + iVar2;
  param_2 = param_2 + iVar2;
  FUN_0c8273a8(param_1,puVar8,iVar1,iVar2,param_2);
  puVar3 = puVar8;
  iVar6 = param_2;
  while (puVar3 = (undefined4 *)func_0x0c596278(param_1 + 0x44,puVar3), puVar3 != (undefined4 *)0x0)
  {
    iVar4 = *(int *)(param_1 + 0x5c);
    iVar6 = iVar6 - iVar4;
    iVar7 = iVar6 - iVar2;
    if (iVar7 < 0) {
      iVar7 = -iVar7;
    }
    iVar5 = iVar7 - iVar4 * (*(uint *)(param_1 + 0x60) >> 1);
    if (iVar5 < 1) {
      uVar10 = 0xff;
    }
    else if ((iVar4 < 1) || (iVar4 <= iVar5)) {
      uVar10 = 0;
    }
    else {
      uVar10 = ((iVar4 - iVar5) * 0xff) / iVar4 & 0xff;
    }
    iVar4 = *(int *)(param_1 + 0x70);
    *(undefined2 *)(puVar3 + 3) = 0;
    iVar4 = iVar4 / 2;
    func_0x0c596248(*puVar3,*(undefined4 *)(param_1 + 0x70));
    func_0x0c595e38(*puVar3,iVar1 - iVar4,iVar6 - iVar4);
    func_0x0c596838(*puVar3,0);
    func_0x0c596708(*puVar3,uVar10,0);
    iVar5 = *(int *)(param_1 + 0x70);
    iVar4 = iVar5;
    if (0 < *(int *)(param_1 + 0x5c)) {
      iVar4 = iVar5 - (*(int *)(param_1 + 0x74) * iVar7) / *(int *)(param_1 + 0x5c);
    }
    func_0x0c596248(puVar3[1],iVar5);
    func_0x0c5972b8(puVar3[1],iVar5 / 2,0);
    func_0x0c596ef0(puVar3[1],iVar5 / 2,0);
    if (iVar4 < 1) {
      iVar4 = 1;
    }
    iVar7 = (iVar4 << 8) / *(int *)(param_1 + 0x70);
    uVar9 = puVar3[1];
    func_0x0c596340(uVar9,iVar7,0);
    func_0x0c596a80(uVar9,iVar7,0);
  }
  while (puVar8 = (undefined4 *)func_0x0c597628(param_1 + 0x44,puVar8), puVar8 != (undefined4 *)0x0)
  {
    param_2 = param_2 + *(int *)(param_1 + 0x5c);
    FUN_0c8273a8(param_1,puVar8,iVar1,iVar2,param_2);
  }
  return;
}



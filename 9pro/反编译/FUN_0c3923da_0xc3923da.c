//  @ 0xc3923da  (thumb)

void FUN_0c3923da(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  short sStack_30;
  short sStack_2e;
  short sStack_2c;
  short sStack_2a;
  
  func_0x0c1ba580(&sStack_30,*(int *)(param_1 + 0x14) + 0x14);
  iVar1 = func_0x0c1c076c(*(undefined4 *)(param_1 + 0x14));
  iVar2 = func_0x0c1c0824(*(undefined4 *)(param_1 + 0x14));
  uVar8 = *(undefined4 *)(param_1 + 0x14);
  iVar3 = func_0x0c1bbd02(uVar8);
  iVar5 = ((int)sStack_2a - (int)sStack_2e) + 1;
  iVar4 = func_0x0c1c1d68(uVar8);
  iVar7 = ((int)sStack_2c - (int)sStack_30) + 1;
  if (-1 < iVar4 + iVar3) {
    iVar5 = iVar5 + iVar4 + iVar3;
  }
  if (-1 < iVar1 + iVar2) {
    iVar7 = iVar7 + iVar1 + iVar2;
  }
  puVar6 = *(undefined4 **)(param_2 + 4);
  uVar8 = func_0x0c46913a(*(undefined4 *)(param_1 + 4),iVar7);
  *puVar6 = uVar8;
  iVar1 = *(int *)(param_2 + 4);
  uVar8 = func_0x0c46913a(*(undefined4 *)(param_1 + 4),iVar5);
  *(undefined4 *)(iVar1 + 4) = uVar8;
  return;
}



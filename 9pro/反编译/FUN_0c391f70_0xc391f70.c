//  @ 0xc391f70  (thumb)

void FUN_0c391f70(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  short sStack_20;
  short sStack_1e;
  short sStack_1c;
  short sStack_1a;
  
  func_0x0c1ba580(&sStack_20,*(int *)(param_1 + 0x14) + 0x14);
  puVar3 = *(undefined4 **)(param_2 + 4);
  uVar1 = func_0x0c46913a(*(undefined4 *)(param_1 + 4),(int)sStack_20);
  *puVar3 = uVar1;
  iVar4 = *(int *)(param_2 + 4);
  uVar1 = func_0x0c46913a(*(undefined4 *)(param_1 + 4),(int)sStack_1e);
  *(undefined4 *)(iVar4 + 8) = uVar1;
  iVar4 = *(int *)(param_2 + 4);
  uVar1 = func_0x0c46913a(*(undefined4 *)(param_1 + 4),((int)sStack_1c - (int)sStack_20) + 1);
  *(undefined4 *)(iVar4 + 0x10) = uVar1;
  iVar4 = *(int *)(param_2 + 4);
  uVar1 = func_0x0c46913a(*(undefined4 *)(param_1 + 4),((int)sStack_1a - (int)sStack_1e) + 1);
  *(undefined4 *)(iVar4 + 0x14) = uVar1;
  piVar2 = *(int **)(param_2 + 4);
  piVar2[1] = *piVar2 + piVar2[4];
  iVar4 = *(int *)(param_2 + 4);
  *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 8) + *(int *)(iVar4 + 0x14);
  return;
}



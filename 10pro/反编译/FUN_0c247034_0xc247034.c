// FUN_0c247034 @ 0xc247034  (thumb)

void FUN_0c247034(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  int *piVar6;
  
  iVar5 = *(int *)(param_1 + 0xce8);
  piVar6 = *(int **)(iVar5 + 0x18);
  iVar3 = *piVar6;
  iVar1 = FUN_0c240e68(param_2 + 0x17);
  *param_2 = *(int *)(iVar3 + 0x10) + iVar1;
  iVar2 = *(int *)(iVar3 + 0x18);
  if (iVar2 != 0) {
    iVar2 = iVar2 + iVar1;
  }
  param_2[0xe] = iVar2;
  iVar2 = *(int *)(iVar3 + 0x20);
  if (iVar2 != 0) {
    iVar2 = iVar2 + iVar1;
  }
  param_2[0xc] = iVar2;
  iVar2 = *(int *)(iVar3 + 0x24);
  if (iVar2 != 0) {
    iVar2 = iVar2 + iVar1;
  }
  param_2[0xf] = iVar2;
  param_2[0xb] = *(int *)(iVar3 + 0x1c) + iVar1;
  iVar2 = *(int *)(iVar3 + 0x14);
  if (iVar2 != 0) {
    iVar2 = iVar2 + iVar1;
  }
  param_2[0xd] = iVar2;
  pcVar4 = *(code **)(param_1 + 0x618);
  if (pcVar4 == (code *)0x0) {
    pcVar4 = (code *)&UNK_0c2fefcd;
  }
  FUN_0c2592d8(param_1,1);
  iVar1 = (*pcVar4)(*(undefined4 *)(param_1 + 0x61c),*(undefined4 *)(iVar5 + 4),*param_2);
  if ((iVar1 == 0) &&
     ((((char)param_2[1] != '\x02' || (param_2[0xf] == 0)) ||
      (iVar1 = FUN_0c13083c(param_2[0xf],0x2cb429e8), iVar1 == 0)))) {
    FUN_0c2592d8(param_1,0);
    FUN_0c250408(iVar5 + 8,*(undefined4 *)(iVar5 + 0xc),param_2,param_2 + 0x14);
    *(undefined4 *)(*piVar6 + 4) = 0;
    return;
  }
  FUN_0c2592d8(param_1,0);
  FUN_0c2422cc(param_2);
  *(undefined4 *)(*piVar6 + 4) = 0;
  return;
}



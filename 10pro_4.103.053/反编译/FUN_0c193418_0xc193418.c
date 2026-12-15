// FUN_0c193418 @ 0xc193418  (thumb)

void FUN_0c193418(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_20;
  int iStack_1c;
  
  pcVar1 = pcRam2cd86ae0;
  if (*(int *)(param_1 + 0x5c) == 0) {
    return;
  }
  iVar5 = *(int *)(param_1 + 0x5c) + -1;
  if (*(int *)(param_1 + 0x5c) == iVar5) {
    return;
  }
  FUN_0c188b00(*(undefined4 *)(param_1 + 0x34));
  iVar2 = (*pcVar1)();
  if (iVar5 < 0) {
    iVar5 = iVar5 + iVar2;
  }
  if ((iVar5 <= iVar2) && (iVar5 != 0x7fff)) {
    iVar2 = iVar5;
  }
  *(int *)(param_1 + 0x5c) = iVar2;
  FUN_0c141060(param_1);
  iVar3 = func_0x0c195d2c(param_1,0,0x5a);
  iStack_20 = iVar3;
  FUN_0c188b24(*(undefined4 *)(param_1 + 0x34),iVar2,&iStack_20);
  iVar5 = iStack_1c;
  iVar3 = *(int *)(iVar3 + 0xc);
  iVar2 = FUN_0c141704(param_1);
  if (iVar5 < iVar2) {
    FUN_0c142f50(param_1,iStack_1c,1);
  }
  iVar2 = FUN_0c13f554(param_1);
  iVar6 = iVar3 + iStack_1c;
  iVar4 = FUN_0c141704(param_1);
  iVar5 = iStack_20;
  if (iVar2 < iVar6 - iVar4) {
    FUN_0c142f50(param_1,(iStack_1c - iVar2) + iVar3,1);
    iVar5 = iStack_20;
    iVar2 = FUN_0c14202c(param_1);
    if (iVar2 <= iVar5) goto LAB_0c1929ee;
  }
  else {
    iVar2 = FUN_0c14202c(param_1);
    if (iVar2 <= iVar5) goto LAB_0c1929ee;
  }
  FUN_0c142d9c(param_1,iStack_20,1);
LAB_0c1929ee:
  iVar5 = FUN_0c13f4f0(param_1);
  if (iVar5 < iStack_20 + iVar3) {
    FUN_0c142d9c(param_1,(iStack_20 - iVar5) + iVar3,1);
  }
  else {
    FUN_0c142d9c(param_1,0,1);
  }
  *(int *)(param_1 + 0x58) = iStack_20;
  FUN_0c192678(param_1);
  FUN_0c1923fc(param_1);
  return;
}



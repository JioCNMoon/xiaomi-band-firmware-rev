// FUN_0c077c0c @ 0xc077c0c  (thumb)

void FUN_0c077c0c(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  
  iVar1 = *param_1;
  puVar5 = (undefined *)param_1[1];
  if (0x7ffffffe < (uint)(*param_3 - iVar1)) goto LAB_0c077c4e;
  iVar3 = (*param_3 - iVar1) * 2;
  if (iVar3 == 0) {
    iVar3 = 1;
  }
  while( true ) {
    iVar4 = *param_2 - iVar1;
    if (puVar5 == &UNK_0c0eceb5) {
      iVar1 = 0;
    }
    iVar1 = FUN_0c0710bc(iVar1,iVar3);
    if (iVar1 != 0) break;
    iVar1 = FUN_0c064b80();
LAB_0c077c4e:
    iVar3 = -1;
  }
  if (puVar5 != &UNK_0c0eceb5) {
    *param_1 = 0;
  }
  iVar2 = *param_1;
  *param_1 = iVar1;
  if (iVar2 != 0) {
    (*(code *)param_1[1])(iVar2);
  }
  param_1[1] = (int)&UNK_0c0f0791;
  *param_2 = *param_1 + iVar4;
  *param_3 = *param_1 + iVar3;
  return;
}



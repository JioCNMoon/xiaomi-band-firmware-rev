// FUN_0c9a0490 @ 0xc9a0490  (thumb)

void FUN_0c9a0490(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar4 = *param_1;
  FUN_0c130d20(6,0x2ccab314,0x2cb91d64,0x2cdba704);
  if (0 < *(int *)(iVar4 + 0x78)) {
    iVar6 = 0;
    do {
      iVar1 = func_0x0ca00838(iVar4);
      if (iVar1 != 0) {
        iVar5 = 0;
        iVar7 = 0;
        do {
          iVar3 = func_0x0ca00260(iVar4,iVar5);
          if (iVar3 == 0) break;
          iVar2 = func_0x0ca00c10(iVar3,0x2cdba720);
          iVar5 = iVar5 + 1;
          if (iVar2 != 0) {
            if (iVar6 == iVar7) {
              func_0x0ca000c0(iVar3,0x300);
              goto LAB_0c9a04fa;
            }
            iVar7 = iVar7 + 1;
          }
        } while (iVar1 != iVar5);
      }
      FUN_0c130d20(3,0x2ccab334,0x2cb91d64,0x2cdba704);
LAB_0c9a04fa:
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(iVar4 + 0x78));
  }
  if ((code *)param_1[7] != (code *)0x0) {
    (*(code *)param_1[7])(param_1);
  }
  return;
}



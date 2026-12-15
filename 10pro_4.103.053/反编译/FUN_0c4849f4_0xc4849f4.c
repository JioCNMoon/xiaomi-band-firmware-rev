// FUN_0c4849f4 @ 0xc4849f4  (thumb)

void FUN_0c4849f4(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = *(int *)(param_1 + 8);
  iVar1 = FUN_0c43c91c();
  if (iVar6 == iVar1) {
    FUN_0c43c91c(param_1);
    iVar1 = func_0x0c596478();
    if (iVar1 != 0) {
      iVar6 = 0;
      do {
        uVar2 = FUN_0c43c91c(param_1);
        uVar2 = func_0x0c597210(uVar2,iVar6);
        iVar3 = func_0x0c597230();
        if (iVar3 != 0) {
          iVar7 = 0;
          do {
            iVar4 = func_0x0c596d28(uVar2,iVar7);
            puVar5 = (undefined *)func_0x0c597758();
            iVar7 = iVar7 + 1;
            if (puVar5 == &UNK_0c433251) {
              if ((*(int **)(iVar4 + 4) != (int *)0x0) &&
                 (iVar3 = (**(code **)(**(int **)(iVar4 + 4) + 8))(), iVar3 == 0x41)) {
                (*(code *)0x1c02fabd)(*(undefined4 *)(param_2 + 8),iVar6);
                return;
              }
              break;
            }
          } while (iVar3 != iVar7);
        }
        iVar6 = iVar6 + 1;
      } while (iVar1 != iVar6);
    }
  }
  return;
}



// FUN_0c93d0a0 @ 0xc93d0a0  (thumb)

void FUN_0c93d0a0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = *(int *)(param_1 + 0x14);
  iVar1 = FUN_0c8cdfd0();
  if (iVar6 == iVar1) {
    FUN_0c8cdfd0(param_1);
    iVar1 = func_0x0ca00838();
    if (iVar1 != 0) {
      iVar6 = 0;
      do {
        uVar2 = FUN_0c8cdfd0(param_1);
        uVar2 = func_0x0ca00260(uVar2,iVar6);
        iVar3 = func_0x0ca013b8();
        if (iVar3 != 0) {
          iVar7 = 0;
          do {
            iVar4 = func_0x0ca00d00(uVar2,iVar7);
            puVar5 = (undefined *)func_0x0ca01078();
            iVar7 = iVar7 + 1;
            if (puVar5 == &UNK_0c9869ad) {
              if ((*(int **)(iVar4 + 4) != (int *)0x0) &&
                 (iVar3 = (**(code **)(**(int **)(iVar4 + 4) + 8))(), iVar3 == 0x3f)) {
                func_0x0ca006e8(*(undefined4 *)(param_2 + 0x14),iVar6);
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


